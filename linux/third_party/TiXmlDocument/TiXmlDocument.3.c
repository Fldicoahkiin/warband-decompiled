// TiXmlDocument::TiXmlDocument(TiXmlDocument const&)  Linux 0x10e9560

/* TiXmlDocument::TiXmlDocument(TiXmlDocument const&) */

void __thiscall TiXmlDocument::TiXmlDocument(TiXmlDocument *this,TiXmlDocument *param_1)

{
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 **)(this + 0x38) = &TiXmlString::nullrep_;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined ***)this = &PTR__TiXmlDocument_01442388;
  *(undefined8 **)(this + 0x58) = &TiXmlString::nullrep_;
  *(undefined4 *)(this + 0x68) = 0xffffffff;
  *(undefined4 *)(this + 100) = 0xffffffff;
                    /* try { // try from 010e95d9 to 010e95dd has its CatchHandler @ 010e95e5 */
  CopyTo(param_1,this);
  return;
}

