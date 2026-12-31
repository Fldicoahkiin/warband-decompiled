// TiXmlDocument::TiXmlDocument()  Linux 0x10e8ee0

/* TiXmlDocument::TiXmlDocument() */

void __thiscall TiXmlDocument::TiXmlDocument(TiXmlDocument *this)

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
  *(undefined4 *)(this + 0x60) = 4;
  this[0x6c] = (TiXmlDocument)0x0;
  this[0x50] = (TiXmlDocument)0x0;
  *(undefined4 *)(this + 0x54) = 0;
                    /* try { // try from 010e8f74 to 010e8f78 has its CatchHandler @ 010e8f8e */
  TiXmlString::assign((TiXmlString *)(this + 0x58),"",0);
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 100) = 0;
  return;
}

