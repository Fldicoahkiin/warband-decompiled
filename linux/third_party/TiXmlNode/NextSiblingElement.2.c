// TiXmlNode::NextSiblingElement(char const*) const  Linux 0x10e8590

/* TiXmlNode::NextSiblingElement(char const*) const */

undefined8 __thiscall TiXmlNode::NextSiblingElement(TiXmlNode *this,char *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  
  plVar4 = *(long **)(this + 0x48);
  while( true ) {
    if (plVar4 == (long *)0x0) {
      return 0;
    }
    iVar1 = strcmp((char *)(plVar4[7] + 0x10),param_1);
    if (iVar1 == 0) break;
    plVar4 = (long *)plVar4[9];
  }
  do {
    lVar2 = (**(code **)(*plVar4 + 0x28))(plVar4);
    if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x010e8616. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4);
      return uVar3;
    }
    do {
      plVar4 = (long *)plVar4[9];
      if (plVar4 == (long *)0x0) {
        return 0;
      }
      iVar1 = strcmp((char *)(plVar4[7] + 0x10),param_1);
    } while (iVar1 != 0);
  } while( true );
}

