// TiXmlPrinter::Visit(TiXmlComment const&)  Linux 0x10e76a0

/* TiXmlPrinter::Visit(TiXmlComment const&) */

undefined8 __thiscall TiXmlPrinter::Visit(TiXmlPrinter *this,TiXmlComment *param_1)

{
  TiXmlString *this_00;
  long lVar1;
  size_t sVar2;
  int iVar3;
  
  this_00 = (TiXmlString *)(this + 0x10);
  if (0 < *(int *)(this + 8)) {
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      TiXmlString::append(this_00,(char *)(*(ulong **)(this + 0x18) + 2),**(ulong **)(this + 0x18));
    } while (iVar3 < *(int *)(this + 8));
  }
  TiXmlString::append(this_00,"<!--",4);
  lVar1 = *(long *)(param_1 + 0x38);
  sVar2 = strlen((char *)(lVar1 + 0x10));
  TiXmlString::append(this_00,(char *)(lVar1 + 0x10),sVar2);
  TiXmlString::append(this_00,"-->",3);
  TiXmlString::append(this_00,(char *)(*(ulong **)(this + 0x20) + 2),**(ulong **)(this + 0x20));
  return 1;
}

