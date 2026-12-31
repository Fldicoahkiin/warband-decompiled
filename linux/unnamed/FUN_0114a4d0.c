// FUN_0114a4d0  Linux 0x114a4d0

void FUN_0114a4d0(int *param_1,int param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  int *local_408 [64];
  int *local_208 [65];
  
  if (1 < param_2) {
    local_408[0] = param_1;
    local_208[0] = param_1 + ((long)param_2 + -1) * 4;
    piVar15 = param_1 + ((long)param_2 + -1) * 4;
    iVar17 = 0;
LAB_0114a503:
    lVar10 = (long)piVar15 - (long)param_1 >> 5;
    uVar11 = lVar10 * 0x10;
    piVar12 = param_1 + lVar10 * 4;
    iVar16 = *piVar12;
    iVar1 = piVar12[1];
    iVar2 = piVar12[2];
    iVar3 = piVar12[3];
    piVar12 = piVar15;
    piVar14 = param_1;
    do {
      while( true ) {
        auVar19._0_4_ = -(uint)(*piVar14 < iVar16);
        auVar19._4_4_ = -(uint)(piVar14[1] < iVar1);
        auVar19._8_4_ = -(uint)(piVar14[2] < iVar2);
        auVar19._12_4_ = -(uint)(piVar14[3] < iVar3);
        auVar18._0_4_ = -(uint)(*piVar14 == iVar16);
        auVar18._4_4_ = -(uint)(piVar14[1] == iVar1);
        auVar18._8_4_ = -(uint)(piVar14[2] == iVar2);
        auVar18._12_4_ = -(uint)(piVar14[3] == iVar3);
        uVar9 = movmskps((int)uVar11,auVar19);
        uVar13 = movmskps((int)param_3,auVar18);
        param_3 = (ulong)(uVar13 & 3);
        uVar9 = (uVar9 & 7) << 2 | uVar13 & 3;
        uVar11 = (ulong)uVar9;
        if ((0xfaf8faf0U >> uVar9 & 1) == 0) break;
        piVar14 = piVar14 + 4;
      }
      while( true ) {
        iVar4 = *piVar12;
        iVar5 = piVar12[1];
        iVar6 = piVar12[2];
        iVar7 = piVar12[3];
        auVar20._0_4_ = -(uint)(iVar16 == iVar4);
        auVar20._4_4_ = -(uint)(iVar1 == iVar5);
        auVar20._8_4_ = -(uint)(iVar2 == iVar6);
        auVar20._12_4_ = -(uint)(iVar3 == iVar7);
        auVar21._0_4_ = -(uint)(iVar16 < iVar4);
        auVar21._4_4_ = -(uint)(iVar1 < iVar5);
        auVar21._8_4_ = -(uint)(iVar2 < iVar6);
        auVar21._12_4_ = -(uint)(iVar3 < iVar7);
        uVar13 = movmskps((int)param_3,auVar20);
        uVar9 = movmskps((int)uVar11,auVar21);
        param_3 = (ulong)(uVar13 & 3);
        uVar9 = (uVar9 & 7) << 2 | uVar13 & 3;
        uVar11 = (ulong)uVar9;
        if ((0xfaf8faf0U >> uVar9 & 1) == 0) break;
        piVar12 = piVar12 + -4;
      }
      if (piVar12 < piVar14) break;
      if (piVar14 != piVar12) {
        uVar8 = *(undefined8 *)(piVar14 + 2);
        *(undefined8 *)piVar12 = *(undefined8 *)piVar14;
        *(undefined8 *)(piVar12 + 2) = uVar8;
        *piVar14 = iVar4;
        piVar14[1] = iVar5;
        piVar14[2] = iVar6;
        piVar14[3] = iVar7;
      }
      piVar12 = piVar12 + -4;
      piVar14 = piVar14 + 4;
    } while (piVar14 <= piVar12);
    if (param_1 < piVar12) {
      iVar16 = iVar17;
      if (piVar14 < piVar15) {
        param_3 = (long)piVar15 - (long)piVar14 >> 4;
        if ((long)piVar12 - (long)param_1 >> 4 < (long)param_3) {
          local_408[iVar17] = piVar14;
          iVar16 = iVar17 + 1;
          local_208[iVar17] = piVar15;
          goto LAB_0114a5ba;
        }
        local_408[iVar17] = param_1;
        local_208[iVar17] = piVar12;
        param_1 = piVar14;
        iVar17 = iVar17 + 1;
      }
      else {
LAB_0114a5ba:
        piVar15 = piVar12;
        iVar17 = iVar16;
      }
      goto LAB_0114a503;
    }
    if (piVar14 < piVar15) {
      param_1 = piVar14;
      goto LAB_0114a503;
    }
    iVar17 = iVar17 + -1;
    if (iVar17 != -1) {
      piVar15 = local_208[iVar17];
      param_1 = local_408[iVar17];
      goto LAB_0114a503;
    }
  }
  return;
}

