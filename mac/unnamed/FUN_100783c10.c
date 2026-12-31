// FUN_100783c10  macOS 0x100783c10

void FUN_100783c10(long param_1,long param_2,long param_3)

{
  sbyte sVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  long lVar10;
  uint uVar11;
  float fVar12;
  
  lVar10 = 0;
  do {
    fVar12 = (*(float *)(param_2 + 0x10 + lVar10 * 8) - *(float *)(param_3 + lVar10 * 4)) *
             *(float *)(param_3 + 0xc);
    uVar4 = (uint)fVar12 >> 0x17 & 0xff;
    uVar5 = (int)(uVar4 - 0x97) >> 0x1f;
    uVar2 = uVar4 - 0x96 & ~uVar5;
    uVar8 = 0x96 - uVar4 & uVar5;
    bVar9 = 0;
    if (0x1f < (int)uVar2) {
      bVar9 = 0x1f;
    }
    uVar11 = 0;
    if (0x1f < (int)uVar8) {
      uVar11 = 0x1f;
    }
    uVar11 = uVar11 | uVar8 & 0x1f;
    uVar6 = ~((int)ABS(fVar12) + -1 >> 0x1f) & (uint)fVar12;
    sVar1 = (sbyte)uVar11;
    bVar3 = ((byte)((int)(uVar4 - 0x97) >> 0x1f) & 0x17) - sVar1 & 0x1f;
    uVar8 = -0x800000 >> bVar3 | ~uVar5;
    uVar7 = (uVar6 & 0x7fffff | 0x800000) & uVar8;
    *(uint *)(param_1 + 0xc + lVar10 * 8) =
         (((int)(~((int)(uVar4 - 0x7f) >> 0x1f) & (1 - uVar7) + (uVar7 * 2 - 1 | (int)uVar6 >> 0x1f)
                ) >> sVar1) << (bVar9 | (byte)uVar2 & 0x1f)) -
         (~(((0x7fffffU >> bVar3 & uVar6 & uVar5) - 1 & uVar8 + 1 | uVar11 - 1) >> 0x1f) &
          (int)uVar6 >> 0x1f & 1);
    fVar12 = (*(float *)(param_2 + 0x14 + lVar10 * 8) - *(float *)(param_3 + lVar10 * 4)) *
             *(float *)(param_3 + 0xc);
    uVar4 = (uint)fVar12 >> 0x17 & 0xff;
    uVar5 = (int)(uVar4 - 0x97) >> 0x1f;
    uVar2 = uVar4 - 0x96 & ~uVar5;
    uVar8 = 0x96 - uVar4 & uVar5;
    bVar9 = 0;
    if (0x1f < (int)uVar2) {
      bVar9 = 0x1f;
    }
    uVar11 = 0;
    if (0x1f < (int)uVar8) {
      uVar11 = 0x1f;
    }
    uVar11 = uVar11 | uVar8 & 0x1f;
    uVar6 = ~((int)ABS(fVar12) + -1 >> 0x1f) & (uint)fVar12;
    sVar1 = (sbyte)uVar11;
    bVar3 = ((byte)((int)(uVar4 - 0x97) >> 0x1f) & 0x17) - sVar1 & 0x1f;
    uVar8 = -0x800000 >> bVar3 | ~uVar5;
    uVar7 = (uVar6 & 0x7fffff | 0x800000) & uVar8;
    *(uint *)(param_1 + 0x10 + lVar10 * 8) =
         ((((int)(~((int)(uVar4 - 0x7f) >> 0x1f) &
                 (1 - uVar7) + (uVar7 * 2 - 1 | (int)uVar6 >> 0x1f)) >> sVar1) <<
          (bVar9 | (byte)uVar2 & 0x1f)) -
         (~(((0x7fffffU >> bVar3 & uVar6 & uVar5) - 1 & uVar8 + 1 | uVar11 - 1) >> 0x1f) &
          (int)uVar6 >> 0x1f & 1)) + 1;
    lVar10 = lVar10 + 1;
  } while (lVar10 != 3);
  return;
}

