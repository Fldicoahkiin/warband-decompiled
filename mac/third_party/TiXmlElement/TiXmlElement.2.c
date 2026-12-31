// TiXmlElement::TiXmlElement(TiXmlElement const&)  macOS 0x100a23b10

void FUN_100a23b10(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  
  *param_1 = &PTR_FUN_100dd3cd0;
  plVar1 = (long *)param_1[5];
  while (plVar1 != (long *)0x0) {
    lVar2 = *plVar1;
    plVar1 = (long *)plVar1[9];
    (**(code **)(lVar2 + 8))();
  }
  param_1[6] = 0;
  param_1[5] = 0;
  plVar1 = param_1 + 10;
  plVar3 = (long *)param_1[0x11];
  while ((plVar3 != plVar1 && (plVar3 != (long *)0x0))) {
    plVar5 = plVar3;
    do {
      plVar4 = plVar5;
      if (plVar4 == plVar1) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("Remove","/Users/admin/Develop/MBExp/tinyxml/tinyxml.cpp",0x60a,"0");
      }
      plVar5 = (long *)plVar4[7];
    } while (plVar4 != plVar3);
    lVar2 = plVar3[6];
    *(long **)(lVar2 + 0x38) = (long *)plVar4[7];
    *(long *)(plVar4[7] + 0x30) = lVar2;
    plVar4[7] = 0;
    plVar3[6] = 0;
    (**(code **)(*plVar3 + 8))();
    plVar3 = (long *)param_1[0x11];
  }
  FUN_100a23a16(plVar1);
  FUN_100a23abe(param_1);
  return;
}

