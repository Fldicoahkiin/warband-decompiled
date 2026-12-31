// TiXmlDeclaration::~TiXmlDeclaration()  Linux 0x10eb330

/* TiXmlDeclaration::~TiXmlDeclaration() */

void __thiscall TiXmlDeclaration::~TiXmlDeclaration(TiXmlDeclaration *this)

{
  undefined8 *puVar1;
  
  *(undefined ***)this = &PTR__TiXmlDeclaration_01441990;
  puVar1 = *(undefined8 **)(this + 0x60);
  if ((puVar1 != (undefined8 *)0x0) && (puVar1 != &TiXmlString::nullrep_)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined8 **)(this + 0x58);
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined8 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined8 **)(this + 0x50);
  if ((puVar1 != (undefined8 *)0x0) && (puVar1 != &TiXmlString::nullrep_)) {
    operator_delete__(puVar1);
  }
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  ::operator_delete(this);
  return;
}

