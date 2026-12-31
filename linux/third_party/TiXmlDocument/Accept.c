// TiXmlDocument::Accept(TiXmlVisitor*) const  Linux 0x10e9720

/* TiXmlDocument::Accept(TiXmlVisitor*) const */

void __thiscall TiXmlDocument::Accept(TiXmlDocument *this,TiXmlVisitor *param_1)

{
  long *plVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*(long *)param_1 + 0x10))(param_1,this);
  if (cVar2 != '\0') {
    plVar1 = *(long **)(this + 0x28);
    while ((plVar1 != (long *)0x0 &&
           (cVar2 = (**(code **)(*plVar1 + 0x88))(plVar1,param_1), cVar2 != '\0'))) {
      plVar1 = (long *)plVar1[9];
    }
  }
                    /* WARNING: Could not recover jumptable at 0x010e977e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0x18))(param_1,this);
  return;
}

