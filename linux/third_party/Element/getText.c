// hkVertexFormat::Element::getText(hkStringBuf&) const  Linux 0x11d33e0

/* hkVertexFormat::Element::getText(hkStringBuf&) const */

void __thiscall hkVertexFormat::Element::getText(Element *this,hkStringBuf *param_1)

{
  hkStringBuf::printf((char *)param_1,"%s(%i) %s(%i)",(&s_usageText)[(byte)this[2]],
                      (ulong)(byte)this[3],(&s_typeText)[(byte)*this],(ulong)(byte)this[1]);
  return;
}

