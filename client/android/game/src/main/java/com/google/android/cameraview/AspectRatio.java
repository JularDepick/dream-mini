package com.google.android.cameraview;

import java.util.HashMap;
import java.util.Map;

/* 宽高比. 公开面与原 com.google.android.cameraview.AspectRatio 保持一致, 仅覆盖调用方用到的部分. */
public final class AspectRatio implements Comparable<AspectRatio> {

    private static final Map<String, AspectRatio> CACHE = new HashMap<String, AspectRatio>();

    private final int mX;

    private final int mY;

    private AspectRatio(int x, int y) {
        mX = x;
        mY = y;
    }

    public static AspectRatio of(int width, int height) {
        if (width <= 0 || height <= 0) {
            throw new IllegalArgumentException("width and height must be positive: " + width + "x" + height);
        }
        int gcd = gcd(width, height);
        int x = width / gcd;
        int y = height / gcd;
        String key = x + ":" + y;
        synchronized (CACHE) {
            AspectRatio cached = CACHE.get(key);
            if (cached != null) {
                return cached;
            }
            AspectRatio ratio = new AspectRatio(x, y);
            CACHE.put(key, ratio);
            return ratio;
        }
    }

    public static AspectRatio parse(String value) {
        int position = value == null ? -1 : value.indexOf(':');
        if (position == -1) {
            throw new IllegalArgumentException("Malformed aspect ratio: " + value);
        }
        try {
            return of(Integer.parseInt(value.substring(0, position)), Integer.parseInt(value.substring(position + 1)));
        } catch (NumberFormatException e) {
            throw new IllegalArgumentException("Malformed aspect ratio: " + value, e);
        }
    }

    private static int gcd(int a, int b) {
        while (b != 0) {
            int remainder = a % b;
            a = b;
            b = remainder;
        }
        return a;
    }

    public int getX() {
        return mX;
    }

    public int getY() {
        return mY;
    }

    public float toFloat() {
        return (float) mX / (float) mY;
    }

    public AspectRatio inverse() {
        return AspectRatio.of(mY, mX);
    }

    @Override
    public int compareTo(AspectRatio another) {
        if (equals(another)) {
            return 0;
        }
        return toFloat() > another.toFloat() ? 1 : -1;
    }

    @Override
    public boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (!(o instanceof AspectRatio)) {
            return false;
        }
        AspectRatio another = (AspectRatio) o;
        return mX == another.mX && mY == another.mY;
    }

    @Override
    public int hashCode() {
        return 31 * mX + mY;
    }

    @Override
    public String toString() {
        return mX + ":" + mY;
    }
}
