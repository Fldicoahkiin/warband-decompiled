// FUN_10090b7f0  macOS 0x10090b7f0

void FUN_10090b7f0(long *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  *(undefined4 *)((long)param_1 + 0xc) = 8;
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  *(undefined4 *)((long)param_1 + 0x14) = 100000000;
  param_1[3] = -0x5f5e0fffa0a1f00;
  *(undefined4 *)(param_1 + 4) = 0xfa0a1f00;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  *param_1 = (long)&PTR_FUN_1012c2580;
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  iVar1 = *(int *)(param_2 + 0x120);
  *(int *)(param_1 + 0x24) = iVar1;
  if (0 < iVar1) {
    plVar3 = param_1 + 0x12;
    plVar5 = (long *)(param_2 + 0x90);
    lVar4 = 0;
    do {
      lVar2 = *plVar5;
      plVar3[1] = plVar5[1];
      *plVar3 = lVar2;
      lVar4 = lVar4 + 1;
      plVar3 = plVar3 + 2;
      plVar5 = plVar5 + 2;
    } while (lVar4 < (int)param_1[0x24]);
  }
  *(undefined4 *)((long)param_1 + 0x124) = 0xffffffff;
  FUN_10090c132(param_1);
                    /* WARNING: Could not recover jumptable at 0x00010090b8a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))(param_1);
  return;
}

