// FUN_1009337f8  macOS 0x1009337f8

uint FUN_1009337f8(long param_1,float *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  float in_XMM0_Dc;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar10 = *param_2;
  if (0.99 <= fVar10) {
    fVar10 = 0.99;
  }
  iVar3 = *(int *)(param_1 + 0x148);
  fVar9 = (float)_floorf();
  fVar11 = (float)(iVar3 + -1) * fVar10 - fVar9;
  fVar10 = 1.0 - fVar11;
  lVar5 = (long)(int)(fVar9 + 0.1) * 0x10;
  uVar1 = *(undefined8 *)(param_1 + 200 + lVar5);
  uVar2 = *(undefined8 *)(param_1 + 0xd8 + lVar5);
  fVar9 = fVar11 * (float)uVar2 + fVar10 * (float)uVar1;
  fVar12 = fVar11 * (float)((ulong)uVar2 >> 0x20) + fVar10 * (float)((ulong)uVar1 >> 0x20);
  fVar10 = fVar11 * *(float *)(param_1 + 0xe0 + lVar5) + fVar10 * *(float *)(param_1 + 0xd0 + lVar5)
  ;
  if (DAT_102822d78 == '\0') {
    _powf(in_XMM0_Dc * 0.0 + 0.0);
    _powf(in_XMM0_Dc * 0.0 + 0.0);
    fVar9 = (float)_powf(fVar9,0x3ee8ba2e);
    fVar12 = (float)_powf(fVar12,0x3ee8ba2e);
    fVar10 = (float)_powf(fVar10,0x3ee8ba2e);
  }
  uVar6 = (uint)(long)(fVar9 * 256.0);
  if (0xfe < uVar6) {
    uVar6 = 0xff;
  }
  uVar7 = (uint)(long)(fVar12 * 256.0);
  if (0xfe < uVar7) {
    uVar7 = 0xff;
  }
  uVar8 = (uint)(long)(fVar10 * 256.0);
  uVar4 = 0xff;
  if (uVar8 < 0xff) {
    uVar4 = uVar8;
  }
  return uVar4 | uVar6 << 0x10 | uVar7 << 8 | 0xff000000;
}

