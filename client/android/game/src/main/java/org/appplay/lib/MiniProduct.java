package org.appplay.lib;

public class MiniProduct {
    private static String[] productIDs;

    public static String getProductName(String str) {
        switch (Integer.valueOf(str).intValue()) {
            case 12:
                return "200迷你币";
            case 13:
                return "2000迷你币";
            case 14:
                return "10迷你币";
            case 15:
                return "55迷你币";
            case 16:
                return "280迷你币";
            case 17:
                return "580迷你币";
            case 18:
            case 19:
            default:
                return "";
            case 20:
                return "悦享白卡";
            case 21:
                return "悦享金卡";
        }
    }

    public static String GetProductID(String str) {
        int iIntValue;
        if (productIDs == null) {
            productIDs = new String[22];
            productIDs[12] = "12236";
            productIDs[13] = "12241";
            productIDs[14] = "12237";
            productIDs[15] = "12238";
            productIDs[16] = "12239";
            productIDs[17] = "12240";
            productIDs[20] = "10014";
            productIDs[21] = "10015";
        }
        try {
            iIntValue = Integer.valueOf(str).intValue();
        } catch (Exception e) {
            e.printStackTrace();
            iIntValue = -1;
        }
        if (iIntValue < 0 || iIntValue >= productIDs.length) {
            return null;
        }
        return productIDs[iIntValue];
    }
}
