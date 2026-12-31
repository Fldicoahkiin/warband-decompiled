// FUN_100908796  macOS 0x100908796

void FUN_100908796(int *param_1,undefined8 *param_2,undefined8 *param_3,int param_4,int param_5)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulong uVar4;
  void *pvVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  float fVar14;
  
  *(undefined8 *)(param_1 + 4) = *param_2;
  *(undefined8 *)(param_1 + 6) = *param_3;
  *param_1 = param_4;
  param_1[1] = param_5;
  lVar13 = 0;
  while( true ) {
    param_1[lVar13 + 2] = 1;
    if (0 < param_4) {
      iVar10 = 1;
      do {
        iVar10 = iVar10 * 2;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      param_1[lVar13 + 2] = iVar10;
    }
    if (lVar13 + 1 == 2) break;
    param_4 = param_1[lVar13 + 1];
    lVar13 = lVar13 + 1;
  }
  uVar11 = (ulong)param_1[2];
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar11;
  uVar4 = SUB168(auVar2 * ZEXT816(8),0);
  if (SUB168(auVar2 * ZEXT816(8),8) != 0) {
    uVar4 = 0xffffffffffffffff;
  }
  pvVar5 = operator_new__(uVar4);
  *(void **)(param_1 + 10) = pvVar5;
  if (0 < (long)uVar11) {
    uVar4 = (ulong)(uint)param_1[3];
    lVar13 = 0;
    do {
      uVar12 = (ulong)(int)uVar4;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar12;
      uVar11 = SUB168(auVar3 * ZEXT816(0x50),0);
      uVar6 = uVar11 + 8;
      if (0xfffffffffffffff7 < uVar11) {
        uVar6 = 0xffffffffffffffff;
      }
      if (SCARRY1(SUB168(auVar3 * ZEXT816(0x50),8) != 0,'\x7f')) {
        uVar6 = 0xffffffffffffffff;
      }
      puVar7 = operator_new__(uVar6);
      *puVar7 = uVar12;
      puVar7 = puVar7 + 1;
      if ((int)uVar4 == 0) {
        *(ulong **)(*(long *)(param_1 + 10) + lVar13 * 8) = puVar7;
        uVar4 = 0;
      }
      else {
        puVar8 = puVar7;
        do {
          puVar8[2] = 0;
          puVar8[1] = 0;
          *puVar8 = 0;
          puVar8[3] = (ulong)(puVar8 + 3);
          puVar8[4] = (ulong)(puVar8 + 3);
          puVar8[8] = 0;
          puVar8[7] = 0;
          puVar8[6] = 0;
          puVar8[5] = 0;
          puVar8 = puVar8 + 10;
        } while (puVar8 != puVar7 + uVar12 * 10);
        uVar4 = (ulong)param_1[3];
        *(ulong **)(*(long *)(param_1 + 10) + lVar13 * 8) = puVar7;
        if (0 < (long)uVar4) {
          lVar1 = *(long *)(param_1 + 10);
          lVar9 = 0x48;
          uVar11 = uVar4;
          do {
            *(undefined8 *)(*(long *)(lVar1 + lVar13 * 8) + lVar9) = 0;
            lVar9 = lVar9 + 0x50;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      lVar13 = lVar13 + 1;
      uVar11 = (ulong)param_1[2];
    } while (lVar13 < (long)uVar11);
  }
  lVar13 = 3;
  while( true ) {
    iVar10 = (int)uVar11;
    if (iVar10 == 2) {
      fVar14 = ((float)param_1[lVar13 + 3] + (float)param_1[lVar13 + 1]) * 0.5;
      param_1[lVar13 + 1] = (int)fVar14;
      param_1[lVar13 + 3] = 0x5368d4a5;
      fVar14 = 1e+12 - fVar14;
    }
    else if (iVar10 == 1) {
      param_1[lVar13 + 1] = 0x5368d4a5;
      param_1[lVar13 + 3] = 0x5368d4a5;
      fVar14 = 1.0;
    }
    else {
      fVar14 = ((float)param_1[lVar13 + 3] - (float)param_1[lVar13 + 1]) / (float)(iVar10 + -2);
    }
    param_1[lVar13 + 5] = (int)fVar14;
    if (lVar13 == 4) break;
    uVar11 = (ulong)(uint)param_1[lVar13];
    lVar13 = lVar13 + 1;
  }
  return;
}

