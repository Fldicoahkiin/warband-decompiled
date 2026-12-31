// TiXmlNode::NextSiblingElement() const  Linux 0x10e8550

/* TiXmlNode::NextSiblingElement() const */

undefined8 __thiscall TiXmlNode::NextSiblingElement(TiXmlNode *this)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  
  plVar1 = *(long **)(this + 0x48);
  while( true ) {
    if (plVar1 == (long *)0x0) {
      return 0;
    }
    lVar2 = (**(code **)(*plVar1 + 0x28))(plVar1);
    if (lVar2 != 0) break;
    plVar1 = (long *)plVar1[9];
  }
                    /* WARNING: Could not recover jumptable at 0x010e8582. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*plVar1 + 0x28))(plVar1);
  return uVar3;
}

