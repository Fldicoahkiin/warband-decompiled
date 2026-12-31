// TiXmlAttribute::~TiXmlAttribute()  Linux 0x10ed610

/* TiXmlAttribute::~TiXmlAttribute() */

void __thiscall TiXmlAttribute::~TiXmlAttribute(TiXmlAttribute *this)

{
  undefined8 *puVar1;
  
  *(undefined ***)this = &PTR__TiXmlAttribute_01442428;
  puVar1 = *(undefined8 **)(this + 0x28);
  if ((puVar1 != (undefined8 *)0x0) && (puVar1 != &TiXmlString::nullrep_)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined8 **)(this + 0x20);
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined8 *)0x0)) {
    operator_delete__(puVar1);
  }
  ::operator_delete(this);
  return;
}

