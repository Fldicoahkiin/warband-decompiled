// FUN_004a55d0  Windows 0x4a55d0

uint FUN_004a55d0(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  char cVar3;
  undefined3 extraout_var;
  uint uVar4;
  
  cVar3 = FUN_00490c00(param_1,param_2);
  uVar4 = CONCAT31(extraout_var,cVar3);
  if (cVar3 != '\0') {
    iVar1 = *(int *)(param_1 + 0x34);
    fVar2 = ABS(param_2[2] -
                (*(float *)(iVar1 + 0xc) -
                ((*param_2 - *(float *)(iVar1 + 4)) * *(float *)(param_1 + 0x28) +
                (param_2[1] - *(float *)(iVar1 + 8)) * *(float *)(param_1 + 0x2c)) /
                *(float *)(param_1 + 0x30)));
    uVar4 = CONCAT22((short)((uint)(iVar1 + 4) >> 0x10),
                     (ushort)(fVar2 < 1.5) << 8 | (ushort)NAN(fVar2) << 10 |
                     (ushort)(fVar2 == 1.5) << 0xe);
    if (fVar2 < 1.5) {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}

