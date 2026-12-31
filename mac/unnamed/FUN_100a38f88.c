// FUN_100a38f88  macOS 0x100a38f88

float FUN_100a38f88(undefined8 param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  iVar4 = *(int *)(param_2 + 0x70);
  fVar9 = (float)*param_3;
  fVar7 = (float)((ulong)*param_3 >> 0x20);
  if ((long)iVar4 < 1) {
    bVar6 = true;
    fVar8 = 0.0;
  }
  else {
    bVar6 = true;
    uVar5 = 0;
    fVar8 = 0.0;
    do {
      lVar1 = uVar5 * 8;
      uVar5 = uVar5 + 1;
      uVar2 = *(undefined8 *)(*(long *)(param_2 + 0x50 + lVar1) + 8);
      uVar3 = *(undefined8 *)
               (*(long *)(param_2 + 0x50 +
                         (long)(int)((long)((ulong)(uint)((int)uVar5 >> 0x1f) << 0x20 |
                                           uVar5 & 0xffffffff) % (long)iVar4) * 8) + 8);
      fVar13 = (float)uVar2;
      fVar11 = (float)uVar3 - fVar13;
      fVar14 = (float)((ulong)uVar2 >> 0x20);
      fVar12 = (float)((ulong)uVar3 >> 0x20) - fVar14;
      fVar10 = SQRT(fVar12 * fVar12 + fVar11 * fVar11);
      if (fVar10 <= 0.0) {
        fVar11 = 0.0;
        fVar12 = 1.0;
      }
      else {
        fVar11 = fVar11 / fVar10;
        fVar12 = fVar12 / fVar10;
      }
      fVar10 = fVar12 * (fVar9 - fVar13) - fVar11 * (fVar7 - fVar14);
      if ((0.0 <= fVar10) && (bVar6 = false, fVar8 < fVar10)) {
        fVar8 = fVar10;
      }
    } while ((long)iVar4 != uVar5);
  }
  if (bVar6) {
    fVar8 = 0.0;
  }
  uVar2 = *(undefined8 *)(*(long *)(param_2 + 0x50) + 8);
  fVar9 = *(float *)(param_3 + 1) -
          (*(float *)(*(long *)(param_2 + 0x50) + 0x10) -
          ((float)((ulong)*(undefined8 *)(param_2 + 0x44) >> 0x20) *
           (fVar7 - (float)((ulong)uVar2 >> 0x20)) +
          (float)*(undefined8 *)(param_2 + 0x44) * (fVar9 - (float)uVar2)) /
          *(float *)(param_2 + 0x4c));
  return ABS((float)(~-(uint)(fVar9 < 0.1) & (uint)fVar9 & -(uint)(-1.0 < fVar9) |
                    ~-(uint)(-1.0 < fVar9) & (uint)fVar9)) + fVar8;
}

