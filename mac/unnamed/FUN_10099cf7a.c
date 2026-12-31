// FUN_10099cf7a  macOS 0x10099cf7a

void FUN_10099cf7a(long param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = *(int *)(param_1 + 0x290 + (long)param_2 * 4);
  iVar2 = 100;
  if (param_3 < 0x65) {
    iVar2 = param_3;
  }
  iVar3 = 0;
  if (0 < param_3) {
    iVar3 = iVar2;
  }
  *(int *)(param_1 + 0x290 + (long)param_2 * 4) = iVar3;
  fVar5 = *(float *)(param_1 + 0x2d8);
  if ((param_2 == 1) && (iVar1 < iVar3)) {
    fVar5 = fVar5 + 0.0;
    *(float *)(param_1 + 0x2d8) = fVar5;
  }
  uVar4 = *(ushort *)(param_1 + 0x2b2) & 0xf;
  if ((int)DAT_103838aec < (int)uVar4) {
    uVar4 = DAT_103838aec;
  }
  fVar6 = (float)(int)(*(int *)(param_1 + 0x290) + 0x23 + uVar4 * 2);
  if (fVar6 < fVar5) {
    *(float *)(param_1 + 0x2d8) = fVar6;
  }
  return;
}

