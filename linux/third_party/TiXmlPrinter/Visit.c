// TiXmlPrinter::Visit(TiXmlDeclaration const&)  Linux 0x10e7330

/* TiXmlPrinter::Visit(TiXmlDeclaration const&) */

undefined8 __thiscall TiXmlPrinter::Visit(TiXmlPrinter *this,TiXmlDeclaration *param_1)

{
  TiXmlString *this_00;
  int iVar1;
  
  this_00 = (TiXmlString *)(this + 0x10);
  if (0 < *(int *)(this + 8)) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      TiXmlString::append(this_00,(char *)(*(ulong **)(this + 0x18) + 2),**(ulong **)(this + 0x18));
    } while (iVar1 < *(int *)(this + 8));
  }
  (**(code **)(*(long *)param_1 + 0x90))(param_1,0,0,this_00);
  TiXmlString::append(this_00,(char *)(*(ulong **)(this + 0x20) + 2),**(ulong **)(this + 0x20));
  return 1;
}

