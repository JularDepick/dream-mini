package org.appplay.lib;

import android.content.Context;
import android.telephony.PhoneStateListener;
import android.telephony.SignalStrength;
import android.telephony.TelephonyManager;
import java.lang.reflect.InvocationTargetException;

public class MyPhoneStateListener extends PhoneStateListener {
    private PhoneStateCallback callback;
    private Context context;
    private TelephonyManager tm;

    public void init(Context context, PhoneStateCallback phoneStateCallback) {
        this.context = context;
        this.callback = phoneStateCallback;
        this.tm = (TelephonyManager) context.getSystemService("phone");
    }

    public void register() {
        if (this.tm == null) {
            this.callback.onGetMobileInfoResult(1);
        } else {
            this.tm.listen(this, 256);
        }
    }

    public void unRegister() {
        if (this.tm != null) {
            this.tm.listen(this, 0);
        }
    }

    @Override // android.telephony.PhoneStateListener
    public void onSignalStrengthsChanged(SignalStrength signalStrength) {
        super.onSignalStrengthsChanged(signalStrength);
        if (signalStrength == null) {
            this.callback.onGetMobileInfoResult(1);
            return;
        }
        isFastMobileNetwork(this.context);
        if (isFastMobileNetwork(this.context)) {
            try {
                int iIntValue = ((Integer) signalStrength.getClass().getMethod("getDbm", new Class[0]).invoke(signalStrength, new Object[0])).intValue();
                if (iIntValue >= -90 && iIntValue <= 0) {
                    this.callback.onGetMobileInfoResult(3);
                } else if (iIntValue < -90 && iIntValue >= -100) {
                    this.callback.onGetMobileInfoResult(2);
                } else {
                    this.callback.onGetMobileInfoResult(1);
                }
                return;
            } catch (IllegalAccessException e) {
                e.printStackTrace();
                this.callback.onGetMobileInfoResult(1);
                return;
            } catch (NoSuchMethodException e2) {
                e2.printStackTrace();
                this.callback.onGetMobileInfoResult(1);
                return;
            } catch (InvocationTargetException e3) {
                e3.printStackTrace();
                this.callback.onGetMobileInfoResult(1);
                return;
            } catch (Exception e4) {
                e4.printStackTrace();
                this.callback.onGetMobileInfoResult(1);
                return;
            }
        }
        signalStrength.getGsmSignalStrength();
        this.callback.onGetMobileInfoResult(1);
    }

    private boolean isFastMobileNetwork(Context context) {
        TelephonyManager telephonyManager = (TelephonyManager) context.getSystemService("phone");
        if (telephonyManager == null) {
            return false;
        }
        switch (telephonyManager.getNetworkType()) {
            case 0:
                return false;
            case 1:
                return false;
            case 2:
                return false;
            case 3:
                return true;
            case 4:
                return false;
            case 5:
                return true;
            case 6:
                return true;
            case 7:
                return false;
            case 8:
                return true;
            case 9:
                return true;
            case 10:
                return true;
            case 11:
                return false;
            case 12:
                return true;
            case 13:
                return true;
            case 14:
                return true;
            case 15:
                return true;
            default:
                return false;
        }
    }
}
