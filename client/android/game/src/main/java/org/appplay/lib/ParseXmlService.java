package org.appplay.lib;

import java.io.InputStream;
import java.util.HashMap;
import javax.xml.parsers.DocumentBuilderFactory;
import org.w3c.dom.Element;
import org.w3c.dom.Node;
import org.w3c.dom.NodeList;

public class ParseXmlService {
    public HashMap<String, String> parseXml(InputStream inputStream) throws Exception {
        HashMap<String, String> map = new HashMap<>();
        NodeList childNodes = DocumentBuilderFactory.newInstance().newDocumentBuilder().parse(inputStream).getDocumentElement().getChildNodes();
        for (int i = 0; i < childNodes.getLength(); i++) {
            Node nodeItem = childNodes.item(i);
            if (nodeItem.getNodeType() == 1) {
                Element element = (Element) nodeItem;
                if ("version".equals(element.getNodeName())) {
                    map.put("version", element.getFirstChild().getNodeValue());
                }
                if ("versioncode".equals(element.getNodeName())) {
                    map.put("versioncode", element.getFirstChild().getNodeValue());
                } else if ("name".equals(element.getNodeName())) {
                    map.put("name", element.getFirstChild().getNodeValue());
                } else if ("url".equals(element.getNodeName())) {
                    map.put("url", element.getFirstChild().getNodeValue());
                } else if ("updateContent".equals(element.getNodeName())) {
                    map.put("updateContent", element.getFirstChild().getNodeValue());
                } else if ("forceupdate".equals(element.getNodeName())) {
                    map.put("forceupdate", element.getFirstChild().getNodeValue());
                } else if ("updatelist".equals(element.getNodeName())) {
                    map.put("updatelist", element.getFirstChild().getNodeValue());
                } else if ("noticeCode".equals(element.getNodeName())) {
                    map.put("noticeCode", element.getFirstChild().getNodeValue());
                } else if ("noticeContent".equals(element.getNodeName())) {
                    map.put("noticeContent", element.getFirstChild().getNodeValue());
                } else if ("briefSwitch".equals(element.getNodeName())) {
                    map.put("briefSwitch", element.getFirstChild().getNodeValue());
                } else if ("noticeBrief".equals(element.getNodeName())) {
                    map.put("noticeBrief", element.getFirstChild().getNodeValue());
                } else if ("Params".equals(element.getNodeName())) {
                    map.put("Params", element.getFirstChild().getNodeValue());
                } else if ("transferData".equals(element.getNodeName())) {
                    map.put("transferData", element.getFirstChild().getNodeValue());
                }
            }
        }
        return map;
    }
}
