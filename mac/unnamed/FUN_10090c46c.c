// FUN_10090c46c  macOS 0x10090c46c

void FUN_10090c46c(long *param_1,long param_2)

{
  long lVar1;
  
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 8);
  lVar1 = *(long *)(param_2 + 0x50);
  param_1[0xb] = *(long *)(param_2 + 0x58);
  param_1[10] = lVar1;
  lVar1 = *(long *)(param_2 + 0x50);
  param_1[0xd] = *(long *)(param_2 + 0x58);
  param_1[0xc] = lVar1;
  *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
                    /* WARNING: Could not recover jumptable at 0x00010090c4a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))();
  return;
}

