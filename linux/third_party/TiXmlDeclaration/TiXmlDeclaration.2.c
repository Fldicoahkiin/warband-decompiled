// TiXmlDeclaration::TiXmlDeclaration(TiXmlDeclaration const&)  Linux 0x10ea2d0

/* TiXmlDeclaration::TiXmlDeclaration(TiXmlDeclaration const&) */

void __thiscall TiXmlDeclaration::TiXmlDeclaration(TiXmlDeclaration *this,TiXmlDeclaration *param_1)

{
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 **)(this + 0x38) = &TiXmlString::nullrep_;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 5;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined ***)this = &PTR__TiXmlDeclaration_01441990;
  *(undefined8 **)(this + 0x50) = &TiXmlString::nullrep_;
  *(undefined8 **)(this + 0x58) = &TiXmlString::nullrep_;
  *(undefined8 **)(this + 0x60) = &TiXmlString::nullrep_;
                    /* try { // try from 010ea34b to 010ea34f has its CatchHandler @ 010ea357 */
  CopyTo(param_1,this);
  return;
}

