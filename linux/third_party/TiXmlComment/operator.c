// TiXmlComment::operator=(TiXmlComment const&)  Linux 0x10ea010

/* TiXmlComment::TEMPNAMEPLACEHOLDERVALUE(TiXmlComment const&) */

TiXmlComment * __thiscall TiXmlComment::operator=(TiXmlComment *this,TiXmlComment *param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  size_t sVar4;
  
  plVar3 = *(long **)(this + 0x28);
  while (plVar3 != (long *)0x0) {
    plVar1 = (long *)plVar3[9];
    (**(code **)(*plVar3 + 8))();
    plVar3 = plVar1;
  }
  lVar2 = *(long *)(param_1 + 0x38);
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  sVar4 = strlen((char *)(lVar2 + 0x10));
  TiXmlString::assign((TiXmlString *)(this + 0x38),(char *)(lVar2 + 0x10),sVar4);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  return this;
}

