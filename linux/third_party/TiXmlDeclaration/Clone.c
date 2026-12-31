// TiXmlDeclaration::Clone() const  Linux 0x10ea400

/* TiXmlDeclaration::Clone() const */

TiXmlDeclaration * __thiscall TiXmlDeclaration::Clone(TiXmlDeclaration *this)

{
  TiXmlDeclaration *pTVar1;
  
  pTVar1 = ::operator_new(0x68);
  *(undefined4 *)(pTVar1 + 0xc) = 0xffffffff;
  *(undefined4 *)(pTVar1 + 8) = 0xffffffff;
  *(undefined8 *)(pTVar1 + 0x10) = 0;
  *(undefined8 **)(pTVar1 + 0x38) = &TiXmlString::nullrep_;
  *(undefined8 *)(pTVar1 + 0x18) = 0;
  *(undefined4 *)(pTVar1 + 0x20) = 5;
  *(undefined8 *)(pTVar1 + 0x28) = 0;
  *(undefined8 *)(pTVar1 + 0x30) = 0;
  *(undefined8 *)(pTVar1 + 0x40) = 0;
  *(undefined8 *)(pTVar1 + 0x48) = 0;
  *(undefined ***)pTVar1 = &PTR__TiXmlDeclaration_01441990;
  *(undefined8 **)(pTVar1 + 0x50) = &TiXmlString::nullrep_;
  *(undefined8 **)(pTVar1 + 0x58) = &TiXmlString::nullrep_;
  *(undefined8 **)(pTVar1 + 0x60) = &TiXmlString::nullrep_;
  CopyTo(this,pTVar1);
  return pTVar1;
}

