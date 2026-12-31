// TiXmlDeclaration::TiXmlDeclaration(char const*, char const*, char const*)  Linux 0x10ea120

/* TiXmlDeclaration::TiXmlDeclaration(char const*, char const*, char const*) */

void __thiscall
TiXmlDeclaration::TiXmlDeclaration(TiXmlDeclaration *this,char *param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  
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
  sVar1 = strlen(param_1);
                    /* try { // try from 010ea1b4 to 010ea1e6 has its CatchHandler @ 010ea1f2 */
  TiXmlString::assign((TiXmlString *)(this + 0x50),param_1,sVar1);
  sVar1 = strlen(param_2);
  TiXmlString::assign((TiXmlString *)(this + 0x58),param_2,sVar1);
  sVar1 = strlen(param_3);
  TiXmlString::assign((TiXmlString *)(this + 0x60),param_3,sVar1);
  return;
}

