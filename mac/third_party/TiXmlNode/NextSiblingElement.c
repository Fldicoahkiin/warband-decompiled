// TiXmlNode::NextSiblingElement() const  macOS 0x100a24e12

void FUN_100a24e12(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  
  if ((param_2 == 0) || (plVar3 = *(long **)(param_2 + 0x28), plVar3 == (long *)0x0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    do {
      lVar1 = (**(code **)(*plVar3 + 0x28))(plVar3);
      if (lVar1 != 0) {
        uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3);
        break;
      }
      plVar3 = (long *)plVar3[9];
    } while (plVar3 != (long *)0x0);
  }
  *param_1 = uVar2;
  return;
}

