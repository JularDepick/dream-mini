/*
 * Copyright (C) 2015 ZXing authors
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

package com.google.zxing.client.android;

import android.hardware.Camera;
import android.util.Log;

/**
 * Represents an open {@link Camera} and its metadata, like facing direction and orientation.
 *
 * <p>本类合并了上游 camera/open/OpenCamera 与 camera/open/OpenCameraInterface 两个类:
 * 原 APK 的 dex 里只保留一个 com.google.zxing.client.android.OpenCamera, 并把
 * OpenCameraInterface.open(int) 收进来做静态方法.</p>
 */
@SuppressWarnings("deprecation") // camera APIs
public final class OpenCamera {

  private static final String TAG = OpenCamera.class.getName();

  /** For {@link #open(int)}, means no preference for which camera to open. */
  public static final int NO_REQUESTED_CAMERA = -1;

  private final int index;
  private final Camera camera;
  private final CameraFacing facing;
  private final int orientation;

  public OpenCamera(int index, Camera camera, CameraFacing facing, int orientation) {
    this.index = index;
    this.camera = camera;
    this.facing = facing;
    this.orientation = orientation;
  }

  public Camera getCamera() {
    return camera;
  }

  public CameraFacing getFacing() {
    return facing;
  }

  public int getOrientation() {
    return orientation;
  }

  @Override
  public String toString() {
    return "Camera #" + index + " : " + facing + ',' + orientation;
  }

  /**
   * Opens the requested camera with {@link Camera#open(int)}, if one exists.
   *
   * @param cameraId camera ID of the camera to use. A negative value or {@link #NO_REQUESTED_CAMERA}
   *  means "no preference", in which case a rear-facing camera is returned if possible or else any
   *  camera.
   * @return handle to {@link OpenCamera} that was opened
   */
  public static OpenCamera open(int cameraId) {
    int numCameras = Camera.getNumberOfCameras();
    if (numCameras == 0) {
      Log.w(TAG, "No cameras!");
      return null;
    }
    boolean explicitRequest = cameraId >= 0;
    Camera.CameraInfo selectedCameraInfo;
    int index;
    if (explicitRequest) {
      index = cameraId;
      selectedCameraInfo = new Camera.CameraInfo();
      Camera.getCameraInfo(index, selectedCameraInfo);
    } else {
      index = 0;
      while (true) {
        if (index >= numCameras) {
          selectedCameraInfo = null;
          break;
        }
        selectedCameraInfo = new Camera.CameraInfo();
        Camera.getCameraInfo(index, selectedCameraInfo);
        if (CameraFacing.values()[selectedCameraInfo.facing] == CameraFacing.BACK) {
          break;
        }
        index++;
      }
    }
    Camera openedCamera;
    if (index < numCameras) {
      Log.i(TAG, "Opening camera #" + index);
      openedCamera = Camera.open(index);
    } else if (explicitRequest) {
      Log.w(TAG, "Requested camera does not exist: " + cameraId);
      openedCamera = null;
    } else {
      Log.i(TAG, "No camera facing " + CameraFacing.BACK + "; returning camera #0");
      openedCamera = Camera.open(0);
      selectedCameraInfo = new Camera.CameraInfo();
      Camera.getCameraInfo(0, selectedCameraInfo);
    }
    if (openedCamera == null) {
      return null;
    }
    return new OpenCamera(index,
                          openedCamera,
                          CameraFacing.values()[selectedCameraInfo.facing],
                          selectedCameraInfo.orientation);
  }

}
