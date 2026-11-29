/*
 * 该类不是 jadx 输出, 而是 procyon 0.6.0 的输出 (经 dex2jar 2.4 桥接)。
 * 原因: jadx 1.5.7 在 parseFloat() 上代码重构失败, 把数字扫描循环还原成
 *       无出口的 while (true), 产生 47 条 unreachable statement 且语义错误;
 *       procyon 保留了原 dex 的 goto 结构 (Label_xxxx 带标签块), 语义与字节码一致。
 * 复现: java -cp temp/tools/procyon-decompiler-0.6.0.jar com.strobel.decompiler.Decompiler
 * 对照: temp/trials/own-java/v2/out/verify_*.txt 中该类的指令层比对结果。
 */

package org.appplay.ARCamera.roiextracter.svgandroid;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - decompiler-swap: jadx 代码重构失败, 该文件改用 procyon 输出
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

public class ParserHelper
{
    private static final double[] pow10;
    private char current;
    private int n;
    public int pos;
    private CharSequence s;
    
    static {
        pow10 = new double[128];
        for (int i = 0; i < ParserHelper.pow10.length; ++i) {
            ParserHelper.pow10[i] = Math.pow(10.0, i);
        }
    }
    
    public ParserHelper(final CharSequence s, final int pos) {
        this.s = s;
        this.pos = pos;
        this.n = s.length();
        this.current = s.charAt(pos);
    }
    
    public static float buildFloat(final int n, final int n2) {
        if (n2 < -125 || n == 0) {
            return 0.0f;
        }
        if (n2 >= 128) {
            float n3;
            if (n > 0) {
                n3 = Float.POSITIVE_INFINITY;
            }
            else {
                n3 = Float.NEGATIVE_INFINITY;
            }
            return n3;
        }
        if (n2 == 0) {
            return (float)n;
        }
        int n4;
        if ((n4 = n) >= 67108864) {
            n4 = n + 1;
        }
        double n5;
        if (n2 > 0) {
            n5 = n4 * ParserHelper.pow10[n2];
        }
        else {
            n5 = n4 / ParserHelper.pow10[-n2];
        }
        return (float)n5;
    }
    
    private char read() {
        if (this.pos < this.n) {
            ++this.pos;
        }
        if (this.pos == this.n) {
            return '\0';
        }
        return this.s.charAt(this.pos);
    }
    
    private void reportUnexpectedCharacterError(final char c) {
        final StringBuilder sb = new StringBuilder();
        sb.append("Unexpected char '");
        sb.append(c);
        sb.append("'.");
        throw new RuntimeException(sb.toString());
    }
    
    public void advance() {
        this.current = this.read();
    }
    
    public float nextFloat() {
        this.skipWhitespace();
        final float float1 = this.parseFloat();
        this.skipNumberSeparator();
        return float1;
    }
    
    public float parseFloat() {
        final char current = this.current;
        final int n = 1;
        final int n2 = 1;
        final int n3 = 1;
        final int n4 = 0;
        final int n5 = 0;
        int n6 = 0;
        Label_0056: {
            int n7;
            if (current != '+') {
                if (current != '-') {
                    n6 = 1;
                    break Label_0056;
                }
                n7 = 0;
            }
            else {
                n7 = 1;
            }
            this.current = this.read();
            n6 = n7;
        }
        int n14 = 0;
        int n15 = 0;
        int n16 = 0;
        int n17 = 0;
        Label_0368: {
            int n8 = 0;
            Label_0214: {
                switch (this.current) {
                    default: {
                        return Float.NaN;
                    }
                    case '0': {
                        while (true) {
                            this.current = this.read();
                            final char current2 = this.current;
                            if (current2 == '.' || current2 == 'E' || current2 == 'e') {
                                break;
                            }
                            switch (current2) {
                                case 48: {
                                    continue;
                                }
                                default: {
                                    return 0.0f;
                                }
                                case 49:
                                case 50:
                                case 51:
                                case 52:
                                case 53:
                                case 54:
                                case 55:
                                case 56:
                                case 57: {
                                    break Label_0214;
                                }
                            }
                        }
                        n8 = 1;
                        break;
                    }
                    case '1':
                    case '2':
                    case '3':
                    case '4':
                    case '5':
                    case '6':
                    case '7':
                    case '8':
                    case '9': {
                        int n9 = 0;
                        int n10 = 0;
                        int n11 = 0;
                        while (true) {
                            int n12;
                            int n13;
                            if (n9 < 9) {
                                n12 = n9 + 1;
                                n13 = n10 * 10 + (this.current - '0');
                                n14 = n11;
                            }
                            else {
                                n14 = n11 + 1;
                                n13 = n10;
                                n12 = n9;
                            }
                            this.current = this.read();
                            n9 = n12;
                            n10 = n13;
                            n11 = n14;
                            switch (this.current) {
                                case '0':
                                case '1':
                                case '2':
                                case '3':
                                case '4':
                                case '5':
                                case '6':
                                case '7':
                                case '8':
                                case '9': {
                                    continue;
                                }
                                default: {
                                    n15 = 1;
                                    n16 = n12;
                                    n17 = n13;
                                    break Label_0368;
                                }
                            }
                        }
                    }
                    case '.': {
                        n8 = 0;
                        break;
                    }
                }
            }
            n16 = 0;
            n14 = 0;
            n17 = 0;
            n15 = n8;
        }
        int n18 = n14;
        int n19 = n17;
        Label_0706: {
            if (this.current == '.') {
                this.current = this.read();
                int n20 = n16;
                int n21 = n14;
                int n22 = n17;
                int n23;
                int n24;
                switch (this.current) {
                    default: {
                        n18 = n14;
                        n19 = n17;
                        if (n15 == 0) {
                            this.reportUnexpectedCharacterError(this.current);
                            return 0.0f;
                        }
                        break;
                    }
                    case '0':
                        Label_0588: {
                            n20 = n16;
                            n21 = n14;
                            n22 = n17;
                            if (n16 != 0) {
                                break Label_0588;
                            }
                            n23 = n14;
                            while (true) {
                                this.current = this.read();
                                n24 = --n23;
                                n20 = n16;
                                n21 = n24;
                                n22 = n17;
                                switch (this.current) {
                                    case '0': {
                                        continue;
                                    }
                                    default: {
                                        n18 = n24;
                                        n19 = n17;
                                        if (n15 == 0) {
                                            return 0.0f;
                                        }
                                        break Label_0706;
                                    }
                                    case '1':
                                    case '2':
                                    case '3':
                                    case '4':
                                    case '5':
                                    case '6':
                                    case '7':
                                    case '8':
                                    case '9': {
                                        break Label_0588;
                                    }
                                }
                            }
                        }
                    case '1':
                    case '2':
                    case '3':
                    case '4':
                    case '5':
                    case '6':
                    case '7':
                    case '8':
                    case '9': {
                        while (true) {
                            int n25 = n20;
                            int n26 = n21;
                            n19 = n22;
                            if (n20 < 9) {
                                n25 = n20 + 1;
                                n19 = n22 * 10 + (this.current - '0');
                                n26 = n21 - 1;
                            }
                            this.current = this.read();
                            n20 = n25;
                            n21 = n26;
                            n22 = n19;
                            switch (this.current) {
                                case '0':
                                case '1':
                                case '2':
                                case '3':
                                case '4':
                                case '5':
                                case '6':
                                case '7':
                                case '8':
                                case '9': {
                                    continue;
                                }
                                default: {
                                    n18 = n26;
                                    break Label_0706;
                                }
                            }
                        }
                    }
                }
            }
        }
        final char current3 = this.current;
        int n27 = 0;
        int n28 = 0;
        Label_1171: {
            if (current3 != 'E' && current3 != 'e') {
                n27 = n2;
                n28 = n4;
            }
            else {
                this.current = this.read();
                final char current4 = this.current;
                int n29 = n3;
                Label_0910: {
                    if (current4 != '+') {
                        if (current4 != '-') {
                            n29 = n;
                            switch (current4) {
                                default: {
                                    this.reportUnexpectedCharacterError(this.current);
                                    return 0.0f;
                                }
                                case 48:
                                case 49:
                                case 50:
                                case 51:
                                case 52:
                                case 53:
                                case 54:
                                case 55:
                                case 56:
                                case 57: {
                                    break Label_0910;
                                }
                            }
                        }
                        else {
                            n29 = 0;
                        }
                    }
                    switch (this.current = this.read()) {
                        default: {
                            this.reportUnexpectedCharacterError(this.current);
                            return 0.0f;
                        }
                        case '0':
                        case '1':
                        case '2':
                        case '3':
                        case '4':
                        case '5':
                        case '6':
                        case '7':
                        case '8':
                        case '9': {
                            Label_1053: {
                                switch (this.current) {
                                    default: {
                                        n27 = n29;
                                        n28 = n4;
                                        break Label_1171;
                                    }
                                    case '0': {
                                        while (true) {
                                            switch (this.current = this.read()) {
                                                case '0': {
                                                    continue;
                                                }
                                                default: {
                                                    n27 = n29;
                                                    n28 = n4;
                                                    break Label_1171;
                                                }
                                                case '1':
                                                case '2':
                                                case '3':
                                                case '4':
                                                case '5':
                                                case '6':
                                                case '7':
                                                case '8':
                                                case '9': {
                                                    break Label_1053;
                                                }
                                            }
                                        }
                                    }
                                    case '1':
                                    case '2':
                                    case '3':
                                    case '4':
                                    case '5':
                                    case '6':
                                    case '7':
                                    case '8':
                                    case '9': {
                                        int n30 = 0;
                                        int n31 = n5;
                                        while (true) {
                                            n28 = n30;
                                            int n32 = n31;
                                            if (n31 < 3) {
                                                n32 = n31 + 1;
                                                n28 = n30 * 10 + (this.current - '0');
                                            }
                                            this.current = this.read();
                                            n30 = n28;
                                            n31 = n32;
                                            switch (this.current) {
                                                case '0':
                                                case '1':
                                                case '2':
                                                case '3':
                                                case '4':
                                                case '5':
                                                case '6':
                                                case '7':
                                                case '8':
                                                case '9': {
                                                    continue;
                                                }
                                                default: {
                                                    n27 = n29;
                                                    break Label_1171;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            break;
                        }
                    }
                }
            }
        }
        int n33 = n28;
        if (n27 == 0) {
            n33 = -n28;
        }
        int n34 = n19;
        if (n6 == 0) {
            n34 = -n19;
        }
        return buildFloat(n34, n33 + n18);
    }
    
    public void skipNumberSeparator() {
        while (this.pos < this.n) {
            final char char1 = this.s.charAt(this.pos);
            if (char1 != ' ' && char1 != ',') {
                switch (char1) {
                    default: {
                        return;
                    }
                    case 9:
                    case 10: {
                        break;
                    }
                }
            }
            this.advance();
        }
    }
    
    public void skipWhitespace() {
        while (this.pos < this.n && Character.isWhitespace(this.s.charAt(this.pos))) {
            this.advance();
        }
    }
}
