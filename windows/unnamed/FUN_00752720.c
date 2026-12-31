// FUN_00752720  Windows 0x752720

int __thiscall FUN_00752720(int param_1,undefined4 *param_2)

{
  undefined2 extraout_var;
  undefined4 *puVar1;
  int iVar2;
  float10 fVar3;
  float10 extraout_ST1;
  
  fVar3 = (float10)FUN_007525a0();
  if ((float10)0 == fVar3) {
    fVar3 = (float10)FUN_007525a0();
    if (fVar3 == extraout_ST1) {
      return CONCAT22(extraout_var,
                      (ushort)(fVar3 < extraout_ST1) << 8 |
                      (ushort)(NAN(fVar3) || NAN(extraout_ST1)) << 10 |
                      (ushort)(fVar3 == extraout_ST1) << 0xe);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 8) * 0x20 + *(int *)(param_1 + 0x10));
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  puVar1[3] = param_2[3];
  puVar1[4] = param_2[4];
  puVar1[5] = param_2[5];
  puVar1[6] = param_2[6];
  puVar1[7] = param_2[7];
  iVar2 = *(int *)(param_1 + 8) + 1;
  *(int *)(param_1 + 8) = iVar2 % *(int *)(param_1 + 0xc);
  return iVar2 / *(int *)(param_1 + 0xc);
}

