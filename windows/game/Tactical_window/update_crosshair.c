// Tactical_window::update_crosshair()  Windows 0x5a72d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005a72d0(float param_1)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 fVar19;
  float10 fVar20;
  float afStack_a8 [4];
  undefined4 uStack_98;
  float local_94 [4];
  float local_84;
  float local_80;
  float local_7c;
  float fStack_78;
  float local_74;
  float local_70;
  float local_6c;
  float fStack_68;
  float local_64;
  float local_60;
  float local_5c;
  float fStack_58;
  float local_54;
  float local_50;
  float fStack_4c;
  undefined4 auStack_48 [2];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float fStack_2c;
  undefined8 local_28;
  float local_20 [8];
  
  local_20[0] = 0.0;
  local_20[1] = 0.0;
  local_20[2] = 0.0;
  local_20[3] = 0.0;
  *(undefined1 *)(*(int *)(DAT_008b829c + 0xc67c) + 0x134) = 0;
  local_20[4] = 0.0;
  local_20[5] = 0.0;
  local_20[6] = 0.0;
  *(undefined1 *)(*(int *)(DAT_008b829c + 0xc680) + 0x134) = 0;
  *(undefined1 *)(*(int *)(DAT_008b829c + 0xc684) + 0x134) = 0;
  *(undefined1 *)(*(int *)(DAT_008b829c + 0xc688) + 0x134) = 0;
  *(undefined1 *)(*(int *)(DAT_008b829c + 0xc68c) + 0x134) = 0;
  *(undefined1 *)(*(int *)(DAT_008b829c + 0xc690) + 0x134) = 0;
  *(undefined1 *)(*(int *)(DAT_008b829c + 0xc694) + 0x134) = 0;
  uVar8 = *(uint *)(DAT_008b829c + 0x94);
  uStack_98 = (float)(uint)(uint3)uStack_98;
  local_54 = (*(float *)((int)param_1 + 0x354) - 0.64) * 7.14 + 4.7;
  local_40 = param_1;
  if ((((int)uVar8 < 0) || (*(int *)(DAT_008b829c + 8) <= (int)uVar8)) ||
     (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 4 +
              (uVar8 & 0xf) * 0x6200) == 0)) goto switchD_005a8195_default;
  fVar7 = (float)((*(uint *)(DAT_008b829c + 0x94) & 0xf) * 0x6200 +
                 *(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(DAT_008b829c + 0x94) >> 4) * 4)
                 );
  local_50 = ((*(float *)((int)param_1 + 0x3d0) * 3.1415927) / 180.0) * 0.5;
  local_3c = fVar7;
  fVar16 = (float10)FUN_0062a2a0();
  local_28 = (double)(0.5 / (float)fVar16);
  local_50 = *(float *)((int)fVar7 + 0x5e5c) + *(float *)((int)fVar7 + 0x5e58);
  fVar16 = (float10)FUN_0062a2a0();
  local_50 = (float)fVar16;
  pfVar12 = (float *)((int)param_1 + 0x2fc);
  pfVar15 = pfVar12;
  pfVar14 = local_94;
  local_28._4_4_ = local_50 * (float)local_28;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar14 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    pfVar14 = pfVar14 + 1;
  }
  fVar3 = local_74 * -5.0;
  fVar2 = local_70 * -5.0;
  fVar7 = local_6c * -5.0;
  local_94[0] = local_54 * local_94[0];
  local_94[1] = local_94[1] * local_54;
  local_94[2] = local_94[2] * local_54;
  local_84 = local_84 * local_54;
  local_80 = local_80 * local_54;
  local_7c = local_7c * local_54;
  local_74 = local_54 * local_74;
  local_70 = local_70 * local_54;
  local_6c = local_6c * local_54;
  local_38 = local_28._4_4_ * local_84;
  local_34 = local_28._4_4_ * local_80;
  local_30 = local_28._4_4_ * local_7c;
  local_64 = local_38 + local_94[0] * 0.0 + local_64 + fVar3;
  local_60 = fVar2 + local_60 + local_94[1] * 0.0 + local_34;
  local_5c = local_5c + fVar7 + local_94[2] * 0.0 + local_30;
  (**(code **)(**(int **)(DAT_008b829c + 0xc67c) + 0x5c))(local_94);
  auStack_48[0] = 0x400226c3;
  fVar16 = (float10)fcos((float10)2.268928050994873);
  fVar17 = (float10)fsin((float10)2.268928050994873);
  *(double *)PTR_DAT_0085e1a4 = (double)fVar16;
  *(double *)PTR_DAT_0085e1a0 = (double)fVar17;
  local_54 = (float)*(double *)PTR_DAT_0085e1a4;
  fStack_4c = local_54 * 0.0 - (float)local_28 * (float)*(double *)PTR_DAT_0085e1a0;
  local_50 = (float)*(double *)PTR_DAT_0085e1a0 * 0.0 + (float)local_28 * local_54;
  pfVar15 = pfVar12;
  pfVar14 = (float *)&uStack_98;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar14 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    pfVar14 = pfVar14 + 1;
  }
  fVar3 = fStack_78 * -5.0;
  fVar2 = local_74 * -5.0;
  fVar7 = local_70 * -5.0;
  uStack_98 = fStack_58 * uStack_98;
  local_94[0] = local_94[0] * fStack_58;
  local_94[1] = local_94[1] * fStack_58;
  local_94[3] = local_94[3] * fStack_58;
  local_84 = local_84 * fStack_58;
  local_80 = local_80 * fStack_58;
  fStack_78 = fStack_58 * fStack_78;
  local_74 = local_74 * fStack_58;
  local_70 = local_70 * fStack_58;
  afStack_a8[0] = local_84 * local_50;
  afStack_a8[1] = local_50 * local_80;
  fStack_68 = fStack_68 + fVar3 + fStack_4c * uStack_98 + local_50 * local_94[3];
  local_64 = local_64 + fVar2 + fStack_4c * local_94[0] + afStack_a8[0];
  local_60 = local_60 + fVar7 + fStack_4c * local_94[1] + afStack_a8[1];
  (**(code **)(**(int **)(DAT_008b829c + 0xc680) + 0x5c))(&uStack_98);
  fStack_4c = -2.0336158;
  fVar16 = (float10)fcos((float10)-2.268928050994873);
  fVar17 = (float10)fsin((float10)-2.268928050994873);
  *(double *)PTR_DAT_0085e1a4 = (double)fVar16;
  *(double *)PTR_DAT_0085e1a0 = (double)fVar17;
  fStack_58 = (float)*(double *)PTR_DAT_0085e1a0;
  dVar1 = *(double *)PTR_DAT_0085e1a4;
  pfVar15 = pfVar12;
  pfVar14 = afStack_a8 + 3;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar14 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    pfVar14 = pfVar14 + 1;
  }
  local_50 = (float)dVar1 * 0.0 - fStack_2c * fStack_58;
  fStack_2c = (float)dVar1 * fStack_2c + fStack_58 * 0.0;
  fVar3 = local_7c * -5.0;
  fVar2 = fStack_78 * -5.0;
  fVar7 = local_74 * -5.0;
  afStack_a8[3] = local_5c * afStack_a8[3];
  uStack_98 = uStack_98 * local_5c;
  local_94[0] = local_94[0] * local_5c;
  local_94[2] = local_94[2] * local_5c;
  local_94[3] = local_94[3] * local_5c;
  local_84 = local_84 * local_5c;
  local_7c = local_5c * local_7c;
  fStack_78 = fStack_78 * local_5c;
  local_74 = local_74 * local_5c;
  afStack_a8[0] = fStack_2c * local_84;
  local_6c = fStack_2c * local_94[2] + local_50 * afStack_a8[3] + local_6c + fVar3;
  fStack_68 = fStack_68 + fVar2 + local_50 * uStack_98 + fStack_2c * local_94[3];
  local_64 = local_64 + fVar7 + local_50 * local_94[0] + afStack_a8[0];
  (**(code **)(**(int **)(DAT_008b829c + 0xc684) + 0x5c))(afStack_a8 + 3);
  pfVar15 = pfVar12;
  pfVar14 = afStack_a8 + 2;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar14 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    pfVar14 = pfVar14 + 1;
  }
  fVar3 = local_80 * -5.0;
  fVar2 = local_7c * -5.0;
  fVar7 = fStack_78 * -5.0;
  afStack_a8[2] = local_60 * afStack_a8[2];
  afStack_a8[3] = afStack_a8[3] * local_60;
  uStack_98 = uStack_98 * local_60;
  local_94[1] = local_94[1] * local_60;
  local_94[2] = local_94[2] * local_60;
  local_94[3] = local_94[3] * local_60;
  local_80 = local_60 * local_80;
  local_7c = local_7c * local_60;
  fStack_78 = fStack_78 * local_60;
  fVar4 = local_94[3] * 0.07499999;
  local_70 = local_70 + fVar3 + afStack_a8[2] * 0.0 + local_94[1] * 0.07499999;
  local_6c = local_6c + fVar2 + afStack_a8[3] * 0.0 + local_94[2] * 0.07499999;
  fStack_68 = fStack_68 + fVar7 + uStack_98 * 0.0 + fVar4;
  (**(code **)(**(int **)(DAT_008b829c + 0xc688) + 0x5c))(afStack_a8 + 2);
  pfVar15 = afStack_a8;
  pfVar14 = pfVar12;
  for (iVar10 = 0x10; pfVar15 = pfVar15 + 1, iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar15 = *pfVar14;
    pfVar14 = pfVar14 + 1;
  }
  fVar3 = local_84 * -5.0;
  fVar2 = local_80 * -5.0;
  fVar7 = local_7c * -5.0;
  afStack_a8[1] = local_64 * afStack_a8[1];
  afStack_a8[2] = afStack_a8[2] * local_64;
  afStack_a8[3] = afStack_a8[3] * local_64;
  local_94[0] = local_94[0] * local_64;
  local_94[1] = local_94[1] * local_64;
  local_94[2] = local_94[2] * local_64;
  local_84 = local_64 * local_84;
  local_80 = local_80 * local_64;
  local_7c = local_7c * local_64;
  local_74 = local_74 + fVar3 + afStack_a8[1] * 0.14999998 + local_94[0] * -0.025000006;
  local_70 = local_70 + fVar2 + afStack_a8[2] * 0.14999998 + local_94[1] * -0.025000006;
  local_6c = local_6c + fVar7 + afStack_a8[3] * 0.14999998 + local_94[2] * -0.025000006;
  (**(code **)(**(int **)(DAT_008b829c + 0xc68c) + 0x5c))(afStack_a8 + 1);
  pfVar15 = pfVar12;
  pfVar14 = afStack_a8;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar14 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    pfVar14 = pfVar14 + 1;
  }
  fVar3 = local_94[3] * -5.0;
  fVar2 = local_84 * -5.0;
  fVar7 = local_80 * -5.0;
  afStack_a8[0] = fStack_68 * afStack_a8[0];
  afStack_a8[1] = afStack_a8[1] * fStack_68;
  afStack_a8[2] = afStack_a8[2] * fStack_68;
  uStack_98 = uStack_98 * fStack_68;
  local_94[0] = local_94[0] * fStack_68;
  local_94[1] = local_94[1] * fStack_68;
  local_94[3] = fStack_68 * local_94[3];
  local_84 = local_84 * fStack_68;
  local_80 = local_80 * fStack_68;
  fStack_78 = uStack_98 * -0.07499999 + afStack_a8[0] * 0.0 + fVar3 + fStack_78;
  local_74 = local_74 + fVar2 + afStack_a8[1] * 0.0 + local_94[0] * -0.07499999;
  local_70 = local_70 + fVar7 + afStack_a8[2] * 0.0 + local_94[1] * -0.07499999;
  (**(code **)(**(int **)(DAT_008b829c + 0xc690) + 0x5c))(afStack_a8);
  pfVar15 = afStack_a8 + -1;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar15 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar15 = pfVar15 + 1;
  }
  fVar3 = local_94[2] * -5.0;
  fVar2 = local_94[3] * -5.0;
  fVar7 = local_84 * -5.0;
  afStack_a8[0] = afStack_a8[0] * local_6c;
  afStack_a8[1] = afStack_a8[1] * local_6c;
  afStack_a8[3] = afStack_a8[3] * local_6c;
  uStack_98 = uStack_98 * local_6c;
  local_94[0] = local_94[0] * local_6c;
  local_94[2] = local_6c * local_94[2];
  local_94[3] = local_94[3] * local_6c;
  local_84 = local_84 * local_6c;
  local_7c = afStack_a8[3] * -0.025000006 + local_6c * fVar4 * -0.15 + fVar3 + local_7c;
  fStack_78 = fStack_78 + fVar2 + afStack_a8[0] * -0.15 + uStack_98 * -0.025000006;
  local_74 = local_74 + fVar7 + afStack_a8[1] * -0.15 + local_94[0] * -0.025000006;
  (**(code **)(**(int **)(DAT_008b829c + 0xc694) + 0x5c))(afStack_a8 + -1);
  fVar7 = local_3c;
  FUN_004a38d0(&local_38,0);
  local_28 = *(double *)((int)fVar7 + 0x61b8);
  fVar16 = (float10)FUN_004a7ec0((int)fVar7 + 0x10,&local_28);
  local_3c = (float)fVar16;
  if ((*(float *)((int)fVar7 + 0x6000) <= 0.0) || ((int)local_38 < 0))
  goto switchD_005a8195_default;
  bVar5 = false;
  if ((-1 < DAT_00dd87b8) && (*(int *)(&DAT_008e2494 + DAT_00dd87b8 * 4) != 0)) {
    bVar5 = true;
  }
  if (((-1 < DAT_00dd87bc) && (*(int *)(&DAT_008e2494 + DAT_00dd87bc * 4) != 0)) || (bVar5))
  goto switchD_005a8195_default;
  uVar8 = *(uint *)((int)local_38 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
  if (((((uVar8 == 8) || (uVar8 == 9)) || (uVar8 == 10)) || ((uVar8 == 0x10 || (uVar8 == 0x11)))) &&
     (DAT_0086194c != 0)) {
    cVar6 = FUN_004a2990();
    if (cVar6 == '\0') {
      uVar8 = *(uint *)(DAT_008b829c + 0x94);
      if ((*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 0x114 +
                   (uVar8 & 0xf) * 0x6200) == -1) ||
         ((iVar10 = *(int *)((int)fVar7 + 0x5f8c) * 8,
          *(float *)(&DAT_00815060 + *(int *)((int)fVar7 + 0x5f8c) * 8) <= local_3c &&
          (local_3c < *(float *)(&DAT_00815064 + iVar10))))) {
        local_20[0] = 0.9;
        local_20[1] = 0.9;
        local_20[2] = 0.9;
      }
      else if (((-1 < *(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 0x114 +
                              (uVar8 & 0xf) * 0x6200)) &&
               ((fVar7 = *(float *)(&DAT_00815060 + iVar10),
                (NAN(fVar7) || NAN(local_3c)) || fVar7 < local_3c == (fVar7 == local_3c) ||
                (*(float *)(&DAT_00815064 + iVar10) <= local_3c)))) &&
              ((*(float *)(&DAT_00815060 + iVar10) < -0.1 ||
               (0.1 < *(float *)(&DAT_00815064 + iVar10))))) {
        uStack_98 = (float)CONCAT13(1,(uint3)uStack_98);
      }
    }
    goto switchD_005a8195_default;
  }
  if (((uVar8 != 2) && (uVar8 != 3)) && (uVar8 != 4)) goto switchD_005a8195_default;
  iVar10 = (int)fVar7 + 0x6e4;
  FUN_0046cfd0(iVar10,auStack_48,&local_3c);
  if (DAT_00861950 != 0) {
    cVar6 = FUN_0049eb40(iVar10);
    fVar2 = local_3c;
    if ((cVar6 == '\0') && (4 < (uint)local_3c)) {
      if (DAT_00861950 == 0) goto LAB_005a81c9;
      goto LAB_005a81d2;
    }
    cVar6 = FUN_0049eb40(iVar10);
    if (cVar6 != '\0') {
      switch(*(undefined4 *)((int)fVar7 + 0x198)) {
      case 0:
        goto switchD_005a8195_caseD_0;
      case 1:
        goto switchD_005a8195_caseD_1;
      case 2:
        goto switchD_005a8195_caseD_2;
      case 3:
        goto switchD_005a8195_caseD_3;
      default:
        goto switchD_005a8195_default;
      }
    }
    uStack_98 = (float)CONCAT13(1,(uint3)uStack_98);
    switch(fVar2) {
    case 0.0:
      goto switchD_005a8195_caseD_0;
    case 1.4013e-45:
switchD_005a8195_caseD_1:
      local_20[4] = 0.7;
      goto switchD_005a8195_default;
    case 2.8026e-45:
switchD_005a8195_caseD_2:
      local_20[6] = 0.7;
      goto switchD_005a8195_default;
    case 4.2039e-45:
      goto switchD_005a8195_caseD_3;
    default:
      goto switchD_005a8195_default;
    }
  }
LAB_005a81c9:
  if (DAT_00861958 != 0) goto switchD_005a8195_default;
LAB_005a81d2:
  iVar10 = FUN_004afc40();
  if (iVar10 < 0) goto switchD_005a8195_default;
  uVar8 = FUN_004b00d0(iVar10);
  if (3 < uVar8) goto switchD_005a8195_default;
  if (uVar8 != 3) {
    if (uVar8 != 1) {
      if (uVar8 == 0) {
switchD_005a8195_caseD_0:
        local_20[5] = 0.7;
      }
      else if (uVar8 == 2) {
        local_20[6] = 0.7;
      }
      goto switchD_005a8195_default;
    }
    goto switchD_005a8195_caseD_1;
  }
switchD_005a8195_caseD_3:
  local_20[3] = 0.7;
switchD_005a8195_default:
  fVar16 = (float10)2.5;
  fVar18 = (float10)255.0;
  iVar10 = 0;
  fVar17 = (float10)0.5;
  pfVar12 = (float *)((int)local_40 + 0x17c);
  iVar13 = 0xc500 - (int)local_40;
  fVar19 = (float10)1.2000000476837158;
  do {
    if (iVar10 < 3) {
      fVar16 = fVar17;
    }
    local_54 = (float)((float10)_DAT_008613a8 * fVar16);
    if (local_20[iVar10] <= *pfVar12) {
      if (local_20[iVar10] < *pfVar12) {
        local_40 = *pfVar12 - local_54;
        *pfVar12 = local_40;
        if (local_40 < local_20[iVar10]) goto LAB_005a82e8;
      }
    }
    else {
      local_40 = (float)((float10)local_54 * fVar19 + (float10)*pfVar12);
      *pfVar12 = local_40;
      if (local_20[iVar10] < local_40) {
LAB_005a82e8:
        *pfVar12 = local_20[iVar10];
      }
    }
    fVar20 = fVar18;
    fVar16 = fVar19;
    iVar9 = FUN_00624870();
    if (iVar9 != 0) {
      if (iVar10 < 3) {
        *(undefined1 *)(*(int *)((int)pfVar12 + DAT_008b829c + iVar13) + 0x134) = 1;
      }
      else {
        *(undefined1 *)(*(int *)((int)pfVar12 + DAT_008b829c + iVar13) + 0x134) = 1;
      }
    }
    uVar8 = iVar9 << 0x18;
    if (iVar10 < 3) {
      if (uStack_98._3_1_ == '\0') {
        *(uint *)(**(int **)(*(int *)((int)pfVar12 + DAT_008b829c + iVar13) + 0x108) + 0x144) =
             uVar8 | 0xffffff;
        uVar11 = DAT_01d9e498 >> 0x1c & DAT_0085f3c8 - 1U;
        if ((uVar11 != 4) && (uVar11 != 0xc)) goto LAB_005a83cd;
        uVar8 = uVar8 | 0xc05005;
      }
      else {
        uVar8 = uVar8 | 0xff0000;
      }
LAB_005a83b6:
      *(uint *)(**(int **)(*(int *)((int)pfVar12 + DAT_008b829c + iVar13) + 0x108) + 0x144) = uVar8;
    }
    else {
      if (uStack_98._3_1_ == '\0') {
        uVar8 = uVar8 | 0xffbb11;
        goto LAB_005a83b6;
      }
      *(uint *)(**(int **)(*(int *)((int)pfVar12 + DAT_008b829c + iVar13) + 0x108) + 0x144) =
           uVar8 | 0x33aaff;
    }
LAB_005a83cd:
    iVar10 = iVar10 + 1;
    pfVar12 = pfVar12 + 1;
    fVar17 = extraout_ST0;
    fVar18 = extraout_ST1;
    fVar19 = fVar20;
    if (6 < iVar10) {
      return;
    }
  } while( true );
}

