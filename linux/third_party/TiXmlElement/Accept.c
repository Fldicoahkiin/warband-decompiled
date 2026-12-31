// TiXmlElement::Accept(TiXmlVisitor*) const  Linux 0x10e7230

/* TiXmlElement::Accept(TiXmlVisitor*) const */

void __thiscall TiXmlElement::Accept(TiXmlElement *this,TiXmlVisitor *param_1)

{
  long *plVar1;
  char cVar2;
  TiXmlElement *pTVar3;
  
  pTVar3 = (TiXmlElement *)0x0;
  if (*(TiXmlElement **)(this + 0x88) != this + 0x50) {
    pTVar3 = *(TiXmlElement **)(this + 0x88);
  }
  cVar2 = (**(code **)(*(long *)param_1 + 0x20))(param_1,this,pTVar3);
  if (cVar2 != '\0') {
    plVar1 = *(long **)(this + 0x28);
    while ((plVar1 != (long *)0x0 &&
           (cVar2 = (**(code **)(*plVar1 + 0x88))(plVar1,param_1), cVar2 != '\0'))) {
      plVar1 = (long *)plVar1[9];
    }
  }
                    /* WARNING: Could not recover jumptable at 0x010e729e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0x28))(param_1,this);
  return;
}

