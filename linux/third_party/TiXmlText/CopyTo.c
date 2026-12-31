// TiXmlText::CopyTo(TiXmlText*) const  Linux 0x10ea0d0

/* TiXmlText::CopyTo(TiXmlText*) const */

void __thiscall TiXmlText::CopyTo(TiXmlText *this,TiXmlText *param_1)

{
  long lVar1;
  size_t sVar2;
  
  lVar1 = *(long *)(this + 0x38);
  sVar2 = strlen((char *)(lVar1 + 0x10));
  TiXmlString::assign((TiXmlString *)(param_1 + 0x38),(char *)(lVar1 + 0x10),sVar2);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
  param_1[0x50] = this[0x50];
  return;
}

