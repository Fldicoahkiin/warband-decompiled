// TiXmlDocument::TiXmlDocument(char const*)  Linux 0x10e8fc0

/* TiXmlDocument::TiXmlDocument(char const*) */

void __thiscall TiXmlDocument::TiXmlDocument(TiXmlDocument *this,char *param_1)

{
  size_t sVar1;
  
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
  sVar1 = strlen(param_1);
                    /* try { // try from 010e9053 to 010e9072 has its CatchHandler @ 010e9088 */
  TiXmlString::assign((TiXmlString *)(this + 0x38),param_1,sVar1);
  this[0x50] = (TiXmlDocument)0x0;
  *(undefined4 *)(this + 0x54) = 0;
  TiXmlString::assign((TiXmlString *)(this + 0x58),"",0);
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 100) = 0;
  return;
}

