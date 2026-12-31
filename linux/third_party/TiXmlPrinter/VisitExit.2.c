// TiXmlPrinter::VisitExit(TiXmlElement const&)  Linux 0x10e7740

/* TiXmlPrinter::VisitExit(TiXmlElement const&) */

undefined8 __thiscall TiXmlPrinter::VisitExit(TiXmlPrinter *this,TiXmlElement *param_1)

{
  int iVar1;
  long lVar2;
  size_t sVar3;
  int iVar4;
  TiXmlString *this_00;
  
  iVar1 = *(int *)(this + 8);
  lVar2 = *(long *)(param_1 + 0x28);
  *(int *)(this + 8) = iVar1 + -1;
  if (lVar2 == 0) {
    return 1;
  }
  if (this[0xc] == (TiXmlPrinter)0x0) {
    iVar4 = 0;
    if (0 < iVar1 + -1) {
      do {
        iVar4 = iVar4 + 1;
        TiXmlString::append((TiXmlString *)(this + 0x10),(char *)(*(ulong **)(this + 0x18) + 2),
                            **(ulong **)(this + 0x18));
      } while (iVar4 < *(int *)(this + 8));
    }
  }
  else {
    this[0xc] = (TiXmlPrinter)0x0;
  }
  this_00 = (TiXmlString *)(this + 0x10);
  TiXmlString::append(this_00,"</",2);
  lVar2 = *(long *)(param_1 + 0x38);
  sVar3 = strlen((char *)(lVar2 + 0x10));
  TiXmlString::append(this_00,(char *)(lVar2 + 0x10),sVar3);
  TiXmlString::append(this_00,">",1);
  TiXmlString::append(this_00,(char *)(*(ulong **)(this + 0x20) + 2),**(ulong **)(this + 0x20));
  return 1;
}

