// TiXmlComment::TiXmlComment(TiXmlComment const&)  Linux 0x10e9f60

/* TiXmlComment::TiXmlComment(TiXmlComment const&) */

void __thiscall TiXmlComment::TiXmlComment(TiXmlComment *this,TiXmlComment *param_1)

{
  long lVar1;
  size_t sVar2;
  
  *(undefined8 **)(this + 0x38) = &TiXmlString::nullrep_;
  lVar1 = *(long *)(param_1 + 0x38);
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 2;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined ***)this = &PTR__TiXmlComment_01441850;
  sVar2 = strlen((char *)(lVar1 + 0x10));
                    /* try { // try from 010e9fd8 to 010e9fdc has its CatchHandler @ 010e9ff4 */
  TiXmlString::assign((TiXmlString *)(this + 0x38),(char *)(lVar1 + 0x10),sVar2);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  return;
}

