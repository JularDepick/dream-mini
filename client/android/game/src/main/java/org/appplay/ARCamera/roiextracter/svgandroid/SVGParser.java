package org.appplay.ARCamera.roiextracter.svgandroid;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - uninit: jadx 漏声明局部变量初值, 补 = null/0
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.content.res.AssetManager;
import android.content.res.Resources;
import android.graphics.Canvas;
import android.graphics.LinearGradient;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Picture;
import android.graphics.RadialGradient;
import android.graphics.RectF;
import android.graphics.Shader;
import android.util.Log;
import java.io.ByteArrayInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.util.ArrayList;
import java.util.HashMap;
import javax.xml.parsers.SAXParserFactory;
import org.xml.sax.Attributes;
import org.xml.sax.InputSource;
import org.xml.sax.SAXException;
import org.xml.sax.XMLReader;
import org.xml.sax.helpers.DefaultHandler;

public class SVGParser {
    static final String TAG = "SVGAndroid";

    private static void drawArc(Path path, float f, float f2, float f3, float f4, float f5, float f6, float f7, int i, int i2) {
    }

    public static SVG getSVGFromInputStream(InputStream inputStream) throws SVGParseException {
        return parse(inputStream, 0, 0, false);
    }

    public static SVG getSVGFromString(String str) throws SVGParseException {
        return parse(new ByteArrayInputStream(str.getBytes()), 0, 0, false);
    }

    public static SVG getSVGFromResource(Resources resources, int i) throws SVGParseException {
        return parse(resources.openRawResource(i), 0, 0, false);
    }

    public static SVG getSVGFromAsset(AssetManager assetManager, String str) throws SVGParseException, IOException {
        InputStream inputStreamOpen = assetManager.open(str);
        SVG sVGFromInputStream = getSVGFromInputStream(inputStreamOpen);
        inputStreamOpen.close();
        return sVGFromInputStream;
    }

    public static SVG getSVGFromInputStream(InputStream inputStream, int i, int i2) throws SVGParseException {
        return parse(inputStream, Integer.valueOf(i), Integer.valueOf(i2), false);
    }

    public static SVG getSVGFromString(String str, int i, int i2) throws SVGParseException {
        return parse(new ByteArrayInputStream(str.getBytes()), Integer.valueOf(i), Integer.valueOf(i2), false);
    }

    public static SVG getSVGFromResource(Resources resources, int i, int i2, int i3) throws SVGParseException {
        return parse(resources.openRawResource(i), Integer.valueOf(i2), Integer.valueOf(i3), false);
    }

    public static SVG getSVGFromAsset(AssetManager assetManager, String str, int i, int i2) throws SVGParseException, IOException {
        InputStream inputStreamOpen = assetManager.open(str);
        SVG sVGFromInputStream = getSVGFromInputStream(inputStreamOpen, i, i2);
        inputStreamOpen.close();
        return sVGFromInputStream;
    }

    public static Path parsePath(String str) {
        return doPath(str);
    }

    private static SVG parse(InputStream inputStream, Integer num, Integer num2, boolean z) throws SVGParseException {
        try {
            System.currentTimeMillis();
            XMLReader xMLReader = SAXParserFactory.newInstance().newSAXParser().getXMLReader();
            Picture picture = new Picture();
            SVGHandler sVGHandler = new SVGHandler(picture);
            sVGHandler.setColorSwap(num, num2);
            sVGHandler.setWhiteMode(z);
            xMLReader.setContentHandler(sVGHandler);
            xMLReader.parse(new InputSource(inputStream));
            SVG svg = new SVG(picture, sVGHandler.bounds);
            if (!Float.isInfinite(sVGHandler.limits.top)) {
                svg.setLimits(sVGHandler.limits);
            }
            return svg;
        } catch (Exception e) {
            throw new SVGParseException(e);
        }
    }

    private static NumberParse parseNumbers(String str) {
        int i;
        boolean z;
        int length = str.length();
        ArrayList arrayList = new ArrayList();
        boolean z2 = false;
        int length2 = 0;
        for (int i2 = 1; i2 < length; i2++) {
            if (z2) {
                z2 = false;
            } else {
                char cCharAt = str.charAt(i2);
                switch (cCharAt) {
                    case '\t':
                    case '\n':
                    case ' ':
                    case ',':
                    case '-':
                        String strSubstring = str.substring(length2, i2);
                        if (strSubstring.trim().length() > 0) {
                            arrayList.add(Float.valueOf(Float.parseFloat(strSubstring)));
                            if (cCharAt == '-') {
                                z = z2;
                                i = i2;
                            } else {
                                i = i2 + 1;
                                z = true;
                            }
                            boolean z3 = z;
                            length2 = i;
                            z2 = z3;
                        } else {
                            length2++;
                        }
                        break;
                    case ')':
                    case 'A':
                    case 'C':
                    case 'H':
                    case 'L':
                    case 'M':
                    case 'Q':
                    case 'S':
                    case 'T':
                    case 'V':
                    case 'Z':
                    case 'a':
                    case 'c':
                    case 'h':
                    case 'l':
                    case 'm':
                    case 'q':
                    case 's':
                    case 't':
                    case 'v':
                    case 'z':
                        String strSubstring2 = str.substring(length2, i2);
                        if (strSubstring2.trim().length() > 0) {
                            arrayList.add(Float.valueOf(Float.parseFloat(strSubstring2)));
                        }
                        return new NumberParse(arrayList, i2);
                }
            }
        }
        String strSubstring3 = str.substring(length2);
        if (strSubstring3.length() > 0) {
            try {
                arrayList.add(Float.valueOf(Float.parseFloat(strSubstring3)));
            } catch (NumberFormatException unused) {
            }
            length2 = str.length();
        }
        return new NumberParse(arrayList, length2);
    }

    public static Matrix parseTransform(String str) {
        float fFloatValue;
        float fFloatValue2 = 0.0f;
        if (str.startsWith("matrix(")) {
            NumberParse numbers = parseNumbers(str.substring("matrix(".length()));
            if (numbers.numbers.size() != 6) {
                return null;
            }
            Matrix matrix = new Matrix();
            matrix.setValues(new float[]{((Float) numbers.numbers.get(0)).floatValue(), ((Float) numbers.numbers.get(2)).floatValue(), ((Float) numbers.numbers.get(4)).floatValue(), ((Float) numbers.numbers.get(1)).floatValue(), ((Float) numbers.numbers.get(3)).floatValue(), ((Float) numbers.numbers.get(5)).floatValue(), 0.0f, 0.0f, 1.0f});
            return matrix;
        }
        if (str.startsWith("translate(")) {
            NumberParse numbers2 = parseNumbers(str.substring("translate(".length()));
            if (numbers2.numbers.size() <= 0) {
                return null;
            }
            float fFloatValue3 = ((Float) numbers2.numbers.get(0)).floatValue();
            fFloatValue2 = numbers2.numbers.size() > 1 ? ((Float) numbers2.numbers.get(1)).floatValue() : 0.0f;
            Matrix matrix2 = new Matrix();
            matrix2.postTranslate(fFloatValue3, fFloatValue2);
            return matrix2;
        }
        if (str.startsWith("scale(")) {
            NumberParse numbers3 = parseNumbers(str.substring("scale(".length()));
            if (numbers3.numbers.size() <= 0) {
                return null;
            }
            float fFloatValue4 = ((Float) numbers3.numbers.get(0)).floatValue();
            fFloatValue2 = numbers3.numbers.size() > 1 ? ((Float) numbers3.numbers.get(1)).floatValue() : 0.0f;
            Matrix matrix3 = new Matrix();
            matrix3.postScale(fFloatValue4, fFloatValue2);
            return matrix3;
        }
        if (str.startsWith("skewX(")) {
            NumberParse numbers4 = parseNumbers(str.substring("skewX(".length()));
            if (numbers4.numbers.size() <= 0) {
                return null;
            }
            float fFloatValue5 = ((Float) numbers4.numbers.get(0)).floatValue();
            Matrix matrix4 = new Matrix();
            matrix4.postSkew((float) Math.tan(fFloatValue5), 0.0f);
            return matrix4;
        }
        if (str.startsWith("skewY(")) {
            NumberParse numbers5 = parseNumbers(str.substring("skewY(".length()));
            if (numbers5.numbers.size() <= 0) {
                return null;
            }
            float fFloatValue6 = ((Float) numbers5.numbers.get(0)).floatValue();
            Matrix matrix5 = new Matrix();
            matrix5.postSkew(0.0f, (float) Math.tan(fFloatValue6));
            return matrix5;
        }
        if (!str.startsWith("rotate(")) {
            return null;
        }
        NumberParse numbers6 = parseNumbers(str.substring("rotate(".length()));
        if (numbers6.numbers.size() <= 0) {
            return null;
        }
        float fFloatValue7 = ((Float) numbers6.numbers.get(0)).floatValue();
        if (numbers6.numbers.size() > 2) {
            fFloatValue2 = ((Float) numbers6.numbers.get(1)).floatValue();
            fFloatValue = ((Float) numbers6.numbers.get(2)).floatValue();
        } else {
            fFloatValue = 0.0f;
        }
        Matrix matrix6 = new Matrix();
        matrix6.postTranslate(fFloatValue2, fFloatValue);
        matrix6.postRotate(fFloatValue7);
        matrix6.postTranslate(-fFloatValue2, -fFloatValue);
        return matrix6;
    }

    public static Path doPath(String str) {
        char c = 0;
        int length = str.length();
        ParserHelper parserHelper = new ParserHelper(str, 0);
        parserHelper.skipWhitespace();
        Path path = new Path();
        char c2 = 0;
        float f = 0.0f;
        float f2 = 0.0f;
        float f3 = 0.0f;
        float f4 = 0.0f;
        float f5 = 0.0f;
        float f6 = 0.0f;
        while (parserHelper.pos < length) {
            char cCharAt = str.charAt(parserHelper.pos);
            if (cCharAt != '+' && cCharAt != '-') {
                switch (cCharAt) {
                    case '0':
                    case '1':
                    case '2':
                    case '3':
                    case '4':
                    case '5':
                    case '6':
                    case '7':
                    case '8':
                    case '9':
                        if (c2 != 'm') {
                            break;
                        }
                        cCharAt = (char) (c2 - 1);
                        c = c2;
                    default:
                        parserHelper.advance();
                        c = cCharAt;
                        break;
                }
            } else if (c2 != 'm' || c2 == 'M') {
                cCharAt = (char) (c2 - 1);
                c = c2;
            } else {
                if (c2 == 'c' || c2 == 'C' || c2 == 'l' || c2 == 'L') {
                    cCharAt = c2;
                } else {
                    parserHelper.advance();
                }
                c = cCharAt;
            }
            boolean z = true;
            switch (cCharAt) {
                case 'A':
                case 'a':
                    float fNextFloat = parserHelper.nextFloat();
                    float fNextFloat2 = parserHelper.nextFloat();
                    float fNextFloat3 = parserHelper.nextFloat();
                    int iNextFloat = (int) parserHelper.nextFloat();
                    int iNextFloat2 = (int) parserHelper.nextFloat();
                    float fNextFloat4 = parserHelper.nextFloat();
                    float fNextFloat5 = parserHelper.nextFloat();
                    drawArc(path, f, f2, fNextFloat4, fNextFloat5, fNextFloat, fNextFloat2, fNextFloat3, iNextFloat, iNextFloat2);
                    f = fNextFloat4;
                    f2 = fNextFloat5;
                    f4 = f4;
                    f3 = f3;
                    z = false;
                    break;
                case 'C':
                case 'c':
                    float fNextFloat6 = parserHelper.nextFloat();
                    float fNextFloat7 = parserHelper.nextFloat();
                    float fNextFloat8 = parserHelper.nextFloat();
                    float fNextFloat9 = parserHelper.nextFloat();
                    float fNextFloat10 = parserHelper.nextFloat();
                    float fNextFloat11 = parserHelper.nextFloat();
                    if (cCharAt == 'c') {
                        fNextFloat6 += f;
                        fNextFloat8 += f;
                        fNextFloat10 += f;
                        fNextFloat7 += f2;
                        fNextFloat9 += f2;
                        fNextFloat11 += f2;
                    }
                    float f7 = fNextFloat11;
                    float f8 = fNextFloat10;
                    float f9 = fNextFloat9;
                    float f10 = fNextFloat8;
                    path.cubicTo(fNextFloat6, fNextFloat7, f10, f9, f8, f7);
                    f = f8;
                    f2 = f7;
                    f6 = f9;
                    f5 = f10;
                    break;
                case 'H':
                case 'h':
                    float fNextFloat12 = parserHelper.nextFloat();
                    if (cCharAt == 'h') {
                        path.rLineTo(fNextFloat12, 0.0f);
                        f += fNextFloat12;
                    } else {
                        path.lineTo(fNextFloat12, f2);
                        f = fNextFloat12;
                    }
                    z = false;
                    break;
                case 'L':
                case 'l':
                    float fNextFloat13 = parserHelper.nextFloat();
                    float fNextFloat14 = parserHelper.nextFloat();
                    if (cCharAt == 'l') {
                        path.rLineTo(fNextFloat13, fNextFloat14);
                        f += fNextFloat13;
                        f2 += fNextFloat14;
                    } else {
                        path.lineTo(fNextFloat13, fNextFloat14);
                        f = fNextFloat13;
                        f2 = fNextFloat14;
                    }
                    z = false;
                    break;
                case 'M':
                case 'm':
                    float fNextFloat15 = parserHelper.nextFloat();
                    float fNextFloat16 = parserHelper.nextFloat();
                    if (cCharAt == 'm') {
                        f4 += fNextFloat15;
                        f3 += fNextFloat16;
                        path.rMoveTo(fNextFloat15, fNextFloat16);
                        f += fNextFloat15;
                        f2 += fNextFloat16;
                    } else {
                        path.moveTo(fNextFloat15, fNextFloat16);
                        f = fNextFloat15;
                        f4 = f;
                        f2 = fNextFloat16;
                        f3 = f2;
                    }
                    z = false;
                    break;
                case 'S':
                case 's':
                    float fNextFloat17 = parserHelper.nextFloat();
                    float fNextFloat18 = parserHelper.nextFloat();
                    float fNextFloat19 = parserHelper.nextFloat();
                    float fNextFloat20 = parserHelper.nextFloat();
                    if (cCharAt == 's') {
                        fNextFloat17 += f;
                        fNextFloat19 += f;
                        fNextFloat18 += f2;
                        fNextFloat20 += f2;
                    }
                    float f11 = fNextFloat17;
                    float f12 = fNextFloat18;
                    float f13 = fNextFloat19;
                    float f14 = fNextFloat20;
                    path.cubicTo((f * 2.0f) - f5, (f2 * 2.0f) - f6, f11, f12, f13, f14);
                    f5 = f11;
                    f6 = f12;
                    f = f13;
                    f2 = f14;
                    break;
                case 'V':
                case 'v':
                    float fNextFloat21 = parserHelper.nextFloat();
                    if (cCharAt == 'v') {
                        path.rLineTo(0.0f, fNextFloat21);
                        f2 += fNextFloat21;
                    } else {
                        path.lineTo(f, fNextFloat21);
                        f2 = fNextFloat21;
                    }
                    z = false;
                    break;
                case 'Z':
                case 'z':
                    path.close();
                    path.moveTo(f4, f3);
                    f2 = f3;
                    f6 = f2;
                    f = f4;
                    f5 = f;
                    break;
                default:
                    z = false;
                    break;
            }
            if (!z) {
                f5 = f;
                f6 = f2;
            }
            parserHelper.skipWhitespace();
            c2 = c;
        }
        return path;
    }

    public static NumberParse getNumberParseAttr(String str, Attributes attributes) {
        int length = attributes.getLength();
        for (int i = 0; i < length; i++) {
            if (attributes.getLocalName(i).equals(str)) {
                return parseNumbers(attributes.getValue(i));
            }
        }
        return null;
    }

    public static String getStringAttr(String str, Attributes attributes) {
        int length = attributes.getLength();
        for (int i = 0; i < length; i++) {
            if (attributes.getLocalName(i).equals(str)) {
                return attributes.getValue(i);
            }
        }
        return null;
    }

    public static Float getFloatAttr(String str, Attributes attributes) {
        return getFloatAttr(str, attributes, null);
    }

    public static Float getFloatAttr(String str, Attributes attributes, Float f) {
        String stringAttr = getStringAttr(str, attributes);
        if (stringAttr == null) {
            return f;
        }
        if (stringAttr.endsWith("px")) {
            stringAttr = stringAttr.substring(0, stringAttr.length() - 2);
        }
        return Float.valueOf(Float.parseFloat(stringAttr));
    }

    private static Integer getHexAttr(String str, Attributes attributes) {
        String stringAttr = getStringAttr(str, attributes);
        if (stringAttr == null) {
            return null;
        }
        try {
            return Integer.valueOf(Integer.parseInt(stringAttr.substring(1), 16));
        } catch (NumberFormatException unused) {
            return null;
        }
    }

    private static class NumberParse {
        private int nextCmd;
        private ArrayList<Float> numbers;

        public NumberParse(ArrayList<Float> arrayList, int i) {
            this.numbers = arrayList;
            this.nextCmd = i;
        }

        public int getNextCmd() {
            return this.nextCmd;
        }

        public float getNumber(int i) {
            return this.numbers.get(i).floatValue();
        }
    }

    private static class Gradient {
        ArrayList<Integer> colors;
        String id;
        boolean isLinear;
        Matrix matrix;
        ArrayList<Float> positions;
        float radius;
        float x;
        float x1;
        float x2;
        String xlink;
        float y;
        float y1;
        float y2;

        private Gradient() {
            this.positions = new ArrayList<>();
            this.colors = new ArrayList<>();
            this.matrix = null;
        }

        public Gradient createChild(Gradient gradient) {
            Gradient gradient2 = new Gradient();
            gradient2.id = gradient.id;
            gradient2.xlink = this.id;
            gradient2.isLinear = gradient.isLinear;
            gradient2.x1 = gradient.x1;
            gradient2.x2 = gradient.x2;
            gradient2.y1 = gradient.y1;
            gradient2.y2 = gradient.y2;
            gradient2.x = gradient.x;
            gradient2.y = gradient.y;
            gradient2.radius = gradient.radius;
            gradient2.positions = this.positions;
            gradient2.colors = this.colors;
            gradient2.matrix = this.matrix;
            if (gradient.matrix != null) {
                if (this.matrix == null) {
                    gradient2.matrix = gradient.matrix;
                } else {
                    Matrix matrix = new Matrix(this.matrix);
                    matrix.preConcat(gradient.matrix);
                    gradient2.matrix = matrix;
                }
            }
            return gradient2;
        }
    }

    private static class StyleSet {
        HashMap<String, String> styleMap;

        private StyleSet(String str) {
            this.styleMap = new HashMap<>();
            for (String str2 : str.split(";")) {
                String[] strArrSplit = str2.split(":");
                if (strArrSplit.length == 2) {
                    this.styleMap.put(strArrSplit[0], strArrSplit[1]);
                }
            }
        }

        public String getStyle(String str) {
            return this.styleMap.get(str);
        }
    }

    private static class Properties {
        Attributes atts;
        StyleSet styles;

        private Properties(Attributes attributes) {
            this.styles = null;
            this.atts = attributes;
            String stringAttr = SVGParser.getStringAttr("style", attributes);
            if (stringAttr != null) {
                this.styles = new StyleSet(stringAttr);
            }
        }

        public String getAttr(String str) {
            String style = this.styles != null ? this.styles.getStyle(str) : null;
            return style == null ? SVGParser.getStringAttr(str, this.atts) : style;
        }

        public String getString(String str) {
            return getAttr(str);
        }

        public Integer getHex(String str) {
            String attr = getAttr(str);
            if (attr == null || !attr.startsWith("#")) {
                return null;
            }
            try {
                return Integer.valueOf(Integer.parseInt(attr.substring(1), 16));
            } catch (NumberFormatException unused) {
                return null;
            }
        }

        public Float getFloat(String str, float f) {
            Float f2 = getFloat(str);
            return f2 == null ? Float.valueOf(f) : f2;
        }

        public Float getFloat(String str) {
            String attr = getAttr(str);
            if (attr == null) {
                return null;
            }
            try {
                return Float.valueOf(Float.parseFloat(attr));
            } catch (NumberFormatException unused) {
                return null;
            }
        }
    }

    private static class SVGHandler extends DefaultHandler {
        RectF bounds;
        private boolean boundsMode;
        Canvas canvas;
        Gradient gradient;
        HashMap<String, Shader> gradientMap;
        HashMap<String, Gradient> gradientRefMap;
        private boolean hidden;
        private int hiddenLevel;
        RectF limits;
        Paint paint;
        Picture picture;
        boolean pushed;
        RectF rect;
        Integer replaceColor;
        Integer searchColor;
        boolean whiteMode;

        @Override // org.xml.sax.helpers.DefaultHandler, org.xml.sax.ContentHandler
        public void characters(char[] cArr, int i, int i2) {
        }

        @Override // org.xml.sax.helpers.DefaultHandler, org.xml.sax.ContentHandler
        public void endDocument() throws SAXException {
        }

        @Override // org.xml.sax.helpers.DefaultHandler, org.xml.sax.ContentHandler
        public void startDocument() throws SAXException {
        }

        private SVGHandler(Picture picture) {
            this.rect = new RectF();
            this.bounds = null;
            this.limits = new RectF(Float.POSITIVE_INFINITY, Float.POSITIVE_INFINITY, Float.NEGATIVE_INFINITY, Float.NEGATIVE_INFINITY);
            this.searchColor = null;
            this.replaceColor = null;
            this.whiteMode = false;
            this.pushed = false;
            this.gradientMap = new HashMap<>();
            this.gradientRefMap = new HashMap<>();
            this.gradient = null;
            this.hidden = false;
            this.hiddenLevel = 0;
            this.boundsMode = false;
            this.picture = picture;
            this.paint = new Paint();
            this.paint.setAntiAlias(true);
        }

        public void setColorSwap(Integer num, Integer num2) {
            this.searchColor = num;
            this.replaceColor = num2;
        }

        public void setWhiteMode(boolean z) {
            this.whiteMode = z;
        }

        private boolean doFill(Properties properties, HashMap<String, Shader> map) {
            if ("none".equals(properties.getString("display"))) {
                return false;
            }
            if (this.whiteMode) {
                this.paint.setStyle(Paint.Style.FILL);
                this.paint.setColor(-1);
                return true;
            }
            String string = properties.getString("fill");
            if (string != null && string.startsWith("url(#")) {
                Shader shader = map.get(string.substring("url(#".length(), string.length() - 1));
                if (shader == null) {
                    return false;
                }
                this.paint.setShader(shader);
                this.paint.setStyle(Paint.Style.FILL);
                return true;
            }
            this.paint.setShader(null);
            Integer hex = properties.getHex("fill");
            if (hex != null) {
                doColor(properties, hex, true);
                this.paint.setStyle(Paint.Style.FILL);
                return true;
            }
            if (properties.getString("fill") != null || properties.getString("stroke") != null) {
                return false;
            }
            this.paint.setStyle(Paint.Style.FILL);
            this.paint.setColor(-16777216);
            return true;
        }

        private boolean doStroke(Properties properties) {
            Integer hex;
            if (this.whiteMode || "none".equals(properties.getString("display")) || (hex = properties.getHex("stroke")) == null) {
                return false;
            }
            doColor(properties, hex, false);
            Float f = properties.getFloat("stroke-width");
            if (f != null) {
                this.paint.setStrokeWidth(f.floatValue());
            }
            String string = properties.getString("stroke-linecap");
            if ("round".equals(string)) {
                this.paint.setStrokeCap(Paint.Cap.ROUND);
            } else if ("square".equals(string)) {
                this.paint.setStrokeCap(Paint.Cap.SQUARE);
            } else if ("butt".equals(string)) {
                this.paint.setStrokeCap(Paint.Cap.BUTT);
            }
            String string2 = properties.getString("stroke-linejoin");
            if ("miter".equals(string2)) {
                this.paint.setStrokeJoin(Paint.Join.MITER);
            } else if ("round".equals(string2)) {
                this.paint.setStrokeJoin(Paint.Join.ROUND);
            } else if ("bevel".equals(string2)) {
                this.paint.setStrokeJoin(Paint.Join.BEVEL);
            }
            this.paint.setStyle(Paint.Style.STROKE);
            return true;
        }

        private Gradient doGradient(boolean z, Attributes attributes) {
            Gradient gradient = new Gradient();
            gradient.id = SVGParser.getStringAttr("id", attributes);
            gradient.isLinear = z;
            if (z) {
                gradient.x1 = SVGParser.getFloatAttr("x1", attributes, Float.valueOf(0.0f)).floatValue();
                gradient.x2 = SVGParser.getFloatAttr("x2", attributes, Float.valueOf(0.0f)).floatValue();
                gradient.y1 = SVGParser.getFloatAttr("y1", attributes, Float.valueOf(0.0f)).floatValue();
                gradient.y2 = SVGParser.getFloatAttr("y2", attributes, Float.valueOf(0.0f)).floatValue();
            } else {
                gradient.x = SVGParser.getFloatAttr("cx", attributes, Float.valueOf(0.0f)).floatValue();
                gradient.y = SVGParser.getFloatAttr("cy", attributes, Float.valueOf(0.0f)).floatValue();
                gradient.radius = SVGParser.getFloatAttr("r", attributes, Float.valueOf(0.0f)).floatValue();
            }
            String stringAttr = SVGParser.getStringAttr("gradientTransform", attributes);
            if (stringAttr != null) {
                gradient.matrix = SVGParser.parseTransform(stringAttr);
            }
            String stringAttr2 = SVGParser.getStringAttr("href", attributes);
            if (stringAttr2 != null) {
                if (stringAttr2.startsWith("#")) {
                    stringAttr2 = stringAttr2.substring(1);
                }
                gradient.xlink = stringAttr2;
            }
            return gradient;
        }

        private void doColor(Properties properties, Integer num, boolean z) {
            int iIntValue = (num.intValue() & 16777215) | (-16777216);
            if (this.searchColor != null && this.searchColor.intValue() == iIntValue) {
                iIntValue = this.replaceColor.intValue();
            }
            this.paint.setColor(iIntValue);
            Float f = properties.getFloat("opacity");
            if (f == null) {
                f = properties.getFloat(z ? "fill-opacity" : "stroke-opacity");
            }
            if (f == null) {
                this.paint.setAlpha(255);
            } else {
                this.paint.setAlpha((int) (f.floatValue() * 255.0f));
            }
        }

        private void doLimits(float f, float f2) {
            if (f < this.limits.left) {
                this.limits.left = f;
            }
            if (f > this.limits.right) {
                this.limits.right = f;
            }
            if (f2 < this.limits.top) {
                this.limits.top = f2;
            }
            if (f2 > this.limits.bottom) {
                this.limits.bottom = f2;
            }
        }

        private void doLimits(float f, float f2, float f3, float f4) {
            doLimits(f, f2);
            doLimits(f + f3, f2 + f4);
        }

        private void doLimits(Path path) {
            path.computeBounds(this.rect, false);
            doLimits(this.rect.left, this.rect.top);
            doLimits(this.rect.right, this.rect.bottom);
        }

        private void pushTransform(Attributes attributes) {
            String stringAttr = SVGParser.getStringAttr("transform", attributes);
            this.pushed = stringAttr != null;
            if (this.pushed) {
                Matrix transform = SVGParser.parseTransform(stringAttr);
                this.canvas.save();
                this.canvas.concat(transform);
            }
        }

        private void popTransform() {
            if (this.pushed) {
                this.canvas.restore();
            }
        }

        @Override // org.xml.sax.helpers.DefaultHandler, org.xml.sax.ContentHandler
        public void startElement(String str, String str2, String str3, Attributes attributes) throws SAXException {
            int i;
            this.paint.setAlpha(255);
            if (this.boundsMode) {
                if (str2.equals("rect")) {
                    Float floatAttr = SVGParser.getFloatAttr("x", attributes);
                    if (floatAttr == null) {
                        floatAttr = Float.valueOf(0.0f);
                    }
                    Float floatAttr2 = SVGParser.getFloatAttr("y", attributes);
                    if (floatAttr2 == null) {
                        floatAttr2 = Float.valueOf(0.0f);
                    }
                    Float floatAttr3 = SVGParser.getFloatAttr("width", attributes);
                    SVGParser.getFloatAttr("height", attributes);
                    this.bounds = new RectF(floatAttr.floatValue(), floatAttr2.floatValue(), floatAttr.floatValue() + floatAttr3.floatValue(), floatAttr2.floatValue() + floatAttr3.floatValue());
                    return;
                }
                return;
            }
            if (str2.equals("svg")) {
                this.canvas = this.picture.beginRecording((int) Math.ceil(SVGParser.getFloatAttr("width", attributes).floatValue()), (int) Math.ceil(SVGParser.getFloatAttr("height", attributes).floatValue()));
                return;
            }
            if (str2.equals("defs")) {
                return;
            }
            if (str2.equals("linearGradient")) {
                this.gradient = doGradient(true, attributes);
                return;
            }
            if (str2.equals("radialGradient")) {
                this.gradient = doGradient(false, attributes);
                return;
            }
            if (str2.equals("stop")) {
                if (this.gradient != null) {
                    float fFloatValue = SVGParser.getFloatAttr("offset", attributes).floatValue();
                    StyleSet styleSet = new StyleSet(SVGParser.getStringAttr("style", attributes));
                    String style = styleSet.getStyle("stop-color");
                    if (style == null) {
                        i = -16777216;
                    } else if (style.startsWith("#")) {
                        i = Integer.parseInt(style.substring(1), 16);
                    } else {
                        i = Integer.parseInt(style, 16);
                    }
                    String style2 = styleSet.getStyle("stop-opacity");
                    int iRound = style2 != null ? i | (Math.round(Float.parseFloat(style2) * 255.0f) << 24) : i | (-16777216);
                    this.gradient.positions.add(Float.valueOf(fFloatValue));
                    this.gradient.colors.add(Integer.valueOf(iRound));
                    return;
                }
                return;
            }
            if (str2.equals("g")) {
                if ("bounds".equalsIgnoreCase(SVGParser.getStringAttr("id", attributes))) {
                    this.boundsMode = true;
                }
                if (this.hidden) {
                    this.hiddenLevel++;
                }
                if (!"none".equals(SVGParser.getStringAttr("display", attributes)) || this.hidden) {
                    return;
                }
                this.hidden = true;
                this.hiddenLevel = 1;
                return;
            }
            if (!this.hidden && str2.equals("rect")) {
                Float floatAttr4 = SVGParser.getFloatAttr("x", attributes);
                if (floatAttr4 == null) {
                    floatAttr4 = Float.valueOf(0.0f);
                }
                Float floatAttr5 = SVGParser.getFloatAttr("y", attributes);
                if (floatAttr5 == null) {
                    floatAttr5 = Float.valueOf(0.0f);
                }
                Float floatAttr6 = SVGParser.getFloatAttr("width", attributes);
                Float floatAttr7 = SVGParser.getFloatAttr("height", attributes);
                pushTransform(attributes);
                Properties properties = new Properties(attributes);
                if (doFill(properties, this.gradientMap)) {
                    doLimits(floatAttr4.floatValue(), floatAttr5.floatValue(), floatAttr6.floatValue(), floatAttr7.floatValue());
                    this.canvas.drawRect(floatAttr4.floatValue(), floatAttr5.floatValue(), floatAttr4.floatValue() + floatAttr6.floatValue(), floatAttr5.floatValue() + floatAttr7.floatValue(), this.paint);
                }
                if (doStroke(properties)) {
                    this.canvas.drawRect(floatAttr4.floatValue(), floatAttr5.floatValue(), floatAttr4.floatValue() + floatAttr6.floatValue(), floatAttr5.floatValue() + floatAttr7.floatValue(), this.paint);
                }
                popTransform();
                return;
            }
            if (!this.hidden && str2.equals("line")) {
                Float floatAttr8 = SVGParser.getFloatAttr("x1", attributes);
                Float floatAttr9 = SVGParser.getFloatAttr("x2", attributes);
                Float floatAttr10 = SVGParser.getFloatAttr("y1", attributes);
                Float floatAttr11 = SVGParser.getFloatAttr("y2", attributes);
                if (doStroke(new Properties(attributes))) {
                    pushTransform(attributes);
                    doLimits(floatAttr8.floatValue(), floatAttr10.floatValue());
                    doLimits(floatAttr9.floatValue(), floatAttr11.floatValue());
                    this.canvas.drawLine(floatAttr8.floatValue(), floatAttr10.floatValue(), floatAttr9.floatValue(), floatAttr11.floatValue(), this.paint);
                    popTransform();
                    return;
                }
                return;
            }
            if (!this.hidden && str2.equals("circle")) {
                Float floatAttr12 = SVGParser.getFloatAttr("cx", attributes);
                Float floatAttr13 = SVGParser.getFloatAttr("cy", attributes);
                Float floatAttr14 = SVGParser.getFloatAttr("r", attributes);
                if (floatAttr12 == null || floatAttr13 == null || floatAttr14 == null) {
                    return;
                }
                pushTransform(attributes);
                Properties properties2 = new Properties(attributes);
                if (doFill(properties2, this.gradientMap)) {
                    doLimits(floatAttr12.floatValue() - floatAttr14.floatValue(), floatAttr13.floatValue() - floatAttr14.floatValue());
                    doLimits(floatAttr12.floatValue() + floatAttr14.floatValue(), floatAttr13.floatValue() + floatAttr14.floatValue());
                    this.canvas.drawCircle(floatAttr12.floatValue(), floatAttr13.floatValue(), floatAttr14.floatValue(), this.paint);
                }
                if (doStroke(properties2)) {
                    this.canvas.drawCircle(floatAttr12.floatValue(), floatAttr13.floatValue(), floatAttr14.floatValue(), this.paint);
                }
                popTransform();
                return;
            }
            if (!this.hidden && str2.equals("ellipse")) {
                Float floatAttr15 = SVGParser.getFloatAttr("cx", attributes);
                Float floatAttr16 = SVGParser.getFloatAttr("cy", attributes);
                Float floatAttr17 = SVGParser.getFloatAttr("rx", attributes);
                Float floatAttr18 = SVGParser.getFloatAttr("ry", attributes);
                if (floatAttr15 == null || floatAttr16 == null || floatAttr17 == null || floatAttr18 == null) {
                    return;
                }
                pushTransform(attributes);
                Properties properties3 = new Properties(attributes);
                this.rect.set(floatAttr15.floatValue() - floatAttr17.floatValue(), floatAttr16.floatValue() - floatAttr18.floatValue(), floatAttr15.floatValue() + floatAttr17.floatValue(), floatAttr16.floatValue() + floatAttr18.floatValue());
                if (doFill(properties3, this.gradientMap)) {
                    doLimits(floatAttr15.floatValue() - floatAttr17.floatValue(), floatAttr16.floatValue() - floatAttr18.floatValue());
                    doLimits(floatAttr15.floatValue() + floatAttr17.floatValue(), floatAttr16.floatValue() + floatAttr18.floatValue());
                    this.canvas.drawOval(this.rect, this.paint);
                }
                if (doStroke(properties3)) {
                    this.canvas.drawOval(this.rect, this.paint);
                }
                popTransform();
                return;
            }
            if (!this.hidden && (str2.equals("polygon") || str2.equals("polyline"))) {
                NumberParse numberParseAttr = SVGParser.getNumberParseAttr("points", attributes);
                if (numberParseAttr != null) {
                    Path path = new Path();
                    ArrayList arrayList = numberParseAttr.numbers;
                    if (arrayList.size() > 1) {
                        pushTransform(attributes);
                        Properties properties4 = new Properties(attributes);
                        path.moveTo(((Float) arrayList.get(0)).floatValue(), ((Float) arrayList.get(1)).floatValue());
                        for (int i2 = 2; i2 < arrayList.size(); i2 += 2) {
                            path.lineTo(((Float) arrayList.get(i2)).floatValue(), ((Float) arrayList.get(i2 + 1)).floatValue());
                        }
                        if (str2.equals("polygon")) {
                            path.close();
                        }
                        if (doFill(properties4, this.gradientMap)) {
                            doLimits(path);
                            this.canvas.drawPath(path, this.paint);
                        }
                        if (doStroke(properties4)) {
                            this.canvas.drawPath(path, this.paint);
                        }
                        popTransform();
                        return;
                    }
                    return;
                }
                return;
            }
            if (!this.hidden && str2.equals("path")) {
                Path pathDoPath = SVGParser.doPath(SVGParser.getStringAttr("d", attributes));
                pushTransform(attributes);
                Properties properties5 = new Properties(attributes);
                if (doFill(properties5, this.gradientMap)) {
                    doLimits(pathDoPath);
                    this.canvas.drawPath(pathDoPath, this.paint);
                }
                if (doStroke(properties5)) {
                    this.canvas.drawPath(pathDoPath, this.paint);
                }
                popTransform();
                return;
            }
            if (this.hidden) {
                return;
            }
            Log.d("SVGAndroid", "UNRECOGNIZED SVG COMMAND: " + str2);
        }

        @Override // org.xml.sax.helpers.DefaultHandler, org.xml.sax.ContentHandler
        public void endElement(String str, String str2, String str3) throws SAXException {
            Gradient gradient;
            Gradient gradient2;
            Gradient gradient3;
            if (str2.equals("svg")) {
                this.picture.endRecording();
                return;
            }
            int i = 0;
            if (str2.equals("linearGradient")) {
                if (this.gradient.id != null) {
                    if (this.gradient.xlink != null && (gradient3 = this.gradientRefMap.get(this.gradient.xlink)) != null) {
                        this.gradient = gradient3.createChild(this.gradient);
                    }
                    int[] iArr = new int[this.gradient.colors.size()];
                    for (int i2 = 0; i2 < iArr.length; i2++) {
                        iArr[i2] = this.gradient.colors.get(i2).intValue();
                    }
                    float[] fArr = new float[this.gradient.positions.size()];
                    while (i < fArr.length) {
                        fArr[i] = this.gradient.positions.get(i).floatValue();
                        i++;
                    }
                    if (iArr.length == 0) {
                        Log.d("BAD", "BAD");
                    }
                    LinearGradient linearGradient = new LinearGradient(this.gradient.x1, this.gradient.y1, this.gradient.x2, this.gradient.y2, iArr, fArr, Shader.TileMode.CLAMP);
                    if (this.gradient.matrix != null) {
                        linearGradient.setLocalMatrix(this.gradient.matrix);
                    }
                    this.gradientMap.put(this.gradient.id, linearGradient);
                    this.gradientRefMap.put(this.gradient.id, this.gradient);
                    return;
                }
                return;
            }
            if (str2.equals("radialGradient")) {
                if (this.gradient.id != null) {
                    if (this.gradient.xlink != null && (gradient2 = this.gradientRefMap.get(this.gradient.xlink)) != null) {
                        this.gradient = gradient2.createChild(this.gradient);
                    }
                    int[] iArr2 = new int[this.gradient.colors.size()];
                    for (int i3 = 0; i3 < iArr2.length; i3++) {
                        iArr2[i3] = this.gradient.colors.get(i3).intValue();
                    }
                    float[] fArr2 = new float[this.gradient.positions.size()];
                    while (i < fArr2.length) {
                        fArr2[i] = this.gradient.positions.get(i).floatValue();
                        i++;
                    }
                    if (this.gradient.xlink != null && (gradient = this.gradientRefMap.get(this.gradient.xlink)) != null) {
                        this.gradient = gradient.createChild(this.gradient);
                    }
                    RadialGradient radialGradient = new RadialGradient(this.gradient.x, this.gradient.y, this.gradient.radius, iArr2, fArr2, Shader.TileMode.CLAMP);
                    if (this.gradient.matrix != null) {
                        radialGradient.setLocalMatrix(this.gradient.matrix);
                    }
                    this.gradientMap.put(this.gradient.id, radialGradient);
                    this.gradientRefMap.put(this.gradient.id, this.gradient);
                    return;
                }
                return;
            }
            if (str2.equals("g")) {
                if (this.boundsMode) {
                    this.boundsMode = false;
                }
                if (this.hidden) {
                    this.hiddenLevel--;
                    if (this.hiddenLevel == 0) {
                        this.hidden = false;
                    }
                }
                this.gradientMap.clear();
            }
        }
    }
}
