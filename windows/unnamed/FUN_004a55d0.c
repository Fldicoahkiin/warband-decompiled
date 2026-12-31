// FUN_004a55d0  Windows 0x4a55d0

uint FUN_004a55d0(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  
  uVar3 = FUN_00490c00(param_1,param_2);
  if ((char)uVar3 != '\0') {
    iVar1 = *(int *)(param_1 + 0x34);
    fVar2 = ABS(param_2[2] -
                (*(float *)(iVar1 + 0xc) -
                ((*param_2 - *(float *)(iVar1 + 4)) * *(float *)(param_1 + 0x28) +
                (param_2[1] - *(float *)(iVar1 + 8)) * *(float *)(param_1 + 0x2c)) /
                *(float *)(param_1 + 0x30)));
    uVar3 = CONCAT22((short)((uint)(iVar1 + 4) >> 0x10),
                     (ushort)(fVar2 < 1.5) << 8 | (ushort)NAN(fVar2) << 10 |
                     (ushort)(fVar2 == 1.5) << 0xe);
    if (fVar2 < 1.5) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}

