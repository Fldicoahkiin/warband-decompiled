// hkXmlObjectWriter::hkXmlObjectWriter(hkXmlObjectWriter::NameFromAddress&, hkBool)  Linux 0x1374280

/* hkXmlObjectWriter::hkXmlObjectWriter(hkXmlObjectWriter::NameFromAddress&, hkBool) */

void __thiscall
hkXmlObjectWriter::hkXmlObjectWriter
          (hkXmlObjectWriter *this,undefined8 param_1,hkXmlObjectWriter param_3)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined4 *)(this + 0x1c) = 0x80000010;
  *(undefined8 *)(this + 0x30) = param_1;
  this[0x38] = param_3;
  this[0x20] = (hkXmlObjectWriter)0x0;
  *(undefined ***)this = &PTR__hkXmlObjectWriter_019d8d30;
  *(hkXmlObjectWriter **)(this + 0x10) = this + 0x20;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}

