// TiXmlPrinter::VisitEnter(TiXmlElement const&, TiXmlAttribute const*)  Linux 0x10e9a10

/* TiXmlPrinter::VisitEnter(TiXmlElement const&, TiXmlAttribute const*) */

undefined8 __thiscall
TiXmlPrinter::VisitEnter(TiXmlPrinter *this,TiXmlElement *param_1,TiXmlAttribute *param_2)

{
  TiXmlString *this_00;
  TiXmlAttribute *pTVar1;
  size_t sVar2;
  long lVar3;
  int iVar4;
  
  iVar4 = 0;
  this_00 = (TiXmlString *)(this + 0x10);
  if (0 < *(int *)(this + 8)) {
    do {
      iVar4 = iVar4 + 1;
      TiXmlString::append(this_00,(char *)(*(ulong **)(this + 0x18) + 2),**(ulong **)(this + 0x18));
    } while (iVar4 < *(int *)(this + 8));
  }
  TiXmlString::append(this_00,"<",1);
  lVar3 = *(long *)(param_1 + 0x38);
  sVar2 = strlen((char *)(lVar3 + 0x10));
  TiXmlString::append(this_00,(char *)(lVar3 + 0x10),sVar2);
  pTVar1 = param_2;
  while (pTVar1 != (TiXmlAttribute *)0x0) {
    do {
      TiXmlString::append(this_00," ",1);
      TiXmlAttribute::Print(param_2,(_IO_FILE *)0x0,0,this_00);
      param_2 = *(TiXmlAttribute **)(param_2 + 0x38);
    } while (**(long **)(param_2 + 0x28) != 0);
    pTVar1 = (TiXmlAttribute *)**(long **)(param_2 + 0x20);
  }
  if (*(long *)(param_1 + 0x28) == 0) {
    TiXmlString::append(this_00," />",3);
  }
  else {
    TiXmlString::append(this_00,">",1);
    lVar3 = (**(code **)(**(long **)(param_1 + 0x28) + 0x40))();
    if (((lVar3 != 0) && (*(long **)(param_1 + 0x28) == *(long **)(param_1 + 0x30))) &&
       (lVar3 = (**(code **)(**(long **)(param_1 + 0x28) + 0x40))(), *(char *)(lVar3 + 0x50) == '\0'
       )) {
      this[0xc] = (TiXmlPrinter)0x1;
      goto LAB_010e9b06;
    }
  }
  TiXmlString::append(this_00,(char *)(*(ulong **)(this + 0x20) + 2),**(ulong **)(this + 0x20));
LAB_010e9b06:
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return 1;
}

