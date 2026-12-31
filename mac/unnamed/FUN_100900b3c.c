// FUN_100900b3c  macOS 0x100900b3c

void FUN_100900b3c(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 8);
  lVar1 = *(long *)(param_2 + 0x70);
  lVar2 = *(long *)(param_2 + 0x78);
  param_1[0xf] = lVar2;
  param_1[0xe] = lVar1;
  lVar3 = *(long *)(param_2 + 0x80);
  lVar4 = *(long *)(param_2 + 0x88);
  param_1[0x11] = lVar4;
  param_1[0x10] = lVar3;
  param_1[0xb] = lVar2;
  param_1[10] = lVar1;
  param_1[0xd] = lVar4;
  param_1[0xc] = lVar3;
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_2 + 0x90);
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
                    /* WARNING: Could not recover jumptable at 0x000100900b98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))();
  return;
}

