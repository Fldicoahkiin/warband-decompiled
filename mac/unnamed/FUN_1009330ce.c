// FUN_1009330ce  macOS 0x1009330ce

void FUN_1009330ce(long param_1,long param_2,undefined8 param_3,long param_4)

{
  float fVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  FUN_1008d8058();
  lVar6 = *(long *)(param_2 + 0x1e8);
  lVar7 = *(long *)(param_2 + 0x1f0);
  if (lVar7 != lVar6) {
    uVar5 = (ulong)*(uint *)(param_1 + 0x168);
    uVar8 = 0;
    do {
      if (0 < (int)uVar5) {
        fVar9 = *(float *)(lVar6 + 8 + uVar8 * 0x18);
        fVar10 = *(float *)(lVar6 + uVar8 * 0x18);
        fVar11 = *(float *)(lVar6 + 4 + uVar8 * 0x18);
        lVar6 = 0x50;
        lVar7 = 0;
        do {
          lVar3 = *(long *)(param_1 + 0x170);
          lVar4 = *(long *)(lVar3 + lVar6 * 4);
          fVar1 = *(float *)(lVar4 + uVar8 * 0xc);
          uVar2 = *(undefined8 *)(lVar4 + 4 + uVar8 * 0xc);
          fVar12 = (float)uVar2;
          fVar13 = (float)((ulong)uVar2 >> 0x20);
          if (1e-10 < fVar13 * fVar13 + fVar1 * fVar1 + fVar12 * fVar12) {
            fVar14 = *(float *)(lVar3 + -0xc + lVar6 * 4);
            fVar14 = (*(float *)(lVar3 + -8 + lVar6 * 4) - fVar14) * *(float *)(param_4 + lVar7 * 4)
                     + fVar14;
            fVar10 = fVar10 + fVar1 * fVar14;
            fVar11 = fVar11 + fVar12 * fVar14;
            fVar9 = fVar9 + fVar13 * fVar14;
          }
          lVar3 = *(long *)(param_2 + 0x1e8);
          *(float *)(lVar3 + uVar8 * 0x18) = fVar10;
          *(float *)(lVar3 + 4 + uVar8 * 0x18) = fVar11;
          *(float *)(lVar3 + 8 + uVar8 * 0x18) = fVar9;
          *(float *)(lVar3 + 0xc + uVar8 * 0x18) = fVar10;
          *(float *)(lVar3 + 0x10 + uVar8 * 0x18) = fVar11;
          *(float *)(lVar3 + 0x14 + uVar8 * 0x18) = fVar9;
          lVar7 = lVar7 + 1;
          uVar5 = (ulong)*(int *)(param_1 + 0x168);
          lVar6 = lVar6 + 0x52;
        } while (lVar7 < (long)uVar5);
        lVar6 = *(long *)(param_2 + 0x1e8);
        lVar7 = *(long *)(param_2 + 0x1f0);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < (ulong)((lVar7 - lVar6 >> 3) * -0x5555555555555555));
  }
  return;
}

