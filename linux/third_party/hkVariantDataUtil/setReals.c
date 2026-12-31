// hkVariantDataUtil::setReals(hkClassMember::Type, int, float const*, void*, int)  Linux 0x1104460

/* hkVariantDataUtil::setReals(hkClassMember::Type, int, float const*, void*, int) */

void hkVariantDataUtil::setReals
               (int param_1,undefined8 param_2,ulong param_3,ulong param_4,uint param_5)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  uint uVar13;
  long lVar14;
  undefined2 *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  
  uVar13 = calcNumReals();
  if ((-1 < (int)param_5) && (bVar4 = (int)uVar13 < (int)param_5, uVar13 = param_5, bVar4)) {
    return;
  }
  if (param_1 == 0x20) {
    if (0 < (int)uVar13) {
      uVar16 = uVar13 >> 3;
      uVar17 = uVar16 * 8;
      if ((param_3 < param_4 + (long)(int)uVar13 * 2 && param_4 < param_3 + (long)(int)uVar13 * 4 ||
           uVar13 < 8) || (uVar16 == 0)) {
        uVar17 = 0;
      }
      else {
        lVar14 = 0;
        uVar18 = 0;
        do {
          lVar2 = param_3 + lVar14 * 2;
          uVar5 = *(undefined2 *)(lVar2 + 6);
          uVar6 = *(undefined2 *)(lVar2 + 10);
          uVar7 = *(undefined2 *)(lVar2 + 0xe);
          uVar18 = uVar18 + 1;
          lVar1 = param_3 + 0x10 + lVar14 * 2;
          uVar8 = *(undefined2 *)(lVar1 + 2);
          uVar9 = *(undefined2 *)(lVar1 + 6);
          uVar10 = *(undefined2 *)(lVar1 + 10);
          uVar11 = *(undefined2 *)(lVar1 + 0xe);
          puVar15 = (undefined2 *)(param_4 + lVar14);
          *puVar15 = *(undefined2 *)(lVar2 + 2);
          puVar15[1] = uVar5;
          puVar15[2] = uVar6;
          puVar15[3] = uVar7;
          puVar15[4] = uVar8;
          puVar15[5] = uVar9;
          puVar15[6] = uVar10;
          puVar15[7] = uVar11;
          lVar14 = lVar14 + 0x10;
        } while (uVar18 < uVar16);
        if (uVar13 == uVar17) {
          return;
        }
      }
      puVar19 = (undefined4 *)(param_3 + (long)(int)uVar17 * 4);
      puVar15 = (undefined2 *)(param_4 + (long)(int)uVar17 * 2);
      do {
        uVar3 = *puVar19;
        uVar17 = uVar17 + 1;
        puVar19 = puVar19 + 1;
        *puVar15 = (short)((uint)uVar3 >> 0x10);
        puVar15 = puVar15 + 1;
      } while ((int)uVar17 < (int)uVar13);
      return;
    }
  }
  else if (0 < (int)uVar13) {
    uVar16 = uVar13 >> 2;
    uVar17 = uVar16 * 4;
    if ((uVar13 < 0xc || param_3 < param_4 + 0x10 && param_4 < param_3 + 0x10) || (uVar16 == 0)) {
      uVar17 = 0;
    }
    else {
      lVar14 = 0;
      uVar18 = 0;
      do {
        uVar12 = ((undefined8 *)(param_3 + lVar14))[1];
        uVar18 = uVar18 + 1;
        *(undefined8 *)(param_4 + lVar14) = *(undefined8 *)(param_3 + lVar14);
        ((undefined8 *)(param_4 + lVar14))[1] = uVar12;
        lVar14 = lVar14 + 0x10;
      } while (uVar18 < uVar16);
      if (uVar13 == uVar17) {
        return;
      }
    }
    lVar14 = 0;
    do {
      *(undefined4 *)(param_4 + (long)(int)uVar17 * 4 + lVar14 * 4) =
           *(undefined4 *)(param_3 + (long)(int)uVar17 * 4 + lVar14 * 4);
      lVar14 = lVar14 + 1;
    } while ((int)(uVar17 + (int)lVar14) < (int)uVar13);
    return;
  }
  return;
}

