// FUN_100a5b678  macOS 0x100a5b678

void FUN_100a5b678(long *param_1,float *param_2)

{
  long lVar1;
  ulong uVar2;
  
  if (param_1[0xb] != param_1[10]) {
    lVar1 = 0;
    uVar2 = 0;
    do {
      *(float *)(param_1[0xd] + lVar1) = *param_2 * *(float *)(param_1[0xd] + lVar1);
      *(float *)(param_1[0xd] + 4 + lVar1) = param_2[1] * *(float *)(param_1[0xd] + 4 + lVar1);
      *(float *)(param_1[0xd] + 8 + lVar1) = param_2[2] * *(float *)(param_1[0xd] + 8 + lVar1);
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x10;
    } while (uVar2 < (ulong)(param_1[0xb] - param_1[10] >> 4));
  }
                    /* WARNING: Could not recover jumptable at 0x000100a5b6e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))();
  return;
}

