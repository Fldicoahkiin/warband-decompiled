// FUN_10090c132  macOS 0x10090c132

void FUN_10090c132(long param_1)

{
  long lVar1;
  ulong uVar2;
  float *pfVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar2 = (ulong)*(uint *)(param_1 + 0x120);
  if (0 < (int)*(uint *)(param_1 + 0x120)) {
    pfVar3 = (float *)(param_1 + 0xec);
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      lVar1 = (long)(int)((long)((ulong)(uint)((int)uVar4 >> 0x1f) << 0x20 | uVar4 & 0xffffffff) %
                         (long)(int)uVar2) * 0x10;
      fVar5 = *(float *)(param_1 + 0x54 + lVar1) - pfVar3[-0x26];
      fVar8 = *(float *)(param_1 + 0x58 + lVar1) - pfVar3[-0x25];
      fVar9 = *(float *)(param_1 + 0x50 + lVar1) - pfVar3[-0x27];
      fVar6 = (float)*(undefined8 *)(param_1 + 0xd4);
      fVar10 = (float)((ulong)*(undefined8 *)(param_1 + 0xd4) >> 0x20);
      fVar7 = fVar6 * fVar8 - fVar10 * fVar5;
      fVar6 = fVar5 * *(float *)(param_1 + 0xd0) - fVar9 * fVar6;
      *(ulong *)(pfVar3 + -3) = CONCAT44(fVar10 * fVar9 - *(float *)(param_1 + 0xd0) * fVar8,fVar7);
      *(ulong *)(pfVar3 + -1) = (ulong)(uint)fVar6;
      fVar5 = pfVar3[-2];
      fVar10 = fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7;
      *pfVar3 = fVar10;
      if (fVar10 <= 0.0) {
        pfVar3[-3] = 0.0;
        pfVar3[-2] = 1.0;
        pfVar3[-1] = 0.0;
      }
      else {
        fVar10 = 1.0 / SQRT(fVar10);
        pfVar3[-3] = fVar7 * fVar10;
        pfVar3[-2] = fVar5 * fVar10;
        pfVar3[-1] = fVar6 * fVar10;
      }
      uVar2 = (ulong)*(int *)(param_1 + 0x120);
      pfVar3 = pfVar3 + 4;
    } while ((long)uVar4 < (long)uVar2);
  }
  return;
}

