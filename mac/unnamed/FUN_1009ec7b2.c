// FUN_1009ec7b2  macOS 0x1009ec7b2

void FUN_1009ec7b2(long param_1,long param_2,int param_3,long param_4)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  long lVar5;
  void *pvVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  undefined4 uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  lVar2 = **(long **)(*(long *)(param_1 + 0x160) + 0x48);
  lVar3 = *(long *)(lVar2 + 0x1f0);
  lVar8 = *(long *)(lVar2 + 0x1e8);
  cVar1 = *(char *)(param_4 + 0x231);
  lVar5 = param_4;
  if (cVar1 == '\0') {
    do {
      lVar5 = *(long *)(lVar5 + 0xb0);
    } while (*(char *)(lVar5 + 0x231) == '\0');
  }
  iVar7 = (int)(*(long *)(lVar5 + 0x1f0) - *(long *)(lVar5 + 0x1e8) >> 3) * -0x55555555;
  *(int *)(param_2 + 0x98 + (long)param_3 * 4) = iVar7;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (long)iVar7;
  uVar12 = 0xffffffffffffffff;
  if (SUB168(auVar4 * ZEXT816(4),8) == 0) {
    uVar12 = SUB168(auVar4 * ZEXT816(4),0);
  }
  pvVar6 = operator_new__(uVar12);
  *(void **)(param_2 + 0xb0 + (long)param_3 * 8) = pvVar6;
  if (0 < iVar7) {
    uVar13 = (lVar3 - lVar8 >> 3) * -0x5555555555555555;
    uVar12 = 0;
    do {
      uVar10 = 0;
      if (0 < (int)uVar13) {
        lVar3 = *(long *)(lVar2 + 0x1e8);
        uVar9 = 0;
        fVar14 = 100000.0;
        uVar11 = 0;
        do {
          lVar8 = param_4;
          if (cVar1 == '\0') {
            do {
              lVar8 = *(long *)(lVar8 + 0xb0);
            } while (*(char *)(lVar8 + 0x231) == '\0');
          }
          lVar8 = *(long *)(lVar8 + 0x1e8);
          fVar16 = *(float *)(lVar8 + uVar12 * 0x18);
          fVar15 = *(float *)(lVar8 + 4 + uVar12 * 0x18) - *(float *)(lVar3 + 4 + uVar9 * 0x18);
          fVar16 = (float)(-(uint)(fVar16 < 0.0) & (uint)-fVar16 |
                          ~-(uint)(fVar16 < 0.0) & (uint)fVar16) - *(float *)(lVar3 + uVar9 * 0x18);
          fVar17 = *(float *)(lVar8 + 8 + uVar12 * 0x18) - *(float *)(lVar3 + 8 + uVar9 * 0x18);
          fVar16 = fVar17 * fVar17 + fVar15 * fVar15 + fVar16 * fVar16;
          uVar10 = (undefined4)uVar11;
          if (fVar16 < fVar14) {
            uVar11 = uVar9 & 0xffffffff;
            uVar10 = (undefined4)uVar9;
            fVar14 = fVar16;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 != (uVar13 & 0xffffffff));
      }
      *(undefined4 *)((long)pvVar6 + uVar12 * 4) = uVar10;
      uVar12 = uVar12 + 1;
    } while (uVar12 != (long)iVar7);
  }
  return;
}

