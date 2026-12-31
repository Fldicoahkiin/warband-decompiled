// TiXmlPrinter::~TiXmlPrinter()  Linux 0x10eb1e0

/* TiXmlPrinter::~TiXmlPrinter() */

void __thiscall TiXmlPrinter::~TiXmlPrinter(TiXmlPrinter *this)

{
  undefined8 *puVar1;
  
  *(undefined ***)this = &PTR__TiXmlPrinter_01441ad8;
  puVar1 = *(undefined8 **)(this + 0x20);
  if ((puVar1 != (undefined8 *)0x0) && (puVar1 != &TiXmlString::nullrep_)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined8 **)(this + 0x18);
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined8 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined8 **)(this + 0x10);
  if ((puVar1 != (undefined8 *)0x0) && (puVar1 != &TiXmlString::nullrep_)) {
    operator_delete__(puVar1);
  }
  ::operator_delete(this);
  return;
}

