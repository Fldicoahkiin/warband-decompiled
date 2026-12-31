// FUN_10080df20  macOS 0x10080df20

void FUN_10080df20(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  plVar4 = *(long **)(param_1 + 0x18);
  plVar6 = *(long **)(param_1 + 0x58);
  lVar7 = 0;
  if (plVar6 == (long *)0x0) {
    if (plVar4 != (long *)0x0) {
      lVar7 = 0;
      do {
        iVar1 = (**(code **)(**(long **)(param_1 + 0x50) + 0x50))
                          (*(long **)(param_1 + 0x50),plVar4,*(undefined4 *)(param_1 + 0x28));
        lVar7 = lVar7 + iVar1;
        plVar4 = (long *)*plVar4;
      } while (plVar4 != (long *)0x0);
    }
  }
  else if (plVar4 != (long *)0x0) {
    lVar7 = 0;
    while( true ) {
      iVar1 = (**(code **)(*plVar6 + 0x50))(plVar6,plVar4,0x20);
      iVar2 = (**(code **)(**(long **)(param_1 + 0x50) + 0x50))
                        (*(long **)(param_1 + 0x50),plVar4[1],*(undefined4 *)(param_1 + 0x28));
      lVar7 = (long)iVar2 + iVar1 + lVar7;
      plVar4 = (long *)*plVar4;
      if (plVar4 == (long *)0x0) break;
      plVar6 = *(long **)(param_1 + 0x58);
    }
  }
  plVar4 = *(long **)(param_1 + 0x20);
  plVar6 = *(long **)(param_1 + 0x58);
  lVar5 = 0;
  if (plVar6 == (long *)0x0) {
    if (plVar4 != (long *)0x0) {
      lVar5 = 0;
      do {
        iVar1 = (**(code **)(**(long **)(param_1 + 0x50) + 0x50))
                          (*(long **)(param_1 + 0x50),plVar4,*(undefined4 *)(param_1 + 0x28));
        lVar5 = lVar5 + iVar1;
        plVar4 = (long *)*plVar4;
      } while (plVar4 != (long *)0x0);
    }
  }
  else if (plVar4 != (long *)0x0) {
    lVar5 = 0;
    while( true ) {
      iVar1 = (**(code **)(*plVar6 + 0x50))(plVar6,plVar4,0x20);
      iVar2 = (**(code **)(**(long **)(param_1 + 0x50) + 0x50))
                        (*(long **)(param_1 + 0x50),plVar4[1],*(undefined4 *)(param_1 + 0x28));
      lVar5 = (long)iVar2 + iVar1 + lVar5;
      plVar4 = (long *)*plVar4;
      if (plVar4 == (long *)0x0) break;
      plVar6 = *(long **)(param_1 + 0x58);
    }
  }
  *param_2 = lVar5 + lVar7;
  lVar7 = *(long *)(param_1 + 0x60);
  lVar5 = *(long *)(param_1 + 0x68);
  lVar3 = lVar5 * *(long *)(param_1 + 8);
  param_2[3] = lVar3;
  param_2[1] = (lVar7 - lVar5) * *(long *)(param_1 + 8);
  param_2[5] = *(long *)(param_1 + 8);
  param_2[4] = lVar3;
  return;
}

