// FUN_10090c0b4  macOS 0x10090c0b4

void FUN_10090c0b4(long *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 8);
  iVar1 = *(int *)(param_2 + 0x120);
  *(int *)(param_1 + 0x24) = iVar1;
  if (0 < iVar1) {
    plVar3 = param_1 + 0x12;
    plVar4 = (long *)(param_2 + 0x90);
    lVar5 = 0;
    do {
      lVar2 = *plVar4;
      plVar3[1] = plVar4[1];
      *plVar3 = lVar2;
      lVar5 = lVar5 + 1;
      plVar3 = plVar3 + 2;
      plVar4 = plVar4 + 2;
    } while (lVar5 < (int)param_1[0x24]);
  }
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((long)param_1 + 0x124) = 0xffffffff;
  FUN_10090c132(param_1);
                    /* WARNING: Could not recover jumptable at 0x00010090c12f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))(param_1);
  return;
}

