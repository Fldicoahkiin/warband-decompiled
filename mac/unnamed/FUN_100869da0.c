// FUN_100869da0  macOS 0x100869da0

void FUN_100869da0(long param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  long *plVar5;
  
  plVar1 = *(long **)(param_1 + 0x10);
  if (0 < (int)plVar1[3]) {
    plVar4 = (long *)plVar1[2];
    iVar2 = 0;
    plVar5 = plVar4;
    do {
      if (*plVar5 == *param_2) {
        if (iVar2 != -1) goto LAB_100869e05;
        break;
      }
      iVar2 = iVar2 + 1;
      plVar5 = plVar5 + 2;
    } while (iVar2 < (int)plVar1[3]);
  }
  uVar3 = (**(code **)(*plVar1 + 0x30))(plVar1);
  iVar2 = FUN_100869040(plVar1,param_2,uVar3);
  plVar4 = *(long **)(*(long *)(param_1 + 0x10) + 0x10);
LAB_100869e05:
                    /* WARNING: Could not recover jumptable at 0x000100869e2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)plVar4[(long)iVar2 * 2 + 1] + 0xb8))
            ((long *)plVar4[(long)iVar2 * 2 + 1],*(undefined4 *)(param_1 + 0x18),param_3);
  return;
}

