// FUN_100933a4a  macOS 0x100933a4a

void FUN_100933a4a(long param_1,long param_2,long param_3,int *param_4,long param_5)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  
  FUN_1008d8058(param_2);
  lVar6 = *(long *)(param_2 + 0x1e8);
  lVar7 = *(long *)(param_2 + 0x1f0);
  for (lVar4 = **(long **)(*(long *)(param_1 + 0x160) + 0x48); *(char *)(lVar4 + 0x231) == '\0';
      lVar4 = *(long *)(lVar4 + 0xb0)) {
  }
  iVar3 = (int)((ulong)(lVar7 - lVar6) >> 3) * -0x55555555;
  iVar2 = *param_4;
  if (((long)iVar2 < 0) || (*(int *)(param_3 + 0x98 + (long)iVar2 * 4) != iVar3)) {
    uVar8 = 0;
    do {
      if (*(int *)(param_3 + 0x98 + uVar8 * 4) == iVar3) goto LAB_100933ad7;
      bVar9 = uVar8 < 4;
      uVar8 = uVar8 + 1;
    } while (bVar9);
    uVar8 = 0;
LAB_100933ad7:
    iVar2 = (int)uVar8;
    if (*(int *)(param_3 + 0x98 + (long)iVar2 * 4) != iVar3) {
      return;
    }
  }
  if (lVar7 != lVar6) {
    iVar3 = *(int *)(param_1 + 0x168);
    uVar8 = 0;
    do {
      if (0 < iVar3) {
        lVar6 = 0x50;
        lVar4 = 0;
        do {
          lVar7 = *(long *)(param_1 + 0x170);
          lVar1 = *(long *)(lVar7 + lVar6 * 4);
          lVar5 = (long)*(int *)(*(long *)(param_3 + 0xb0 + (long)iVar2 * 8) + uVar8 * 4);
          uVar14 = *(undefined8 *)(lVar1 + lVar5 * 0xc);
          fVar11 = (float)uVar14;
          fVar12 = (float)((ulong)uVar14 >> 0x20);
          fVar10 = *(float *)(lVar1 + 8 + lVar5 * 0xc);
          if (1e-10 < fVar10 * fVar10 + fVar12 * fVar12 + fVar11 * fVar11) {
            fVar15 = *(float *)(lVar7 + -0xc + lVar6 * 4);
            fVar15 = (*(float *)(lVar7 + -8 + lVar6 * 4) - fVar15) * *(float *)(param_5 + lVar4 * 4)
                     + fVar15;
            fVar11 = fVar11 * fVar15;
            lVar7 = *(long *)(param_2 + 0x1e8);
            uVar14 = *(undefined8 *)(lVar7 + uVar8 * 0x18);
            fVar13 = (float)uVar14;
            if (fVar13 < 0.0) {
              fVar11 = -fVar11;
            }
            uVar14 = CONCAT44((float)((ulong)uVar14 >> 0x20) + fVar12 * fVar15,fVar13 + fVar11);
            fVar10 = fVar10 * fVar15 + *(float *)(lVar7 + 8 + uVar8 * 0x18);
            *(undefined8 *)(lVar7 + uVar8 * 0x18) = uVar14;
            *(float *)(lVar7 + 8 + uVar8 * 0x18) = fVar10;
            *(undefined8 *)(lVar7 + 0xc + uVar8 * 0x18) = uVar14;
            *(float *)(lVar7 + 0x14 + uVar8 * 0x18) = fVar10;
            iVar3 = *(int *)(param_1 + 0x168);
          }
          lVar4 = lVar4 + 1;
          lVar6 = lVar6 + 0x52;
        } while (lVar4 < iVar3);
        lVar6 = *(long *)(param_2 + 0x1e8);
        lVar7 = *(long *)(param_2 + 0x1f0);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < (ulong)((lVar7 - lVar6 >> 3) * -0x5555555555555555));
  }
  *(undefined1 *)(param_2 + 0x2cc) = 1;
  return;
}

