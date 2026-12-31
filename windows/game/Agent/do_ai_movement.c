// Agent::do_ai_movement()  Windows 0x4c5e90

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING (jumptable): Unable to track spacebase fully for stack */

void __fastcall FUN_004c5e90(int param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  float *pfVar11;
  float *pfVar12;
  int *piVar13;
  int *piVar14;
  double *pdVar15;
  undefined4 uVar16;
  float fVar17;
  int iVar18;
  undefined4 *puVar19;
  uint uVar20;
  int iVar21;
  undefined4 *puVar22;
  float10 fVar23;
  float10 fVar24;
  float10 extraout_ST0;
  int *local_81c4;
  int *local_81c0;
  char local_81b9;
  int *local_81b8;
  float local_81b4;
  int *local_81b0;
  int *local_81ac;
  undefined4 local_81a8;
  char local_81a1;
  undefined8 local_81a0;
  int *local_8198;
  undefined4 local_8194;
  char local_818a;
  char local_8189;
  float local_8188;
  float local_8184;
  undefined8 local_8180;
  float local_8178;
  undefined4 local_8174;
  float local_8170;
  float local_816c;
  float local_8168;
  float local_8164;
  int *local_8160;
  char local_815b;
  char local_815a;
  char local_8159;
  int *local_8158;
  float local_8154;
  float local_8150;
  float local_814c;
  float local_8148;
  float local_8140;
  float local_813c;
  int *local_8138;
  int *local_8134;
  undefined4 local_8130;
  undefined4 local_812c;
  undefined4 local_8128;
  int local_8124;
  float local_8120;
  int *local_811c;
  float local_8118;
  float local_8114;
  float local_8110;
  int *local_810c;
  float local_8108;
  float local_8104;
  float local_80fc;
  uint local_80f8;
  float local_80f4;
  int *local_80f0;
  int *local_80ec;
  undefined4 local_80e8;
  undefined **local_80d0 [34];
  undefined4 auStack_8048 [4];
  undefined1 auStack_8038 [48];
  float local_8008 [8191];
  undefined4 uStack_c;
  
  uStack_c = 0x4c5ea0;
  local_813c = *(float *)(param_1 + 0x40);
  local_8138 = *(int **)(param_1 + 0x44);
  local_8134 = *(int **)(param_1 + 0x48);
  pdVar15 = (double *)(param_1 + 0x40);
  local_8130 = *(undefined4 *)(param_1 + 0x4c);
  if (*(int *)(param_1 + 0x334) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x5974) != 0) {
    if ((*(byte *)(param_1 + 0x5988) & 2) != 0) {
      uVar20 = *(uint *)(param_1 + 0x968);
      iVar9 = FUN_00474f50(uVar20);
      if (iVar9 != 0) {
        pfVar11 = (float *)(*(int *)(DAT_008b829c[8] + (uVar20 >> 4) * 4) + 0x40 +
                           (uVar20 & 0xf) * 0x6200);
        local_81b4 = *pfVar11 - *(float *)(param_1 + 0x874);
        local_81b0 = (int *)(pfVar11[1] - *(float *)(param_1 + 0x878));
        local_81ac = (int *)(pfVar11[2] - *(float *)(param_1 + 0x87c));
        pfVar11 = (float *)(*(int *)(DAT_008b829c[8] + (uVar20 >> 4) * 4) + 0x40 +
                           (uVar20 & 0xf) * 0x6200);
        local_8170 = *pfVar11 - *(float *)pdVar15;
        local_816c = pfVar11[1] - *(float *)(param_1 + 0x44);
        local_8168 = pfVar11[2] - *(float *)(param_1 + 0x48);
        fVar23 = (float10)FUN_0040f310();
        local_81c0 = (int *)(float)fVar23;
        fVar23 = (float10)FUN_0040f310();
        if ((fVar23 * (float10)0.10000000149011612 + (float10)3.0 < (float10)(float)local_81c0) &&
           (iVar9 = FUN_004b27b0(), *(int *)(param_1 + 0x894) != iVar9)) {
          iVar18 = (*(uint *)(param_1 + 0x968) & 0xf) * 0x6200;
          iVar21 = *(int *)(DAT_008b829c[8] + (*(uint *)(param_1 + 0x968) >> 4) * 4);
          iVar9 = iVar21 + 0x40 + iVar18;
          *(undefined4 *)(param_1 + 0x874) = *(undefined4 *)(iVar21 + 0x40 + iVar18);
          *(undefined4 *)(param_1 + 0x878) = *(undefined4 *)(iVar9 + 4);
          *(undefined4 *)(param_1 + 0x87c) = *(undefined4 *)(iVar9 + 8);
          *(undefined4 *)(param_1 + 0x880) = *(undefined4 *)(iVar9 + 0xc);
          uVar10 = FUN_004b27b0();
          *(undefined4 *)(param_1 + 0x894) = uVar10;
          *(undefined4 *)(param_1 + 0x89c) = 1;
          *(undefined4 *)(param_1 + 0x5974) = 0;
        }
      }
    }
    if (*(int *)(param_1 + 0x5974) != 0) {
      iVar9 = FUN_004b27b0();
      if ((iVar9 != 0) && (cVar7 = FUN_00490c00(iVar9,pdVar15), cVar7 == '\0')) {
        if (iVar9 == *(int *)(param_1 + 0x974)) {
          *(undefined4 *)(param_1 + 0x5978) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x89c) = 1;
          *(undefined4 *)(param_1 + 0x5974) = 0;
        }
      }
      iVar9 = *(int *)(param_1 + 0x5978) * 0x10;
      fVar17 = *(float *)(iVar9 + 0x1974 + param_1);
      local_8150 = *(float *)(iVar9 + 0x1978 + param_1);
      local_81b8 = (int *)(fVar17 - *(float *)pdVar15);
      local_81a0 = (double)CONCAT44(local_8150,fVar17);
      local_8180._4_4_ = (float)((ulonglong)*pdVar15 >> 0x20);
      local_8150 = local_8150 - local_8180._4_4_;
      local_81c0 = (int *)(local_8150 * local_8150 + (float)local_81b8 * (float)local_81b8);
      local_8180 = *pdVar15;
      local_810c = local_81b8;
      local_8108 = local_8150;
      fVar23 = (float10)FUN_00623ff0();
      local_81c0 = (int *)(float)fVar23;
      if (1.0 <= *(float *)(param_1 + 0x8a0)) {
        local_80fc = *(float *)(param_1 + 0x8a0);
      }
      else {
        local_80fc = 1.0;
      }
      if ((float)local_81c0 < local_80fc) {
        local_81a0 = (double)(*(float *)(iVar9 + param_1 + 0x197c) - *(float *)(param_1 + 0x48));
        local_81c0 = (int *)(local_8150 * local_8150 + (float)local_81b8 * (float)local_81b8);
        fVar23 = (float10)FUN_00623ff0();
        local_81c0 = (int *)(float)fVar23;
        if ((float)local_81c0 + 1.5 < (float)local_81a0) {
          *(undefined4 *)(param_1 + 0x89c) = 1;
          *(undefined4 *)(param_1 + 0x5974) = 0;
        }
      }
    }
  }
  local_81b9 = '\0';
  local_80fc = -NAN;
  if (*(int *)(*DAT_008b829c + 100) != 0) {
    FUN_0049f8b0(*(float *)pdVar15,*(undefined4 *)(param_1 + 0x44),&local_811c,&local_80fc);
  }
  if ((*(int *)(param_1 + 0x334) != 0) && (*(float *)(*(int *)(param_1 + 0x334) + 4) != local_80fc))
  {
    local_81b9 = '\x01';
  }
  if (*(int *)(param_1 + 0x5974) != 0) {
    FUN_004b7190(&local_81b9);
  }
  if (*(int *)(param_1 + 0x5974) == 0) {
LAB_004c62cc:
    local_813c = *(float *)pdVar15;
    uVar20 = *(uint *)(param_1 + 0x5988);
    local_8138 = *(int **)(param_1 + 0x44);
    local_8134 = *(int **)(param_1 + 0x48);
    local_8130 = *(undefined4 *)(param_1 + 0x4c);
    if (uVar20 != 0) {
      if ((uVar20 & 2) != 0) {
        uVar1 = *(uint *)(param_1 + 0x968);
        iVar9 = FUN_00474f50(uVar1);
        if (iVar9 != 0) {
          pfVar11 = (float *)FUN_004a6e10(&local_81a0);
          local_8170 = *pfVar11 * 0.8;
          local_816c = pfVar11[1] * 0.8;
          local_8168 = pfVar11[2] * 0.8;
          pfVar11 = (float *)(*(int *)(DAT_008b829c[8] + (uVar1 >> 4) * 4) + 0x40 +
                             (uVar1 & 0xf) * 0x6200);
          local_81b4 = local_8170 + *pfVar11;
          local_81b0 = (int *)(pfVar11[1] + local_816c);
          local_81ac = (int *)(pfVar11[2] + local_8168);
          local_8130 = local_81a8;
          local_813c = local_81b4;
          local_8138 = local_81b0;
          local_8134 = local_81ac;
          if ((char)uVar20 < '\0') {
            local_8150 = -1.0;
            local_81b8 = (int *)0x3ecccccd;
            cVar7 = FUN_004a2990();
            if (cVar7 != '\0') {
              local_81b8 = (int *)0x3e800000;
            }
            iVar9 = *(int *)(param_1 + 0x6e4);
            if ((((iVar9 == 0x114) || (iVar9 == 0x113)) || (iVar9 == 0x11d)) || (iVar9 == 0x118)) {
              local_8150 = 1.0;
            }
            local_81c0 = (int *)((float)local_81b8 * local_8150);
            local_81a0 = (double)CONCAT44(-*(float *)(param_1 + 0x10),*(float *)(param_1 + 0x14));
            local_813c = (float)local_81c0 * *(float *)(param_1 + 0x14);
            fVar17 = (float)local_81c0 * -*(float *)(param_1 + 0x10);
            local_8180 = (double)CONCAT44(fVar17,local_813c);
            local_813c = local_81b4 + local_813c;
            local_8138 = (int *)((float)local_8138 + fVar17);
          }
          iVar18 = (uVar1 & 0xf) * 0x6200;
          iVar21 = *(int *)(DAT_008b829c[8] + (uVar1 >> 4) * 4);
          iVar9 = iVar21 + 0x40 + iVar18;
          *(undefined4 *)(param_1 + 0x874) = *(undefined4 *)(iVar21 + 0x40 + iVar18);
          *(undefined4 *)(param_1 + 0x878) = *(undefined4 *)(iVar9 + 4);
          *(undefined4 *)(param_1 + 0x87c) = *(undefined4 *)(iVar9 + 8);
          *(undefined4 *)(param_1 + 0x880) = *(undefined4 *)(iVar9 + 0xc);
          uVar10 = FUN_004b27b0();
          *(undefined4 *)(param_1 + 0x894) = uVar10;
          goto LAB_004c6538;
        }
      }
      if ((uVar20 & 1) != 0) {
        local_813c = *(float *)(param_1 + 0x874);
        local_8138 = *(int **)(param_1 + 0x878);
        local_8134 = *(int **)(param_1 + 0x87c);
        local_8130 = *(undefined4 *)(param_1 + 0x880);
      }
    }
LAB_004c6538:
    if ((*(int *)(param_1 + 0x89c) != 0) &&
       (iVar9 = FUN_004b27b0(), *(int *)(param_1 + 0x894) != iVar9)) {
      cVar7 = FUN_004c5440();
      if (cVar7 == '\0') {
        *(undefined4 *)(param_1 + 0x5974) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x5974) = 1;
      }
      *(undefined4 *)(param_1 + 0x89c) = 0;
      if ((cVar7 != '\0') && (FUN_004b7190(&local_81b9), *(int *)(param_1 + 0x5974) != 0)) {
        iVar9 = *(int *)(param_1 + 0x5978) * 0x10;
        local_81b4 = *(float *)(iVar9 + 0x1974 + param_1);
        iVar9 = iVar9 + 0x1974 + param_1;
        local_81b0 = *(int **)(iVar9 + 4);
        local_81ac = *(int **)(iVar9 + 8);
        local_8130 = local_81a8;
        local_813c = local_81b4;
        local_8138 = local_81b0;
        local_8134 = local_81ac;
      }
    }
  }
  else {
    iVar9 = *(int *)(param_1 + 0x5978) * 0x10;
    local_81b4 = *(float *)(iVar9 + 0x1974 + param_1);
    iVar9 = iVar9 + 0x1974 + param_1;
    local_81b0 = *(int **)(iVar9 + 4);
    local_81ac = *(int **)(iVar9 + 8);
    local_8130 = local_81a8;
    local_813c = local_81b4;
    local_8138 = local_81b0;
    local_8134 = local_81ac;
    if (*(int *)(param_1 + 0x5974) == 0) goto LAB_004c62cc;
  }
  if ((*(int *)(param_1 + 0x28) == 0) && (*(int *)(param_1 + 0x114) < 0)) {
    fVar23 = (float10)FUN_004043b0();
    fVar23 = fVar23 * (float10)0.10000000149011612 + (float10)0.8799999952316284;
  }
  else {
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    local_81c0 = (int *)((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
    fVar23 = (float10)(float)local_81c0 * (float10)0.10000000149011612 + (float10)0.8500000238418579
    ;
  }
  *(float *)(param_1 + 0x59b4) = (float)(fVar23 * (float10)*(float *)(param_1 + 0x59b4));
  local_810c = (int *)(local_813c - *(float *)pdVar15);
  local_8108 = (float)local_8138 - *(float *)(param_1 + 0x44);
  local_8104 = (float)local_8134 - *(float *)(param_1 + 0x48);
  fVar23 = (float10)FUN_0040f340();
  local_8150 = (float)fVar23;
  if ((((*(byte *)(param_1 + 0x128) & 1) != 0) && (0.1 < local_8150)) && (local_81b9 == '\0')) {
    FUN_00410da0();
    local_81b8 = (int *)0x3e99999a;
    local_80d0[0] = rglCapsule::vftable;
    local_8188 = 1.0;
    if ((*(int *)(param_1 + 0x28) != 0) || (*(int *)(param_1 + 0x114) != -1)) {
      local_81b8 = (int *)0x3f000000;
      local_8188 = 2.0;
    }
    if (local_8188 < local_8150) {
      local_8188 = local_8150;
    }
    if (5.0 < local_8188) {
      local_8188 = 5.0;
    }
    local_81a0 = (double)CONCAT44(*(float *)(param_1 + 0x44) + local_8108 * local_8188 + 0.0,
                                  (float)local_810c * local_8188 + *(float *)pdVar15 + 0.0);
    local_8198 = (int *)(*(float *)(param_1 + 0x48) + local_8104 * local_8188 + 1.3);
    local_8170 = *(float *)pdVar15 + (float)local_81b8 * (float)local_810c;
    local_816c = *(float *)(param_1 + 0x44) + (float)local_81b8 * local_8108;
    local_8168 = *(float *)(param_1 + 0x48) + local_8104 * (float)local_81b8;
    local_81b4 = local_8170 + 0.0;
    local_81b0 = (int *)(local_816c + 0.0);
    local_81ac = (int *)(local_8168 + 1.3);
    FUN_00448fb0(&local_81b4,&local_81a0,0x3e800000);
    pfVar11 = (float *)FUN_00411560();
    local_811c = (int *)*pfVar11;
    local_8118 = pfVar11[1];
    local_8114 = pfVar11[2];
    local_8110 = pfVar11[3];
    pfVar11 = (float *)FUN_00411520();
    local_8170 = *pfVar11;
    local_816c = pfVar11[1];
    local_8168 = pfVar11[2];
    local_8164 = pfVar11[3];
    FUN_00449460(&local_811c,&local_8170,2,local_8008,&local_81b8);
    iVar9 = 0;
    iVar21 = 0;
    if (0 < (int)local_81b8) {
      piVar14 = local_811c;
      do {
        if (iVar9 != 0) goto LAB_004c6958;
        piVar13 = (int *)local_8008[iVar21];
        iVar9 = FUN_00414470(local_80d0,piVar13,1,&local_80f4);
        if (iVar9 != 0) {
          local_81b4 = local_80f4;
          local_81b0 = local_80f0;
          local_81ac = local_80ec;
          local_81a8 = local_80e8;
          piVar14 = piVar13;
        }
        iVar21 = iVar21 + 1;
      } while (iVar21 < (int)local_81b8);
      if (iVar9 != 0) {
LAB_004c6958:
        iVar9 = (**(code **)(*piVar14 + 4))();
        if (iVar9 == 2) {
          if (*(int *)(param_1 + 0x6108) == 0) {
            local_81b8 = (int *)0x41000000;
          }
          else {
            local_81b8 = (int *)0x40800000;
          }
          iVar9 = (**(code **)(*piVar14 + 0x2c))();
          local_81a0 = (double)*(float *)(iVar9 + 4);
          iVar9 = (**(code **)(*piVar14 + 0x28))();
          local_8180 = (double)((float)local_81a0 - *(float *)(iVar9 + 4));
          pfVar11 = (float *)(**(code **)(*piVar14 + 0x2c))();
          local_81a0 = (double)*pfVar11;
          pfVar11 = (float *)(**(code **)(*piVar14 + 0x28))();
          if ((float)local_81b8 <= ((float)local_81a0 - *pfVar11) + (float)local_8180)
          goto LAB_004c6c08;
          pfVar11 = (float *)(**(code **)(*piVar14 + 0x2c))();
          pfVar12 = (float *)(**(code **)(*piVar14 + 0x28))();
          local_81b4 = *pfVar12 + *pfVar11;
          local_81b0 = (int *)(pfVar11[1] + pfVar12[1]);
          fVar3 = local_81b4 * 0.5 - *(float *)(param_1 + 0x40);
          fVar5 = (float)local_81b0 * 0.5 - *(float *)(param_1 + 0x44);
          local_8180 = (double)CONCAT44(fVar5,fVar3);
          fVar17 = local_81b4 * 0.5 - *(float *)(param_1 + 0x40);
          fVar4 = (float)local_81b0 * 0.5 - *(float *)(param_1 + 0x44);
          fVar17 = fVar17 * fVar17 + fVar4 * fVar4;
          if ((float)local_810c * fVar5 - local_8108 * fVar3 <= 0.0) {
            local_81c0 = (int *)ABS(50.0 - fVar17);
            local_81a0 = (double)((float)local_81c0 * 1.5 * 0.02 - *(float *)(param_1 + 0x59b4));
            fVar23 = (float10)FUN_004043b0();
            fVar23 = ((float10)0.5 + fVar23 * (float10)0.5) * (float10)local_81a0;
          }
          else {
            local_81c0 = (int *)ABS(50.0 - fVar17);
            local_81a0 = (double)((float)local_81c0 * -1.5 * 0.02 - *(float *)(param_1 + 0x59b4));
            fVar23 = (float10)FUN_004043b0();
            fVar23 = ((float10)0.5 + fVar23 * (float10)0.5) * (float10)local_81a0;
          }
        }
        else {
          local_81a0 = (double)CONCAT44(-(float)local_81b0,-local_81b4);
          local_81c0 = (int *)((float)local_810c * -(float)local_81b0 - local_8108 * -local_81b4);
          if ((float)local_81c0 <= 0.0) {
LAB_004c6bdf:
            fVar23 = (float10)FUN_004043b0();
            fVar24 = (float10)0.5 + fVar23 * (float10)0.5;
            fVar23 = (float10)0.699999988079071 - (float10)*(float *)(param_1 + 0x59b4);
          }
          else {
            if (*(int *)(param_1 + 0x6108) != 0) {
              iVar9 = (**(code **)(*piVar14 + 0x2c))();
              local_81a0 = (double)*(float *)(iVar9 + 4);
              iVar9 = (**(code **)(*piVar14 + 0x28))();
              local_8180 = (double)((float)local_81a0 - *(float *)(iVar9 + 4));
              pfVar11 = (float *)(**(code **)(*piVar14 + 0x2c))();
              local_81a0 = (double)*pfVar11;
              pfVar11 = (float *)(**(code **)(*piVar14 + 0x28))();
              if (8.0 <= ((float)local_81a0 - *pfVar11) + (float)local_8180) goto LAB_004c6bdf;
            }
            fVar23 = (float10)FUN_004043b0();
            fVar24 = (float10)0.5 + fVar23 * (float10)0.5;
            fVar23 = (float10)-0.699999988079071 - (float10)*(float *)(param_1 + 0x59b4);
          }
          fVar23 = fVar23 * fVar24;
        }
        *(float *)(param_1 + 0x59b4) = (float)(fVar23 + (float10)*(float *)(param_1 + 0x59b4));
      }
    }
LAB_004c6c08:
    if (*(int *)(param_1 + 0x114) < 0) {
LAB_004c6dbc:
      piVar14 = DAT_008b829c;
    }
    else {
      local_81b0 = (int *)0x0;
      local_81ac = (int *)0x0;
      local_81a8 = 0;
      FUN_004c4e10(&local_811c,&local_8170,&local_81b4);
      local_8160 = local_81b0;
      piVar14 = DAT_008b829c;
      piVar13 = local_81b0;
      if (local_81b0 < local_81ac) {
        do {
          iVar9 = *piVar13;
          if ((*(int *)(iVar9 + 0x98) != 0) && (*(int *)(iVar9 + 0x10) == 0xb)) {
            uVar20 = *(uint *)(iVar9 + 0xc);
            if ((uVar20 != *(uint *)(param_1 + 8)) &&
               ((uVar20 != *(uint *)(param_1 + 0x114) && (uVar20 != *(uint *)(param_1 + 0x118))))) {
              iVar21 = (uVar20 & 0xf) * 0x6200 + *(int *)(piVar14[8] + (uVar20 >> 4) * 4);
              if (*(int *)(iVar21 + 0x28) == 1) {
                local_8160 = piVar13;
                iVar9 = FUN_00414470(local_80d0,*(int *)(iVar9 + 0x98),1,&local_80f4);
                if (iVar9 != 0) {
                  iVar9 = *(int *)(param_1 + 0x868);
                  fVar23 = (float10)FUN_00410c60(iVar9 + 0x68,*(int *)(iVar21 + 0x868) + 0x68);
                  local_81c4 = (int *)(float)fVar23;
                  local_81c0 = (int *)0x3c23d70a;
                  puVar19 = (undefined4 *)(iVar9 + 0x58);
                  puVar22 = auStack_8048;
                  for (iVar18 = 0x10; iVar18 != 0; iVar18 = iVar18 + -1) {
                    *puVar22 = *puVar19;
                    puVar19 = puVar19 + 1;
                    puVar22 = puVar22 + 1;
                  }
                  local_81b8 = (int *)0x1;
                  FUN_00423f10(&local_81c0);
                  fVar23 = (float10)FUN_00410c60(auStack_8038,*(int *)(iVar21 + 0x868) + 0x68);
                  local_81c0 = (int *)ABS((float)local_81c4);
                  if ((float)ABS(fVar23) < (float)local_81c0) {
                    local_81b8 = (int *)0xffffffff;
                  }
                  *(float *)(param_1 + 0x59b4) =
                       (float)(int)local_81b8 * 0.1 + *(float *)(param_1 + 0x59b4);
                  piVar13 = local_8160;
                }
                piVar14 = DAT_008b829c;
              }
            }
          }
          local_8160 = piVar13 + 1;
          piVar13 = local_8160;
        } while (local_8160 < local_81ac);
      }
      if (local_81b0 != (int *)0x0) {
        FUN_00624159(local_81b0);
        goto LAB_004c6dbc;
      }
    }
    local_81c0 = (int *)(*(float *)(param_1 + 0x5f80) * *(float *)(param_1 + 0x5f80) +
                        *(float *)(param_1 + 0x5f78) * *(float *)(param_1 + 0x5f78) +
                        *(float *)(param_1 + 0x5f7c) * *(float *)(param_1 + 0x5f7c));
    fVar23 = (float10)FUN_00623ff0();
    local_81c0 = (int *)(float)fVar23;
    if (0.3 <= (float)local_81c0) {
LAB_004c6f0f:
      fVar17 = *(float *)(param_1 + 0x5d6c) + 0.2;
    }
    else {
      if (*(int *)(param_1 + 0x114) < 0) {
        if ((*(int *)(param_1 + 0x28) == 0) && ((*(byte *)(param_1 + 0x59e0) & 1) != 0))
        goto LAB_004c6f40;
        goto LAB_004c6f0f;
      }
      if (*(float *)(param_1 + 0x59b0) <= 0.9) goto LAB_004c6f0f;
      if (((((-0.95 <= *(float *)(param_1 + 0x5d6c)) || ((*(byte *)(piVar14 + 0x3170) & 1) != 0)) ||
           (*(int *)(*piVar14 + 100) == 0)) ||
          ((*(float *)(param_1 + 0x40) <= (float)piVar14[0x3171] + 5.0 ||
           ((float)piVar14[0x3173] - 5.0 <= *(float *)(param_1 + 0x40))))) ||
         ((*(float *)(param_1 + 0x44) <= (float)piVar14[0x3172] + 5.0 ||
          ((float)piVar14[0x3174] - 5.0 <= *(float *)(param_1 + 0x44))))) {
LAB_004c6f40:
        fVar17 = *(float *)(param_1 + 0x5d6c) - 0.03;
      }
      else {
        iVar9 = FUN_00490f40();
        iVar21 = FUN_0049f120();
        if (*(int *)(piVar14[iVar9 * 5 + 0x28ac] + 8 + iVar21 * 0x10b8) == 1) goto LAB_004c6f40;
        *(undefined4 *)(param_1 + 0x8ec) = 3;
        fVar17 = *(float *)(param_1 + 0x5d6c) - 0.03;
      }
    }
    *(float *)(param_1 + 0x5d6c) = fVar17;
    if (-1.0 <= *(float *)(param_1 + 0x5d6c)) {
      if (1.0 < *(float *)(param_1 + 0x5d6c)) {
        *(undefined4 *)(param_1 + 0x5d6c) = 0x3f800000;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x5d6c) = 0xbf800000;
    }
    if (*(float *)(param_1 + 0x5d6c) < -0.1) {
      local_81a0 = (double)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x6088) * 2] -
                                    *(int *)(param_1 + 0x6094)) -
                                    (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x6088) * 2] <
                                          *(uint *)(param_1 + 0x6090)),
                                    (&DAT_008b84c8)[*(int *)(param_1 + 0x6088) * 2] -
                                    *(uint *)(param_1 + 0x6090));
      local_81c0 = (int *)(float)((float10)(longlong)local_81a0 / (float10)100000.0);
      if (NAN((float)local_81c0) || 0.0 < (float)local_81c0 == ((float)local_81c0 == 0.0)) {
        if (0.0 <= *(float *)(param_1 + 0x59b4)) {
          fVar23 = (float10)FUN_004043b0();
          fVar23 = ((float10)0.30000001192092896 - (float10)*(float *)(param_1 + 0x5d6c)) *
                   (fVar23 + (float10)0.5) + (float10)*(float *)(param_1 + 0x59b4);
        }
        else {
          local_81a0 = (double)*(float *)(param_1 + 0x59b4);
          fVar23 = (float10)FUN_004043b0();
          fVar23 = (float10)local_81a0 -
                   ((float10)0.30000001192092896 - (float10)*(float *)(param_1 + 0x5d6c)) *
                   (fVar23 + (float10)0.5);
        }
        *(float *)(param_1 + 0x59b4) = (float)fVar23;
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        local_81c0 = (int *)((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
        if ((float)local_81c0 < 0.01) {
          *(float *)(param_1 + 0x59b4) = -*(float *)(param_1 + 0x59b4);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x5974) = 0;
        *(undefined4 *)(param_1 + 0x5d6c) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x89c) = 1;
        uVar20 = (&DAT_008b84c8)[*(int *)(param_1 + 0x6088) * 2];
        iVar9 = (&DAT_008b84cc)[*(int *)(param_1 + 0x6088) * 2];
        *(uint *)(param_1 + 0x6090) = uVar20 + 6000000;
        *(uint *)(param_1 + 0x6094) = iVar9 + (uint)(0xffa4727f < uVar20);
      }
    }
  }
  if ((*(float *)(param_1 + 0x59b4) < -0.03) || (0.03 < *(float *)(param_1 + 0x59b4))) {
    FUN_0049f420(*(undefined4 *)(param_1 + 0x59b4));
    local_81b4 = *(float *)(param_1 + 0x40) + local_8150 * (float)local_810c;
    local_81b0 = (int *)(*(float *)(param_1 + 0x44) + local_8108 * local_8150);
    local_8130 = local_81a8;
    local_81ac = (int *)(*(float *)(param_1 + 0x48) + local_8150 * local_8104);
    local_813c = local_81b4;
    local_8138 = local_81b0;
    local_8134 = local_81ac;
  }
  local_8170 = *(float *)(param_1 + 0x40);
  local_816c = *(float *)(param_1 + 0x44);
  local_8168 = *(float *)(param_1 + 0x48);
  pfVar11 = (float *)(param_1 + 0x40);
  local_8164 = *(float *)(param_1 + 0x4c);
  fVar23 = (float10)FUN_004aec60();
  local_8168 = (float)(fVar23 + (float10)local_8168);
  fVar23 = (float10)FUN_004a8b40();
  local_81b8 = *(int **)(param_1 + 0x598c);
  local_8184 = (float)fVar23;
  if (((uint)local_81b8 & 1) == 0) {
    if ((((((uint)local_81b8 & 2) == 0) || (uVar20 = *(uint *)(param_1 + 0x96c), (int)uVar20 < 0))
        || (DAT_008b829c[2] <= (int)uVar20)) ||
       (*(int *)(*(int *)(DAT_008b829c[8] + (uVar20 >> 4) * 4) + 4 + (uVar20 & 0xf) * 0x6200) == 0))
    {
      pfVar12 = (float *)(param_1 + 0x8a8);
      local_81b4 = local_813c - *pfVar11;
      local_81b0 = (int *)((float)local_8138 - *(float *)(param_1 + 0x44));
      local_81ac = (int *)((float)local_8134 - *(float *)(param_1 + 0x48));
      *pfVar12 = local_81b4;
      *(int **)(param_1 + 0x8ac) = local_81b0;
      *(int **)(param_1 + 0x8b0) = local_81ac;
      *(undefined4 *)(param_1 + 0x8b4) = local_81a8;
      local_81c0 = (int *)(*(float *)(param_1 + 0x8b0) * *(float *)(param_1 + 0x8b0) +
                          *pfVar12 * *pfVar12 +
                          *(float *)(param_1 + 0x8ac) * *(float *)(param_1 + 0x8ac));
      fVar23 = (float10)FUN_00623ff0();
      local_81c0 = (int *)(float)fVar23;
      if ((float)local_81c0 < 0.001) {
        *pfVar12 = *(float *)(param_1 + 0x10);
        *(undefined4 *)(param_1 + 0x8ac) = *(undefined4 *)(param_1 + 0x14);
        *(undefined4 *)(param_1 + 0x8b0) = *(undefined4 *)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x8b4) = *(undefined4 *)(param_1 + 0x1c);
      }
    }
    else {
      iVar21 = (uVar20 & 0xf) * 0x6200 + *(int *)(DAT_008b829c[8] + (uVar20 >> 4) * 4);
      local_8178 = *(float *)(iVar21 + 0x48);
      local_8180 = *(double *)(iVar21 + 0x40);
      local_8174 = *(undefined4 *)(iVar21 + 0x4c);
      fVar23 = (float10)FUN_004aec60();
      iVar9 = DAT_008b82a0;
      local_8178 = (float)((fVar23 - (float10)0.20000000298023224) + (float10)local_8178);
      if ((*(int *)(iVar21 + 0x114) < 0) && (*(int *)(iVar21 + 0x5e00) == 0)) {
LAB_004c72dd:
        if ((((uint)local_81b8 & 0x20) != 0) && (0.1 < local_8184)) {
          local_81b4 = (float)local_8180 - *pfVar11;
          local_81b0 = (int *)(local_8180._4_4_ - *(float *)(param_1 + 0x44));
          local_81ac = (int *)(local_8178 - *(float *)(param_1 + 0x48));
          local_81c0 = (int *)(40.0 - (float)*(int *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x2c8 +
                                                     *(int *)(DAT_008b82a0 + 0x140f0)));
          local_81c4 = (int *)0x0;
          fVar23 = (float10)FUN_004176f0(&local_81c4,&local_81c0);
          local_81c0 = (int *)(float)fVar23;
          fVar23 = (float10)FUN_004043b0();
          local_8154 = (float)((fVar23 - (float10)0.5) * (float10)0.009999999776482582 *
                               (float10)(float)local_81c0 + (float10)1.0);
          local_81c0 = (int *)0x3f800000;
          local_81c4 = (int *)((float)*(int *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x2c8 +
                                              *(int *)(iVar9 + 0x140f0)) * 0.02 + 0.6);
          fVar23 = (float10)FUN_0040f310();
          local_81a0 = (double)(fVar23 / (float10)local_8184);
          fVar23 = (float10)FUN_0041ea60(&local_81c4,&local_81c0);
          local_81c0 = (int *)(float)(fVar23 * (float10)local_81a0);
          fVar3 = local_8154 * (float)local_81c0 * *(float *)(iVar21 + 0x5f78);
          fVar17 = *(float *)(iVar21 + 0x5f7c) * (float)local_81c0 * local_8154;
          local_81a0 = (double)CONCAT44(fVar17,fVar3);
          local_8198 = (int *)(local_8154 * (float)local_81c0 * *(float *)(iVar21 + 0x5f80));
          local_8180 = (double)CONCAT44(fVar17 + local_8180._4_4_,fVar3 + (float)local_8180);
          local_8178 = (float)local_8198 + local_8178;
        }
      }
      else if (((uint)local_81b8 & 0x20) != 0) {
        local_81c0 = (int *)(*(uint *)(param_1 + 24000) & 1);
        local_8178 = local_8178 - (float)(int)local_81c0 * 0.8;
        goto LAB_004c72dd;
      }
      local_81b4 = (float)local_8180 - local_8170;
      *(float *)(param_1 + 0x8a8) = local_81b4;
      local_81b0 = (int *)(local_8180._4_4_ - local_816c);
      *(int **)(param_1 + 0x8ac) = local_81b0;
      local_81ac = (int *)(local_8178 - local_8168);
      *(int **)(param_1 + 0x8b0) = local_81ac;
      *(undefined4 *)(param_1 + 0x8b4) = local_81a8;
    }
  }
  else {
    local_81b4 = *(float *)(param_1 + 0x59a0) - local_8170;
    local_81b0 = (int *)(*(float *)(param_1 + 0x59a4) - local_816c);
    *(float *)(param_1 + 0x8a8) = local_81b4;
    local_81ac = (int *)(*(float *)(param_1 + 0x59a8) - local_8168);
    *(int **)(param_1 + 0x8ac) = local_81b0;
    *(int **)(param_1 + 0x8b0) = local_81ac;
    *(undefined4 *)(param_1 + 0x8b4) = local_81a8;
  }
  local_81c4 = *(int **)(param_1 + 0x8b0);
  fVar23 = (float10)FUN_0040f340();
  local_8154 = (float)fVar23;
  if (((*(byte *)(param_1 + 0x598c) & 0x20) != 0) && (0.1 < local_8184)) {
    local_81c0 = (int *)(0.2 - (float)*(int *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x2c8 +
                                              *(int *)(DAT_008b82a0 + 0x140f0)) * 0.005);
    local_81b8 = (int *)0x0;
    if (0.0 < (float)local_81c0) {
      local_81b8 = local_81c0;
    }
    uVar20 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    DAT_0085f3a0 = uVar20;
    fVar23 = (float10)FUN_004a2030(&local_8184,&local_8154,&local_81c4);
    local_81c0 = (int *)((float)((uVar20 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
    *(float *)(param_1 + 0x8b0) =
         (float)((((float10)(float)local_81c0 - (float10)0.5) * (float10)(float)local_81b8 +
                 (float10)1.0) * fVar23 + (float10)*(float *)(param_1 + 0x8b0));
    FUN_0040f340();
  }
  local_81b4 = local_813c - *pfVar11;
  local_81b0 = (int *)((float)local_8138 - *(float *)(param_1 + 0x44));
  *(float *)(param_1 + 0x59b8) = local_81b4;
  *(int **)(param_1 + 0x59bc) = local_81b0;
  local_81c0 = (int *)0x0;
  if (((((char)DAT_008b829c[0x317b] == '\0') && (*(int *)(param_1 + 0x28) == 0)) &&
      ((*(byte *)(param_1 + 0x598c) & 2) != 0)) && (*(int *)(param_1 + 0x5db0) != 4)) {
    uVar20 = *(uint *)(param_1 + 0x96c);
    iVar9 = FUN_00474f50(uVar20);
    if (((iVar9 == 0) ||
        (cVar7 = FUN_004adcc0((uVar20 & 0xf) * 0x6200 +
                              *(int *)(DAT_008b829c[8] + (uVar20 >> 4) * 4)), cVar7 == '\0')) ||
       (local_81b9 = '\x01',
       *(int *)(*(int *)(DAT_008b829c[8] + (uVar20 >> 4) * 4) + 0x30 + (uVar20 & 0xf) * 0x6200) != 1
       )) goto LAB_004c76f0;
  }
  else {
LAB_004c76f0:
    local_81b9 = '\0';
  }
  if (*(int *)(param_1 + 0x114) == -1) {
    if (*(int *)(param_1 + 0x28) == 0) {
      local_81a0 = *(double *)(param_1 + 0x8a8);
      FUN_00433480();
      local_81a0 = (double)CONCAT44(local_81a0._4_4_ * (float)local_81b0 +
                                    (float)local_81a0 * local_81b4,
                                    local_81b4 * local_81a0._4_4_ -
                                    (float)local_81a0 * (float)local_81b0);
      if (*(int *)(param_1 + 0x5974) == 0) {
        local_8150 = *(float *)(param_1 + 0x8a0) * 0.9;
        local_81b8 = (int *)(*(float *)(param_1 + 0x8a0) * 0.6);
      }
      else {
        local_8150 = 0.2;
        local_81b8 = (int *)0x3dcccccd;
      }
      fVar23 = (float10)FUN_00433480();
      local_81c4 = (int *)(float)fVar23;
      uVar20 = *(uint *)(param_1 + 0x59e0);
      local_8180 = 0.0;
      if ((((uVar20 & 1) != 0) && ((float)local_81b8 < (float)local_81c4)) ||
         (((uVar20 & 1) == 0 && (local_8150 < (float)local_81c4)))) {
        if ((((uVar20 & 2) != 0) && (0.35 < local_81a0._4_4_)) ||
           (((uVar20 & 2) == 0 && (0.45 < local_81a0._4_4_)))) {
          *(uint *)(param_1 + 0x5a14) = *(uint *)(param_1 + 0x5a14) | 1;
          local_8180 = 0.0078125;
          *(uint *)(param_1 + 0x59e0) = uVar20 | 2;
          *(undefined4 *)(param_1 + 0x948) = (&DAT_008b84c8)[*(int *)(param_1 + 0x940) * 2];
          *(undefined4 *)(param_1 + 0x94c) = (&DAT_008b84cc)[*(int *)(param_1 + 0x940) * 2];
        }
        else {
          if ((((uVar20 & 4) != 0) && (local_81a0._4_4_ < -0.35)) ||
             (((uVar20 & 4) == 0 && (local_81a0._4_4_ < -0.45)))) {
            uVar20 = uVar20 | 4;
            *(uint *)(param_1 + 0x5a14) = *(uint *)(param_1 + 0x5a14) | 2;
            local_8180 = -0.0078125;
          }
          else {
            uVar20 = uVar20 & 0xfffffff9;
          }
          *(uint *)(param_1 + 0x59e0) = uVar20;
        }
        uVar20 = *(uint *)(param_1 + 0x59e0);
        if ((((uVar20 & 8) != 0) && (0.35 < (float)local_81a0)) ||
           (((uVar20 & 8) == 0 && (0.45 < (float)local_81a0)))) {
          uVar20 = uVar20 | 8;
          *(uint *)(param_1 + 0x5a14) = *(uint *)(param_1 + 0x5a14) | 4;
          local_8180 = (double)CONCAT44(local_8180._4_4_,0x3f800000);
        }
        else if ((((uVar20 & 0x10) != 0) && ((float)local_81a0 < -0.35)) ||
                (((uVar20 & 0x10) == 0 && ((float)local_81a0 < -0.45)))) {
          uVar20 = uVar20 | 0x10;
          *(uint *)(param_1 + 0x5a14) = *(uint *)(param_1 + 0x5a14) | 8;
          local_8180 = (double)CONCAT44(local_8180._4_4_,0xbf800000);
        }
        else {
          uVar20 = uVar20 & 0xffffffe7;
        }
        *(uint *)(param_1 + 0x59e0) = uVar20;
        *(uint *)(param_1 + 0x59e0) = *(uint *)(param_1 + 0x59e0) | 1;
        FUN_00433480();
        local_81c0 = (int *)((float)local_81a0 * local_8180._4_4_ -
                            (float)local_8180 * local_81a0._4_4_);
      }
      else if (((((local_81b9 == '\0') || ((*(byte *)(param_1 + 0x5988) & 2) == 0)) ||
                (*(int *)(param_1 + 0x968) != *(int *)(param_1 + 0x96c))) ||
               ((float)local_81b8 <= (float)local_81c4)) ||
              ((fVar23 = (float10)FUN_00448e90(), (float10)3.0 <= fVar23 &&
               (fVar23 = (float10)FUN_00448e90(), fVar23 <= (float10)20.0)))) {
        *(undefined4 *)(param_1 + 0x59e0) = 0;
      }
      else {
        local_81c4 = (int *)0x3f800000;
        local_8128 = 0;
        local_812c = 0;
        local_8124 = 0;
        FUN_004acab0(pfVar11,&local_81c4,&local_813c);
        while (local_8124 != 0) {
          iVar9 = *(int *)(local_8124 + 4);
          if (((iVar9 != param_1) && (*(int *)(iVar9 + 0x28) == 0)) &&
             ((cVar7 = FUN_004ade60(iVar9), cVar7 != '\0' && (*(int *)(iVar9 + 0x114) == -1)))) {
            FUN_00410ae0(&local_81b4,param_1 + 0x40);
            fVar24 = (float10)FUN_00410a80();
            fVar23 = (float10)1.0;
            if (((!NAN(fVar24) && !NAN(fVar23)) && fVar24 < fVar23 != (fVar24 == fVar23)) &&
               (local_81c4 = (int *)(*(float *)(param_1 + 0x10) * local_81b4 +
                                    *(float *)(param_1 + 0x14) * (float)local_81b0),
               (float)local_81c4 < -0.2)) goto LAB_004c7ae9;
          }
          FUN_0049f2d0(&local_813c);
        }
        *(uint *)(param_1 + 0x5a14) = *(uint *)(param_1 + 0x5a14) | 2;
        fVar23 = (float10)FUN_00448e90();
        if ((float10)20.0 < fVar23) {
          *(undefined4 *)(param_1 + 0x948) = (&DAT_008b84c8)[*(int *)(param_1 + 0x940) * 2];
          *(undefined4 *)(param_1 + 0x94c) = (&DAT_008b84cc)[*(int *)(param_1 + 0x940) * 2];
        }
LAB_004c7ae9:
        *(undefined4 *)(param_1 + 0x59e0) = 0;
      }
      if (((*(byte *)(param_1 + 0x5988) & 0x20) == 0) || (*(float *)(param_1 + 0x5dc4) <= 2.6)) {
        *(uint *)(param_1 + 0x5a14) = *(uint *)(param_1 + 0x5a14) | 0x100;
      }
    }
    else if (*(int *)(param_1 + 0x28) != 0) goto LAB_004c7b3d;
  }
  else {
LAB_004c7b3d:
    iVar9 = *(int *)(param_1 + 0x5974);
    local_81a0 = (double)CONCAT44(local_8138,local_813c);
    local_8198 = local_8134;
    local_8194 = local_8130;
    if (iVar9 != 0) {
      local_81a0 = *(double *)(param_1 + 0x874);
      local_8198 = *(int **)(param_1 + 0x87c);
      local_8194 = *(undefined4 *)(param_1 + 0x880);
    }
    local_81b4 = (float)local_81a0 - *pfVar11;
    local_81b0 = (int *)(local_81a0._4_4_ - *(float *)(param_1 + 0x44));
    local_81ac = (int *)((float)local_8198 - *(float *)(param_1 + 0x48));
    local_81c4 = (int *)((float)local_81ac * (float)local_81ac +
                        local_81b4 * local_81b4 + (float)local_81b0 * (float)local_81b0);
    fVar23 = (float10)FUN_00623ff0();
    local_81c4 = (int *)(float)fVar23;
    local_8150 = 3.0;
    local_81b8 = (int *)0x40000000;
    if (iVar9 == 0) {
      local_8150 = *(float *)(param_1 + 0x8a0) * 1.2;
      local_81b8 = (int *)(*(float *)(param_1 + 0x8a0) * 0.8);
    }
    local_8160 = local_81c4;
    if (*(int *)(param_1 + 0x59e0) == 0) {
LAB_004c7c53:
      if (local_8150 < (float)local_81c4) goto LAB_004c7c6b;
LAB_004c7fac:
      uVar10 = 0;
      *(undefined4 *)(param_1 + 0x59e0) = 0;
LAB_004c7fb4:
      *(undefined4 *)(param_1 + 0x59b0) = uVar10;
    }
    else {
      if ((float)local_81c4 <= (float)local_81b8) {
        if (*(int *)(param_1 + 0x59e0) == 0) goto LAB_004c7c53;
        goto LAB_004c7fac;
      }
LAB_004c7c6b:
      *(undefined4 *)(param_1 + 0x59e0) = 1;
      local_81a0._0_4_ = local_813c - *pfVar11;
      local_81a0._4_4_ = (float)local_8138 - *(float *)(param_1 + 0x44);
      local_8180 = *(double *)(param_1 + 0x10);
      FUN_00433480();
      FUN_00433480();
      local_81a0 = (double)CONCAT44((float)local_81a0 * (float)local_8180 +
                                    local_81a0._4_4_ * local_8180._4_4_,
                                    (float)local_81a0 * local_8180._4_4_ -
                                    (float)local_8180 * local_81a0._4_4_);
      fVar23 = (float10)FUN_00629b1a();
      local_8154 = (float)fVar23;
      local_8184 = (float)local_8160 * 0.68;
      if (1.0 <= local_8184) {
        fVar17 = *(float *)(param_1 + 0x5dc4);
        if ((!NAN(fVar17) && !NAN(local_8184)) && fVar17 < local_8184 != (fVar17 == local_8184)) {
          local_8184 = *(float *)(param_1 + 0x5dc4);
        }
      }
      else {
        local_8184 = 1.0;
      }
      *(float *)(param_1 + 0x59b0) = local_8184;
      local_81c4 = (int *)(*(float *)(param_1 + 0x88c) * *(float *)(param_1 + 0x88c) +
                          *(float *)(param_1 + 0x884) * *(float *)(param_1 + 0x884) +
                          *(float *)(param_1 + 0x888) * *(float *)(param_1 + 0x888));
      fVar23 = (float10)FUN_00623ff0();
      if ((local_8184 < (float)fVar23) &&
         (0.1 < *(float *)(param_1 + 0x88c) * (float)local_81ac +
                local_81b4 * *(float *)(param_1 + 0x884) +
                *(float *)(param_1 + 0x888) * (float)local_81b0)) {
        *(float *)(param_1 + 0x59b0) = local_8184 * 0.5 + (float)fVar23;
      }
      uVar20 = *(uint *)(param_1 + 0x114);
      local_81b8 = *(int **)(param_1 + 0x5fb0);
      if (uVar20 != 0xffffffff) {
        local_81b8 = *(int **)(*(int *)(DAT_008b829c[8] + (uVar20 >> 4) * 4) + 0x5fb0 +
                              (uVar20 & 0xf) * 0x6200);
      }
      local_81c4 = (int *)(local_8154 - (float)local_81b8);
      if (((float)local_81c4 <= 0.1) || (local_8154 <= 0.1)) {
        if (((float)local_81c4 < -0.1) && (local_8154 < -0.1)) {
          *(uint *)(param_1 + 0x5a14) = *(uint *)(param_1 + 0x5a14) | 0x40;
        }
      }
      else {
        *(uint *)(param_1 + 0x5a14) = *(uint *)(param_1 + 0x5a14) | 0x80;
      }
      iVar9 = *(int *)(param_1 + 0x59e4);
      if ((iVar9 == 0) || (local_8154 <= 0.1)) {
        if (iVar9 == 0) {
          if (local_8154 <= 0.2) goto LAB_004c7f1e;
          goto LAB_004c7ec8;
        }
        if (local_8154 < -0.1) {
LAB_004c7f2f:
          *(undefined4 *)(param_1 + 0x59e4) = 1;
          local_81c4 = (int *)(local_8154 * 0.6 + 0.9);
          local_81b8 = local_81c4;
          if ((float)local_81c4 < 0.0) {
            local_81b8 = (int *)0x0;
          }
          *(float *)(param_1 + 0x59b0) = (float)local_81b8 * *(float *)(param_1 + 0x59b0);
        }
        else {
LAB_004c7f1e:
          if ((iVar9 == 0) && (local_8154 < -0.2)) goto LAB_004c7f2f;
          *(undefined4 *)(param_1 + 0x59e4) = 0;
        }
      }
      else {
LAB_004c7ec8:
        *(undefined4 *)(param_1 + 0x59e4) = 1;
        local_81c4 = (int *)(0.9 - local_8154 * 0.6);
        local_81b8 = local_81c4;
        if ((float)local_81c4 < 0.0) {
          local_81b8 = (int *)0x0;
        }
        *(float *)(param_1 + 0x59b0) = (float)local_81b8 * *(float *)(param_1 + 0x59b0);
      }
      uVar10 = 0x3f99999a;
      if (*(float *)(param_1 + 0x59b0) < 1.2) goto LAB_004c7fb4;
      if (*(float *)(param_1 + 0x5dc4) < *(float *)(param_1 + 0x59b0)) {
        uVar10 = *(undefined4 *)(param_1 + 0x5dc4);
        goto LAB_004c7fb4;
      }
    }
    uVar20 = *(uint *)(param_1 + 8);
    if (*(int *)(param_1 + 0x28) == 0) {
      uVar20 = *(uint *)(param_1 + 0x114);
    }
    pfVar11 = (float *)(*(int *)(DAT_008b829c[8] + (uVar20 >> 4) * 4) + 0x2c0 +
                       (uVar20 & 0xf) * 0x6200);
    if (*(float *)(param_1 + 0x59b0) - 0.2 <= *pfVar11) {
      if ((*(float *)(param_1 + 0x59b0) + 0.2 < *pfVar11) &&
         ((*(uint *)(param_1 + 0x5988) & 0x200) == 0)) {
        *(uint *)(param_1 + 0x5a14) = *(uint *)(param_1 + 0x5a14) | 0x20;
      }
    }
    else {
      *(uint *)(param_1 + 0x5a14) = *(uint *)(param_1 + 0x5a14) | 0x10;
    }
  }
  if (local_81b9 == '\0') {
    if (((DAT_008b7f98 & 0x1e00) != 0) && ((DAT_008b7f98 & 0x3e000) == 0)) {
      *(uint *)(param_1 + 0x5a1c) = *(uint *)(param_1 + 0x5a1c) | 0x20000;
    }
    goto LAB_004c9dbd;
  }
  iVar18 = (*(uint *)(param_1 + 0x96c) & 0xf) * 0x6200 +
           *(int *)(DAT_008b829c[8] + (*(uint *)(param_1 + 0x96c) >> 4) * 4);
  local_8180._0_4_ = *(float *)(iVar18 + 0x40) - *(float *)(param_1 + 0x40);
  local_8180._4_4_ = *(float *)(iVar18 + 0x44) - *(float *)(param_1 + 0x44);
  local_81a0 = (double)CONCAT44(local_8180._4_4_,(float)local_8180);
  fVar23 = (float10)FUN_00433480();
  local_8120 = (float)fVar23;
  local_81b4 = *(float *)(iVar18 + 0x40) - *(float *)(param_1 + 0x40);
  local_81b0 = (int *)(*(float *)(iVar18 + 0x44) - *(float *)(param_1 + 0x44));
  local_81ac = (int *)(*(float *)(iVar18 + 0x48) - *(float *)(param_1 + 0x48));
  fVar23 = (float10)FUN_0040f340();
  iVar21 = DAT_008b8554;
  iVar9 = *(int *)(iVar18 + 0x830);
  local_8154 = (float)fVar23;
  pdVar15 = (double *)0x0;
  if ((-1 < iVar9) && (-1 < *(int *)(iVar18 + 0x7d4 + iVar9 * 8))) {
    pdVar15 = (double *)(iVar18 + 0x7d4 + iVar9 * 8);
  }
  local_8180 = (double)CONCAT44(local_8180._4_4_,0xffffffff);
  if (pdVar15 != (double *)0x0) {
    iVar2 = *(int *)pdVar15;
    local_8180 = *pdVar15;
    if (((-1 < iVar2) && (*(int *)(iVar18 + 0x844 + iVar9 * 4) != 0)) &&
       ((*(uint *)(iVar2 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
      local_8180._4_4_ = (float)((ulonglong)local_8180 >> 0x20);
      local_8180 = (double)CONCAT44(local_8180._4_4_,iVar2 + 1);
    }
  }
  local_81b4 = *(float *)(iVar18 + 0x40);
  local_81c4 = (int *)(*(float *)(iVar18 + 0x48) - *(float *)(param_1 + 0x48));
  local_81b0 = *(int **)(iVar18 + 0x44);
  local_8184 = *(float *)(iVar18 + 0x5dfc);
  local_81b9 = *(int *)(iVar18 + 0x114) != -1;
  local_81a8 = *(undefined4 *)(iVar18 + 0x4c);
  local_813c = *(float *)(iVar18 + 0x5f68);
  local_8134 = *(int **)(iVar18 + 0x5f70);
  local_81ac = *(int **)(iVar18 + 0x48);
  local_8130 = *(undefined4 *)(iVar18 + 0x5f74);
  iVar9 = *(int *)(param_1 + 0x830);
  local_8138 = *(int **)(iVar18 + 0x5f6c);
  local_8140 = *(float *)(iVar18 + 0x5f80) * *(float *)(iVar18 + 0x5f80) +
               *(float *)(iVar18 + 0x5f78) * *(float *)(iVar18 + 0x5f78) +
               *(float *)(iVar18 + 0x5f7c) * *(float *)(iVar18 + 0x5f7c);
  pfVar11 = (float *)0x0;
  if ((-1 < iVar9) && (-1 < *(int *)(param_1 + 0x7d4 + iVar9 * 8))) {
    pfVar11 = (float *)(param_1 + 0x7d4 + iVar9 * 8);
  }
  local_810c = (int *)0xffffffff;
  if (pfVar11 != (float *)0x0) {
    local_810c = (int *)*pfVar11;
    local_8108 = pfVar11[1];
    if (((-1 < (int)local_810c) && (*(int *)(param_1 + 0x844 + iVar9 * 4) != 0)) &&
       ((*(uint *)((int)local_810c * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
      local_810c = (int *)((int)local_810c + 1);
    }
  }
  piVar14 = local_810c;
  FUN_004a38d0(&local_811c,1);
  local_81a1 = '\0';
  if ((-1 < (int)local_811c) && (*(char *)((int)local_811c * 0xc38 + 0xbd0 + iVar21) == '\a')) {
    local_81a1 = '\x01';
  }
  if (piVar14 == (int *)0xffffffff) {
LAB_004c8d27:
    uVar20 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    DAT_0085f3a0 = uVar20 * 0x343fd + 0x269ec3;
    local_8188 = (float)(DAT_00861928 + 1) * 0.15 *
                 ((float)((uVar20 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) + 0.9;
    local_8154 = (float)local_81a0 * *(float *)(param_1 + 0x10) +
                 *(float *)(param_1 + 0x14) * local_81a0._4_4_;
    fVar17 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 1.0;
    local_8150 = fVar17 * *(float *)(param_1 + 0x5f68) + *(float *)(param_1 + 0x40);
    local_814c = *(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x5f6c) * fVar17;
    local_8148 = *(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x5f70) * fVar17;
    local_811c = (int *)(local_813c * fVar17 + local_81b4);
    local_8118 = (float)local_81b0 + (float)local_8138 * fVar17;
    local_8114 = (float)local_81ac + fVar17 * (float)local_8134;
    local_8170 = (float)local_811c - local_8150;
    local_816c = local_8118 - local_814c;
    local_8168 = local_8114 - local_8148;
    local_81c4 = (int *)(local_8168 * local_8168 + local_816c * local_816c + local_8170 * local_8170
                        );
    fVar23 = (float10)FUN_00623ff0();
    local_81b8 = (int *)(float)fVar23;
    piVar13 = piVar14;
    if ((int)piVar14 < 0) {
      piVar13 = (int *)0x0;
    }
    local_8140 = 50.0;
    local_81c4 = (int *)((int)piVar13 * 0xc38 + iVar21);
    if (piVar13 != (int *)0x0) {
      piVar14 = (int *)FUN_004a38d0(&local_811c,1);
      uVar20 = FUN_004a1480(-1 < *piVar14);
      if (uVar20 < 7) {
        local_8140 = *(float *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x298 +
                               (*(int *)(param_1 + 0x298) * 0x3f2 + uVar20) * 4);
      }
      iVar9 = FUN_004e1330();
      local_8188 = (100.0 / (float)iVar9) * local_8188;
      iVar21 = DAT_008b8554;
      piVar14 = local_810c;
    }
    if ((*(int *)(param_1 + 0x59e8) == 3) && (*(int *)(param_1 + 0x5dfc) == 1)) {
      local_8188 = local_8188 * 0.5;
    }
    local_811c = (int *)(local_8188 * local_813c);
    local_8118 = (float)local_8138 * local_8188;
    local_8114 = local_8188 * (float)local_8134;
    local_8170 = (float)local_811c + local_81b4;
    local_816c = local_8118 + (float)local_81b0;
    local_8168 = local_8114 + (float)local_81ac;
    local_81b4 = local_8170 - *(float *)(param_1 + 0x40);
    local_81b0 = (int *)(local_816c - *(float *)(param_1 + 0x44));
    local_81ac = (int *)(local_8168 - *(float *)(param_1 + 0x48));
    local_8150 = (float)local_81ac * (float)local_81ac +
                 (float)local_81b0 * (float)local_81b0 + local_81b4 * local_81b4;
    fVar23 = (float10)FUN_00623ff0();
    local_8150 = (float)fVar23;
    local_8160 = (int *)(*(float *)(param_1 + 0x5f70) * *(float *)(param_1 + 0x5f70) +
                        *(float *)(param_1 + 0x5f68) * *(float *)(param_1 + 0x5f68) +
                        *(float *)(param_1 + 0x5f6c) * *(float *)(param_1 + 0x5f6c));
    fVar23 = (float10)FUN_00623ff0();
    uVar20 = *(uint *)(param_1 + 0x114);
    local_8160 = (int *)(local_8188 * (float)fVar23);
    local_80f8 = uVar20;
    if ((int)uVar20 < 0) {
      local_8160 = (int *)(local_8150 - (float)local_8160);
    }
    else {
      local_813c = *(float *)(param_1 + 0x5f68) * local_8188 + *(float *)(param_1 + 0x40);
      local_8138 = (int *)(*(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x5f6c) * local_8188);
      local_8134 = (int *)(*(float *)(param_1 + 0x48) + local_8188 * *(float *)(param_1 + 0x5f70));
      local_81b4 = local_8170 - local_813c;
      local_81b0 = (int *)(local_816c - (float)local_8138);
      local_81ac = (int *)(local_8168 - (float)local_8134);
      local_8158 = (int *)((float)local_81ac * (float)local_81ac +
                          local_81b4 * local_81b4 + (float)local_81b0 * (float)local_81b0);
      fVar23 = (float10)FUN_00623ff0();
      if (local_8150 - (float)local_8160 * 0.5 <= (float)fVar23) {
        local_8160 = (int *)(local_8120 + 0.2);
      }
      else {
        local_8160 = (int *)(local_8150 - (float)local_8160);
      }
    }
    local_8188 = 2.5;
    local_8158 = (int *)0x40200000;
    if (piVar14 != (int *)0xffffffff) {
      local_8188 = (float)*(int *)((int)piVar14 * 0xc38 + 0xc10 + iVar21) * 0.01 + 1.1;
    }
    if (-1 < (int)uVar20) {
      local_8188 = local_8188 - 0.3;
    }
    if (local_81b9 != '\0') {
      local_8188 = local_8188 + 0.7;
    }
    if ((float)local_8180 != -NAN) {
      local_8158 = (int *)((float)*(int *)((int)(float)local_8180 * 0xc38 + 0xc10 + iVar21) * 0.01 +
                          1.9);
    }
    local_8158 = (int *)((float)local_8158 * 1.3);
    iVar9 = DAT_008b829c[8];
    local_814c = -local_81a0._4_4_;
    iVar18 = (*(uint *)(param_1 + 0x96c) & 0xf) * 0x6200 +
             *(int *)(iVar9 + (*(uint *)(param_1 + 0x96c) >> 4) * 4);
    local_818a = '\0';
    local_811c = *(int **)(iVar18 + 0x5e00);
    local_8150 = -(float)local_81a0 * *(float *)(iVar18 + 0x10) +
                 *(float *)(iVar18 + 0x14) * local_814c;
    if ((local_8150 <= 0.0) || (local_815a = '\x01', (float)local_8158 <= (float)local_8160)) {
      local_815a = '\0';
    }
    fVar23 = (float10)FUN_004a38d0(&local_81a0,1);
    if ((-1 < (int)(float)local_81a0) &&
       (*(char *)((int)(float)local_81a0 * 0xc38 + 0xbd0 + iVar21) == '\a')) {
      local_818a = '\x01';
    }
    local_8189 = '\0';
    local_815b = fVar23 < (float10)local_8188;
    uVar20 = local_81c4[0x2f4];
    local_8159 = '\0';
    if ((((((uVar20 & 0x80000000) != 0) && (0.2 < local_8154)) &&
         (iVar21 = FUN_00474f50(local_80f8), iVar21 != 0)) &&
        ((*(int *)(*(int *)(iVar9 + (local_80f8 >> 4) * 4) + 0x6b4 + (local_80f8 & 0xf) * 0x6200) ==
          0x22d && ((float)local_81b8 < 25.0)))) && (*(int *)(param_1 + 0x330) == 1)) {
      local_8159 = '\x01';
    }
    cVar7 = FUN_004a2990();
    if (((cVar7 != '\0') && (0.4 < local_8154)) && ((-1 < (int)local_80f8 || (local_81b9 != '\0'))))
    {
      local_8189 = '\x01';
    }
    iVar9 = *(int *)(param_1 + 0x59e8);
    if (iVar9 < 2) {
      if ((((local_81a1 != '\0') && ((float)local_8180 != -NAN)) &&
          ((((uVar20 & 0x80000000) == 0 || (cVar7 = FUN_00490d70(), cVar7 != '\0')) &&
           ((local_8189 == '\0' && (local_8159 == '\0')))))) ||
         ((((float)local_81b8 < 2.8 &&
           ((0x13 < *(int *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x2c8 +
                            *(int *)(DAT_008b82a0 + 0x140f0)) &&
            (((local_81a1 != '\0' || (local_810c == (int *)0xffffffff)) && (local_8159 == '\0'))))))
          && (local_8189 == '\0')))) {
        *(uint *)(param_1 + 0x5a1c) = *(uint *)(param_1 + 0x5a1c) | 0x20000;
      }
      iVar9 = DAT_008b82a0;
      cVar7 = FUN_004a1c60();
      if (cVar7 == '\0') {
        if (((local_815b != '\0') && (local_8189 == '\0')) &&
           ((fVar23 = (float10)FUN_004043b0(),
            fVar23 < (float10)local_8140 * (float10)0.004000000189989805 + (float10)0.5 ||
            (-1 < *(int *)(param_1 + 0x114))))) {
          uVar10 = 0;
LAB_004c957b:
          FUN_00448e50(uVar10);
          *(undefined4 *)(param_1 + 0x59e8) = 3;
          goto LAB_004c9dc7;
        }
        if (local_81a1 == '\0') goto LAB_004c968c;
        if ((float)local_8180 == -NAN) {
          fVar17 = local_8184;
LAB_004c96a1:
          if (local_810c == (int *)0xffffffff) {
            fVar23 = (float10)FUN_00448e90();
            if (((float10)0 < fVar23) && ((float10)0 < (float10)local_8150)) {
              if (fVar17 == 1.4013e-45) {
                fVar23 = (float10)FUN_004043b0();
                if (fVar23 < (float10)*(int *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x2c8 +
                                              *(int *)(iVar9 + 0x140f0)) *
                             (float10)0.009999999776482582 + (float10)0.5) goto LAB_004c9754;
              }
              else if ((fVar17 == 2.8026e-45) &&
                      (fVar23 = (float10)FUN_004043b0(),
                      fVar23 < (float10)*(int *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x2c8 +
                                                *(int *)(iVar9 + 0x140f0)) *
                               (float10)0.05000000074505806 + (float10)0.5)) {
LAB_004c9754:
                if ((float)local_81b8 < (float)local_8158) {
                  fVar23 = (float10)FUN_004043b0();
                  fVar23 = fVar23 + fVar23 + (float10)1.2999999523162842;
                  goto LAB_004c9782;
                }
              }
            }
          }
        }
        else {
          if ((local_8189 == '\0') && (cVar7 = FUN_004a0050(), cVar7 != '\0')) {
            fVar23 = (float10)FUN_00448e90();
            fVar17 = local_8184;
            if (fVar23 <= (float10)0.0) goto LAB_004c968c;
            if (local_8184 == 1.4013e-45) {
              fVar23 = (float10)FUN_004043b0();
              if (fVar23 < (float10)0.30000001192092896 -
                           (float10)*(int *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x2c8 +
                                            *(int *)(iVar9 + 0x140f0)) *
                           (float10)0.009999999776482582) {
LAB_004c9669:
                if (local_815a != '\0') {
                  fVar23 = (float10)FUN_004043b0();
                  fVar23 = fVar23 + fVar23 + (float10)1.2999999523162842;
                  goto LAB_004c9782;
                }
              }
            }
            else if (local_8184 == 2.8026e-45) {
              fVar23 = (float10)FUN_004043b0();
              if (fVar23 < (float10)*(int *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x2c8 +
                                            *(int *)(iVar9 + 0x140f0)) *
                           (float10)0.05000000074505806 + (float10)0.5) goto LAB_004c9669;
            }
          }
          else {
LAB_004c968c:
            fVar17 = local_8184;
          }
          if ((float)local_8180 == -NAN) goto LAB_004c96a1;
        }
        piVar14 = local_81c4;
        if ((((((local_81a1 != '\0') || (local_8189 != '\0')) ||
              (cVar7 = FUN_004a0050(), cVar7 == '\0')) ||
             ((((piVar14[0x2f4] & 0x4000U) != 0 ||
               (fVar23 = (float10)FUN_00448e90(), fVar23 <= (float10)0.0)) ||
              (((float)local_8180 == -NAN ||
               ((cVar7 = FUN_004a0050(), cVar7 == '\0' || (fVar17 == 0.0)))))))) ||
            (local_815a == '\0')) ||
           (fVar23 = (float10)FUN_004043b0(),
           (float10)local_8140 * (float10)0.009999999776482582 + (float10)0.10000000149011612 <=
           fVar23)) {
          if ((((((local_8120 < 15.0) && (fVar23 = (float10)FUN_004043b0(), fVar23 < (float10)0.005)
                 ) && (*(int *)(param_1 + 0x114) == -1)) &&
               ((*(byte *)(DAT_008b829c + 0x3170) & 1) == 0)) &&
              ((fVar23 = (float10)FUN_004043b0(), (float10)0.20000000298023224 <= fVar23 ||
               ((*(byte *)(DAT_008b829c + 0x3170) & 1) != 0)))) && (*(int *)(param_1 + 0x2c) != 1))
          {
            local_81c4 = (int *)0x4;
            local_818a = '\x01';
            FUN_004b7860(&local_818a,&local_81c4);
          }
        }
        else {
          fVar23 = (float10)FUN_004043b0();
          local_81c4 = (int *)(float)-(fVar23 * (float10)0.5 + (float10)0.6000000238418579);
          FUN_00448e50(local_81c4);
          *(undefined4 *)(param_1 + 0x59e8) = 2;
        }
      }
      else {
        if ((*(int *)(param_1 + 0x28) == 0) && (local_80f8 == 0xffffffff)) {
          *(uint *)(param_1 + 0x5a14) = *(uint *)(param_1 + 0x5a14) & 0xfffffffe | 2;
        }
        if (local_81a1 == '\0') goto LAB_004c9dc7;
        fVar23 = (float10)FUN_004043b0();
        fVar23 = fVar23 + fVar23 + (float10)1.2999999523162842;
LAB_004c9782:
        local_81c4 = (int *)(float)-fVar23;
        FUN_00448e50(local_81c4);
        *(undefined4 *)(param_1 + 0x59e8) = 7;
      }
    }
    else if (iVar9 == 2) {
      *(uint *)(param_1 + 0x5a1c) = *(uint *)(param_1 + 0x5a1c) | 0x20000;
      local_81a0 = (double)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x59d0) * 2] -
                                    *(int *)(param_1 + 0x59dc)) -
                                    (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x59d0) * 2] <
                                          *(uint *)(param_1 + 23000)),
                                    (&DAT_008b84c8)[*(int *)(param_1 + 0x59d0) * 2] -
                                    *(uint *)(param_1 + 23000));
      local_81c4 = (int *)(float)((float10)(longlong)local_81a0 / (float10)100000.0);
      if (0.0 < (float)local_81c4) {
        *(undefined4 *)(param_1 + 0x59e8) = 0;
      }
      if ((local_8184 == 0.0) &&
         (fVar23 = (float10)FUN_004043b0(), fVar23 < (float10)0.8999999761581421)) {
        fVar23 = (float10)FUN_004043b0();
        if (fVar23 < (float10)0.4000000059604645) {
          uVar10 = 0xbe4ccccd;
          goto LAB_004c957b;
        }
        goto LAB_004c9dbd;
      }
    }
    else if (iVar9 == 3) {
      fVar23 = (float10)FUN_004043b0();
      if (((fVar23 < (float10)0.02) && (*(int *)(param_1 + 0x114) == -1)) &&
         ((*(byte *)(DAT_008b829c + 0x3170) & 1) == 0)) {
        local_81c4 = (int *)0x4;
        local_818a = '\x01';
        FUN_004b7860(&local_818a,&local_81c4);
      }
      if ((DAT_008b7f98 & 0x1e00) == 0) {
        uVar10 = FUN_004b0420(0);
        switch(uVar10) {
        case 0:
          *(uint *)(param_1 + 0x5a1c) = *(uint *)(param_1 + 0x5a1c) | 0x1000;
          break;
        case 1:
          *(uint *)(param_1 + 0x5a1c) = *(uint *)(param_1 + 0x5a1c) | 0x400;
          break;
        case 2:
          *(uint *)(param_1 + 0x5a1c) = *(uint *)(param_1 + 0x5a1c) | 0x200;
          break;
        case 3:
          *(uint *)(param_1 + 0x5a1c) = *(uint *)(param_1 + 0x5a1c) | 0x800;
        }
      }
      else {
        *(uint *)(param_1 + 0x5a1c) = *(uint *)(param_1 + 0x5a1c) | DAT_008b7f98 & 0x1e00;
      }
      iVar9 = *(int *)(param_1 + 0x5dfc);
      if (((iVar9 != 4) && (iVar9 != 7)) &&
         ((fVar23 = (float10)FUN_00448e90(), (float10)0.0 < fVar23 && (iVar9 == 1)))) {
        if (local_815b == '\0') {
          fVar23 = (float10)FUN_00448e90();
          if (((float10)8.0 < fVar23) || (local_8188 * 4.0 < (float)local_8160)) {
            *(uint *)(param_1 + 0x5a1c) = *(uint *)(param_1 + 0x5a1c) | 0x20000;
            *(undefined4 *)(param_1 + 0x59e8) = 0;
          }
        }
        else {
          iVar9 = FUN_004e1330();
          local_81c4 = (int *)-(((float)DAT_00861928 * 0.25 + 0.6 +
                                4.9 / (float)(*(int *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x2c8 +
                                                      *(int *)(DAT_008b82a0 + 0x140f0)) + 0x28)) *
                               (100.0 / (float)iVar9));
          FUN_00448e50(local_81c4);
          *(undefined4 *)(param_1 + 0x59e8) = 4;
        }
      }
      cVar7 = FUN_004a1c60();
      if (cVar7 != '\0') goto LAB_004c9dbd;
    }
    else if (iVar9 == 4) {
      fVar23 = (float10)FUN_00448e90();
      if (fVar23 <= (float10)0) {
        iVar9 = FUN_0049ec00(param_1 + 0x6e4);
        cVar7 = local_818a;
        if (iVar9 == 0) {
          if (((local_818a == '\0') || (local_811c == (int *)0x0)) ||
             ((float10)local_8150 <= extraout_ST0)) {
            if (((-1 < (int)(float)local_8180) && (cVar8 = FUN_004a0050(), cVar8 != '\0')) &&
               ((cVar7 == '\0' && (0.0 < local_8150)))) {
              local_81b4 = 0.0;
              local_81b0 = (int *)0x0;
              local_81ac = (int *)0x0;
              iVar9 = FUN_004ec3b0(param_1 + 8,param_1 + 0x96c,0,&local_81b4,&local_81b4,
                                   param_1 + 0x198,&local_81c4,&local_811c);
              if (iVar9 == 0) {
                if (100.0 < local_8140) {
                  FUN_004043b0();
                }
              }
              else {
                fVar23 = (float10)FUN_004043b0();
                if (fVar23 < (float10)local_8140 * (float10)0.0005000000237487257 *
                             ((float10)4.0 - (float10)DAT_00861928)) {
                  *(undefined4 *)(param_1 + 0x59e8) = 0;
                }
              }
            }
          }
          else {
            fVar23 = (float10)FUN_004043b0();
            if (fVar23 < (float10)0.029999999329447746) {
              *(undefined4 *)(param_1 + 0x59e8) = 0;
            }
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x59e8) = 0;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x59e8) = 0;
      }
      cVar7 = FUN_004a1c60();
      if (cVar7 != '\0') {
        *(undefined4 *)(param_1 + 0x59e8) = 0;
      }
    }
    else {
      if (iVar9 == 7) {
        *(uint *)(param_1 + 0x5a1c) = *(uint *)(param_1 + 0x5a1c) | 0x20000;
        if ((((float)local_8180 == -NAN) || (cVar7 = FUN_004a0050(), cVar7 != '\0')) &&
           (local_8184 == 0.0)) {
          fVar23 = (float10)FUN_004043b0();
          if ((float10)0.4000000059604645 <= fVar23) {
            FUN_00448e50(0);
            *(undefined4 *)(param_1 + 0x59e8) = 0;
          }
          else {
            FUN_00448e50(0);
            FUN_00448e50(0xbe4ccccd);
            *(undefined4 *)(param_1 + 0x59e8) = 3;
          }
        }
        fVar23 = (float10)FUN_00448e90();
        if (fVar23 <= (float10)0.0) goto LAB_004c9dc7;
      }
LAB_004c9dbd:
      *(undefined4 *)(param_1 + 0x59e8) = 0;
    }
  }
  else {
    local_81b8 = (int *)((int)piVar14 * 0xc38 + iVar21);
    uVar20 = *(uint *)((int)piVar14 * 0xc38 + 0xbd0 + iVar21) & 0xff;
    if ((((uVar20 != 8) && (uVar20 != 9)) && (uVar20 != 10)) &&
       ((uVar20 != 0x10 && (uVar20 != 0x11)))) goto LAB_004c8d27;
    local_8188 = (float)(local_81b8[0x2f4] & 0xff);
    fVar23 = (float10)FUN_004ad7f0(&local_810c,param_1);
    piVar14 = DAT_008b829c;
    local_8184 = (float)fVar23;
    local_81c4 = (int *)((float)local_81c4 * 0.7 + local_8120);
    if ((float)local_81c4 <= 1.0) {
      local_8158 = (int *)0x3f800000;
    }
    else {
      local_8158 = local_81c4;
    }
    iVar9 = 0;
    if (*(int *)(param_1 + 0x7bc) < 0) {
      if (-1 < *(int *)(param_1 + 0x298)) {
        iVar9 = *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2cc +
                        *(int *)(param_1 + 0x298) * 0xfc8);
      }
    }
    else {
      iVar9 = *(int *)(param_1 + 0x7bc);
    }
    iVar21 = *(int *)(param_1 + 0x7b8);
    if (DAT_00dd8048 == 0) {
      if ((iVar21 < 0) || (7 < iVar21)) {
        iVar21 = 7;
      }
    }
    else if ((iVar21 < 0) || (0xfa < iVar21)) {
      iVar21 = 0xfa;
    }
    iVar21 = iVar9 * 0x10b8 + DAT_008b829c[iVar21 * 5 + 0x28ac];
    iVar9 = *(int *)(iVar21 + 0xb0);
    fVar17 = local_8188;
    while (local_8188 = fVar17, -1 < iVar9) {
      iVar21 = FUN_00490f40();
      iVar21 = iVar9 * 0x10b8 + piVar14[iVar21 * 5 + 0x28ac];
      fVar17 = local_8188;
      iVar9 = *(int *)(iVar21 + 0xb0);
    }
    iVar9 = *(int *)(param_1 + 0x59e8);
    if (iVar9 == 0) {
      if ((((fVar17 == 1.26117e-44) || (fVar17 == 2.24208e-44)) || (fVar17 == 2.38221e-44)) &&
         (uVar20 = FUN_004a1250(), uVar20 == ((uint)local_8108 & 0xff))) {
        *(undefined4 *)(param_1 + 0x59c8) = (&DAT_008b84c8)[*(int *)(param_1 + 0x59c0) * 2];
        *(undefined4 *)(param_1 + 0x59cc) = (&DAT_008b84cc)[*(int *)(param_1 + 0x59c0) * 2];
        *(undefined4 *)(param_1 + 0x59e8) = 4;
      }
      else if ((NAN(local_8184) || NAN((float)local_8158)) ||
               local_8184 < (float)local_8158 == (local_8184 == (float)local_8158)) {
        if ((float)local_8158 < local_8184) {
          fVar23 = (float10)FUN_004043b0();
          if (fVar23 < (float10)0.20000000298023224 +
                       (float10)*(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2c8 +
                                        *(int *)(param_1 + 0x298) * 0xfc8) *
                       (float10)0.20000000298023224) {
            if (*(int *)(iVar21 + 0x10) == 0) {
              fVar23 = (float10)FUN_004320d0();
              if ((float10)0.10000000149011612 <= fVar23) goto LAB_004c9dc7;
            }
            iVar9 = FUN_004b6660(*(undefined4 *)(param_1 + 0x96c),&local_811c);
            *(int *)(param_1 + 0x59f0) = iVar9;
            if (iVar9 == 1) {
              local_81c4 = (int *)0x3f99999a;
              *(undefined4 *)(param_1 + 0x59e8) = 1;
              local_8154 = 0.7;
              local_81b8 = (int *)((local_8120 + 70.0) / 100.0);
              fVar23 = (float10)FUN_00416670(&local_81b8,&local_8154,&local_81c4);
              local_81c4 = (int *)(float)fVar23;
              fVar24 = (float10)FUN_004043b0();
              fVar23 = (float10)(float)local_81c4;
              local_81c4 = (int *)(*(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2c8 +
                                           *(int *)(param_1 + 0x298) * 0xfc8) + 0x23);
              local_8150 = (float)(((fVar24 + (float10)2.5) * fVar23 * (float10)35.0) /
                                  (float10)(int)local_81c4);
              if (fVar17 == 1.4013e-44) {
                local_8150 = local_8150 * 0.5;
              }
              FUN_00448e50(-local_8150);
            }
            else if (iVar9 == 0) {
              iVar9 = FUN_004bf220();
              if (iVar9 < 0) goto LAB_004c8433;
              *(int *)(param_1 + 0x96c) = iVar9;
            }
            else if (iVar9 == 3) {
              *(undefined4 *)(param_1 + 0x59e8) = 8;
            }
            else {
              *(undefined4 *)(param_1 + 0x904) = 2;
            }
          }
        }
      }
      else {
LAB_004c8433:
        *(undefined4 *)(param_1 + 0x59e8) = 7;
      }
    }
    else if (iVar9 == 1) {
      *(uint *)(param_1 + 0x5a1c) = *(uint *)(param_1 + 0x5a1c) | 0x1000;
      bVar6 = false;
      if ((*(int *)(iVar21 + 0x10) == 0) &&
         (fVar23 = (float10)FUN_004320d0(), (float10)0.10000000149011612 <= fVar23)) {
        bVar6 = true;
      }
      if (*(int *)(param_1 + 0x114) == -1) {
        if ((local_8120 < 2.0) && ((local_81b9 == '\0' || (local_8140 < 2.25)))) {
          *(undefined4 *)(param_1 + 0x8e0) = 0;
          *(undefined4 *)(param_1 + 0x59e8) = 3;
          FUN_00448e50(0x80000000);
        }
        if ((*(int *)(param_1 + 0x114) == -1) &&
           (((local_8188 == 1.26117e-44 || (local_8188 == 1.12104e-44)) &&
            (fVar23 = (float10)FUN_00448e90(), (float10)-0.7 < fVar23)))) {
          *(uint *)(param_1 + 0x5a14) = *(uint *)(param_1 + 0x5a14) & 0xfffffff0;
        }
      }
      fVar23 = (float10)FUN_00448e90();
      if (fVar23 <= (float10)0.0) {
LAB_004c86fe:
        if (!bVar6) goto LAB_004c9dc7;
      }
      else {
        iVar9 = FUN_004b6660(*(undefined4 *)(param_1 + 0x96c),&local_811c);
        if (iVar9 == 1) {
          FUN_00448e50(0xbe99999a);
          *(undefined4 *)(param_1 + 0x59e8) = 3;
          goto LAB_004c86fe;
        }
      }
      *(uint *)(param_1 + 0x5a1c) = *(uint *)(param_1 + 0x5a1c) | 0x20000;
      *(undefined4 *)(param_1 + 0x59e8) = 0;
    }
    else if (iVar9 == 3) {
      if ((*(int *)(param_1 + 0x114) == -1) && (local_8120 < 2.5)) {
        if (local_81b9 == '\0') {
          *(undefined4 *)(param_1 + 0x59e8) = 0;
          *(undefined4 *)(param_1 + 0x8e0) = 0;
        }
        else if (local_8140 < 1.0) {
          *(undefined4 *)(param_1 + 0x59e8) = 0;
          *(undefined4 *)(param_1 + 0x8e0) = 0;
        }
      }
      if ((*(int *)(param_1 + 0x114) == -1) && ((fVar17 == 1.26117e-44 || (fVar17 == 1.12104e-44))))
      {
        *(uint *)(param_1 + 0x5a14) = *(uint *)(param_1 + 0x5a14) & 0xfffffff0;
      }
      fVar23 = (float10)FUN_00448e90();
      if ((float10)0.0 <= fVar23) {
        *(undefined4 *)(param_1 + 0x59e8) = 0;
      }
      FUN_0049e550(fVar17,&local_810c,local_8120,local_8158,local_8184);
    }
    else if (iVar9 == 4) {
      fVar23 = (float10)FUN_00448e90();
      if (fVar23 < (float10)1.0) {
        *(uint *)(param_1 + 0x5a1c) = *(uint *)(param_1 + 0x5a1c) | 0x1000;
        piVar14 = DAT_008b829c;
      }
      uVar20 = *(uint *)(param_1 + 0x114);
      if ((uVar20 == 0xffffffff) && ((local_81b9 == '\0' || (local_8140 < 2.25)))) {
        if (*(int *)(param_1 + 0x868) != 0) {
          iVar9 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
          if (iVar9 != 0) {
            local_8180 = *(double *)
                          ((*(uint *)(param_1 + 0x96c) & 0xf) * 0x6200 +
                           *(int *)(piVar14[8] + (*(uint *)(param_1 + 0x96c) >> 4) * 4) + 0x5f78);
            FUN_00433480();
            local_81c4 = (int *)-((float)local_8180 * (float)local_81a0 +
                                 local_81a0._4_4_ * local_8180._4_4_);
            if ((0.5 < (float)local_81c4) &&
               (iVar9 = *(int *)(iVar9 + 0x50),
               piVar14 = (int *)((1.0 - *(float *)(iVar9 + 0xe8)) * *(float *)(iVar9 + 0x15c)),
               fVar17 = ((local_8154 * local_8154) / (local_8140 + 0.01)) / (float)local_81c4,
               local_81c4 = piVar14, fVar17 - 0.5 < (float)piVar14)) {
              *(undefined4 *)(param_1 + 0x59e8) = 0;
              *(undefined4 *)(param_1 + 0x8e0) = 0;
              *(undefined1 *)(param_1 + 0x8e4) = 1;
            }
          }
        }
      }
      if ((-1 < (int)uVar20) && ((local_81b8[0x2f5] & 0x100000U) != 0)) {
        *(uint *)(param_1 + 0x5a14) = *(uint *)(param_1 + 0x5a14) & 0xffffffef;
        if (0.0 < *(float *)(*(int *)(DAT_008b829c[8] + (uVar20 >> 4) * 4) + 0x2c0 +
                            (uVar20 & 0xf) * 0x6200)) {
          *(uint *)(param_1 + 0x5a14) = *(uint *)(param_1 + 0x5a14) | 0x20;
        }
      }
      if ((uVar20 == 0xffffffff) &&
         (((local_81b8[0x2f5] & 0x4000U) != 0 ||
          ((DAT_00a6f274 == 0 && ((char)local_81b8[0x2f4] == '\t')))))) {
        *(uint *)(param_1 + 0x5a14) = *(uint *)(param_1 + 0x5a14) & 0xfffffff0;
      }
      uVar20 = FUN_004a1250();
      if (uVar20 != ((uint)local_8108 & 0xff)) {
        *(undefined4 *)(param_1 + 0x59e8) = 0;
      }
      if ((*(int *)(param_1 + 0x6e4) == -1) &&
         (fVar23 = (float10)FUN_00448e90(), (float10)1.0 < fVar23)) {
        *(undefined4 *)(param_1 + 0x59e8) = 0;
      }
      FUN_0049e550(local_8188,&local_810c,local_8120,local_8158,local_8184);
    }
    else if (iVar9 == 7) {
      if (((local_81a1 != '\0') && ((float)local_8180 != -NAN)) &&
         (cVar7 = FUN_00490d70(), cVar7 != '\0')) {
        uVar20 = *(uint *)(param_1 + 0x598c);
        *(uint *)(param_1 + 0x5a1c) = *(uint *)(param_1 + 0x5a1c) | 0x20000;
        if (((uVar20 & 2) != 0) && ((uVar20 & 0x20) != 0)) {
          uVar1 = *(uint *)(param_1 + 0x96c);
          iVar9 = FUN_00474f50(uVar1);
          if (iVar9 != 0) {
            *(uint *)(param_1 + 0x598c) = uVar20 & 0xffffffdf;
            iVar9 = (uVar1 & 0xf) * 0x6200 + *(int *)(DAT_008b829c[8] + (uVar1 >> 4) * 4);
            local_81b4 = *(float *)(iVar9 + 0x40);
            local_81b0 = *(int **)(iVar9 + 0x44);
            local_81ac = *(int **)(iVar9 + 0x48);
            local_81a8 = *(undefined4 *)(iVar9 + 0x4c);
            fVar23 = (float10)FUN_004aec60();
            local_81ac = (int *)(float)((fVar23 - (float10)0.20000000298023224) +
                                       (float10)(float)local_81ac);
            local_813c = local_81b4 - local_8170;
            *(float *)(param_1 + 0x8a8) = local_813c;
            local_8138 = (int *)((float)local_81b0 - local_816c);
            *(int **)(param_1 + 0x8ac) = local_8138;
            local_8134 = (int *)((float)local_81ac - local_8168);
            *(int **)(param_1 + 0x8b0) = local_8134;
            *(undefined4 *)(param_1 + 0x8b4) = local_8130;
          }
        }
      }
      if ((float)local_8158 < local_8184) {
        fVar23 = (float10)FUN_004043b0();
        if ((float10)0.029999999329447746 <= fVar23) {
          uVar10 = *(undefined4 *)(param_1 + 0x96c);
          iVar9 = FUN_004a1620(uVar10);
          uVar16 = 0;
          if (iVar9 != -1) {
            uVar16 = *(undefined4 *)(iVar9 * 0x30 + 0x5a94 + param_1);
          }
          cVar7 = FUN_004b5d90(uVar10,uVar16);
          if (cVar7 != '\0') {
            *(undefined4 *)(param_1 + 0x59e8) = 0;
          }
        }
        else {
          iVar9 = FUN_004bf220();
          if (-1 < iVar9) {
            *(int *)(param_1 + 0x96c) = iVar9;
            *(undefined4 *)(param_1 + 0x59e8) = 0;
          }
        }
      }
    }
    else if (iVar9 == 8) {
      iVar9 = piVar14[8];
      pfVar11 = (float *)(*(int *)(iVar9 + (*(uint *)(param_1 + 0x96c) >> 4) * 4) + 0x40 +
                         (*(uint *)(param_1 + 0x96c) & 0xf) * 0x6200);
      local_81a0 = (double)CONCAT44(pfVar11[1] - *(float *)(param_1 + 0x44),
                                    *pfVar11 - *(float *)(param_1 + 0x40));
      FUN_00433480();
      local_8180 = *(double *)(*(int *)(param_1 + 0x868) + 0x68);
      uVar20 = *(uint *)(param_1 + 0x114);
      if (uVar20 == 0xffffffff) {
        *(undefined4 *)(param_1 + 0x59e8) = 0;
      }
      else if (*(float *)(*(int *)(iVar9 + (uVar20 >> 4) * 4) + 0x2c0 + (uVar20 & 0xf) * 0x6200) <=
               0.5) {
        local_8180._4_4_ = (float)((ulonglong)local_8180 >> 0x20);
        if ((float)local_8180 * (float)local_81a0 + local_81a0._4_4_ * local_8180._4_4_ <= 0.0) {
          *(uint *)(param_1 + 0x5a14) = *(uint *)(param_1 + 0x5a14) | 0x80;
        }
        else {
          *(uint *)(param_1 + 0x5a14) = *(uint *)(param_1 + 0x5a14) | 0x40;
        }
        local_81c4 = (int *)(local_81a0._4_4_ * (float)local_8180 -
                            local_8180._4_4_ * (float)local_81a0);
        if (0.3 < (float)local_81c4) {
          *(undefined4 *)(param_1 + 0x59e8) = 0;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x59e8) = 0;
      }
    }
  }
LAB_004c9dc7:
  if ((DAT_00a6f268 == 0) || (*(char *)(param_1 + 0x960) == '\0')) goto LAB_004ca07f;
  iVar9 = 0;
  if (*(int *)(param_1 + 0x7bc) < 0) {
    if (-1 < *(int *)(param_1 + 0x298)) {
      iVar9 = *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2cc + *(int *)(param_1 + 0x298) * 0xfc8)
      ;
    }
  }
  else {
    iVar9 = *(int *)(param_1 + 0x7bc);
  }
  iVar21 = *(int *)(param_1 + 0x7b8);
  if (DAT_00dd8048 == 0) {
    if ((iVar21 < 0) || (7 < iVar21)) {
      iVar21 = 7;
    }
  }
  else if ((iVar21 < 0) || (0xfa < iVar21)) {
    iVar21 = 0xfa;
  }
  iVar9 = iVar9 * 0x10b8 + DAT_008b829c[iVar21 * 5 + 0x28ac];
  FUN_004a6990(&local_8170);
  if (((((*(int *)(param_1 + 0x114) == -1) && (*(int *)(param_1 + 0x334) != 0)) &&
       (*(float *)(*(int *)(param_1 + 0x334) + 4) == local_80fc)) &&
      (*(float *)(param_1 + 0x5994) == 0.0)) &&
     ((((iVar21 = *(int *)(iVar9 + 4), iVar21 == 2 &&
        (*(int *)(iVar9 + 0x5c) != *(int *)(param_1 + 8))) || (iVar21 == 1)) &&
      ((*(byte *)(param_1 + 0x5a14) & 0xf) == 0)))) {
    local_81b4 = local_8170 - *(float *)(param_1 + 0x40);
    local_81b0 = (int *)(local_816c - *(float *)(param_1 + 0x44));
    local_811c = (int *)(local_81b4 * local_81b4 + (float)local_81b0 * (float)local_81b0);
    if (((float)local_811c < 10.0) &&
       ((((iVar9 = *(int *)(param_1 + 0x8ec), iVar9 == 1 || (iVar9 == 0)) || (iVar9 == 9)) &&
        (piVar14 = (int *)FUN_004a38d0(&local_81a0,0), -1 < *piVar14)))) {
      piVar14 = (int *)FUN_004a38d0(&local_81a0,0);
      if ((*(uint *)(*piVar14 * 0xc38 + 0xbd4 + DAT_008b8554) & 0x20000) == 0) {
        FUN_004a38d0(&local_81a0,0);
        cVar7 = FUN_0049ffa0();
        if (cVar7 == '\0') goto LAB_004c9fd9;
      }
      if ((*(char *)(param_1 + 300) == '\0') &&
         (fVar23 = (float10)FUN_00448e90(), (float10)0.0 <= fVar23)) {
        DAT_008b7f94 = DAT_008b7f94 | 0x20000000;
        FUN_00448e50(0xc0000000);
      }
      goto LAB_004ca07f;
    }
  }
LAB_004c9fd9:
  if (*(char *)(param_1 + 300) == '\0') {
    uVar20 = (&DAT_008b84c8)[*(int *)(param_1 + 0x950) * 2];
    iVar9 = (&DAT_008b84cc)[*(int *)(param_1 + 0x950) * 2];
    *(uint *)(param_1 + 0x958) = uVar20 + 200000;
    *(uint *)(param_1 + 0x95c) = iVar9 + (uint)(0xfffcf2bf < uVar20);
  }
  else {
    local_81a0 = (double)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x950) * 2] -
                                  *(int *)(param_1 + 0x95c)) -
                                  (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x950) * 2] <
                                        *(uint *)(param_1 + 0x958)),
                                  (&DAT_008b84c8)[*(int *)(param_1 + 0x950) * 2] -
                                  *(uint *)(param_1 + 0x958));
    local_811c = (int *)(float)((float10)(longlong)local_81a0 / (float10)100000.0);
    if ((0.0 <= (float)local_811c) && ((*(byte *)(param_1 + 0x5a14) & 0xf) == 0)) {
      DAT_008b7f94 = DAT_008b7f94 | 0x20000000;
      FUN_00448e50(0xc0000000);
    }
  }
LAB_004ca07f:
  local_81b4 = *(float *)(param_1 + 0x8a8);
  local_81b0 = *(int **)(param_1 + 0x8ac);
  local_81ac = *(int **)(param_1 + 0x8b0);
  local_81a8 = *(undefined4 *)(param_1 + 0x8b4);
  if ((((-0.001 <= (float)local_81c0) || (0.001 <= (float)local_81c0)) &&
      ((*(byte *)(param_1 + 0x5a14) & 0xf) != 0)) &&
     ((((*(uint *)(param_1 + 0x5a1c) | DAT_008b7f98) & 0x1e00) == 0 &&
      (*(int *)(param_1 + 0x59e8) != 4)))) {
    fVar23 = (float10)FUN_00629bf0();
    local_811c = (int *)(float)fVar23;
    FUN_0049f420(-(float)local_811c);
  }
  FUN_0040f340();
  *(float *)(param_1 + 0x59f8) = local_81b4;
  *(int **)(param_1 + 0x59fc) = local_81b0;
  *(int **)(param_1 + 0x5a00) = local_81ac;
  *(undefined4 *)(param_1 + 0x5a04) = local_81a8;
  fVar23 = (float10)FUN_00629b1a();
  local_81c0 = (int *)(float)fVar23;
  local_811c = local_81c0;
  FUN_00490e00(local_81c0);
  *(int **)(param_1 + 0x59f4) = local_81c0;
  return;
}

