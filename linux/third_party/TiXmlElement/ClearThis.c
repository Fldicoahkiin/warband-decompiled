// TiXmlElement::ClearThis()  Linux 0x10ea790

/* TiXmlElement::ClearThis() */

void __thiscall TiXmlElement::ClearThis(TiXmlElement *this)

{
  long *plVar1;
  TiXmlAttribute *pTVar2;
  long *plVar3;
  
  plVar3 = *(long **)(this + 0x28);
  while (plVar3 != (long *)0x0) {
    plVar1 = (long *)plVar3[9];
    (**(code **)(*plVar3 + 8))();
    plVar3 = plVar1;
  }
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  while ((pTVar2 = *(TiXmlAttribute **)(this + 0x88), pTVar2 != (TiXmlAttribute *)0x0 &&
         (pTVar2 != (TiXmlAttribute *)(this + 0x50)))) {
    TiXmlAttributeSet::Remove((TiXmlAttributeSet *)(this + 0x50),pTVar2);
    (**(code **)(*(long *)pTVar2 + 8))(pTVar2);
  }
  return;
}

