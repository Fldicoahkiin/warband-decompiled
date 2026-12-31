// Mission::equip_agent_entity(rglStrategic_entity*, int const&, int const&, int const&, Item const&, rglMeta_mesh**, int*, Item const*, int const&, int const&)  Windows 0x4f68c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f68c0(int *param_1,int *param_2,uint *param_3,int *param_4,int *param_5,int *param_6,
                 int *param_7,int param_8,int *param_9,int *param_10)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  void *this;
  int iVar6;
  float *pfVar7;
  undefined *puVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined1 *puVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  float *pfVar17;
  undefined *puVar18;
  undefined4 *puVar19;
  undefined4 local_1c8;
  float local_1c4;
  undefined4 uStack_1c0;
  undefined4 local_1bc;
  uint local_1b8;
  int local_1b4;
  int local_1b0;
  uint local_1ac;
  undefined4 local_1a8;
  int local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  int local_198;
  int local_194;
  undefined1 local_190 [144];
  float local_100 [4];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0 [3];
  int iStack_b4;
  undefined4 local_30 [12];
  
  if (param_6[0x1b] == 0) {
    iVar3 = FUN_00624936(0x378);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0041c030();
    }
    *(undefined4 *)(iVar3 + 0x13c) = 2;
    FUN_00452e60("agent_name");
    uVar4 = FUN_0043d050(local_190);
    *(undefined4 *)(iVar3 + 0x134) = uVar4;
    FUN_00452ed0();
    *(undefined4 *)(iVar3 + 600) = 1;
    iVar5 = FUN_00624936(0x174);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_004418c0();
    }
    FUN_0041beb0(0,iVar3);
    FUN_004e34f0(param_1,iVar5);
    param_6[0x1b] = iVar5;
  }
  if (*param_2 != 0) {
    iVar3 = 0;
    do {
      iVar5 = FUN_004a13d0();
      param_7[iVar3] = iVar5;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 3);
    if (*param_5 < 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)*(char *)((int)param_5 + 7);
    }
    uVar4 = 0;
    FUN_004e1020(iVar3);
    local_1c8 = (float)FUN_004d93f0(uVar4);
    iVar3 = param_1[0xb5];
    iVar5 = *(int *)(iVar3 + 0x44);
    if (iVar5 == 0) {
      uVar15 = 0;
    }
    else {
      uVar15 = *(int *)(iVar3 + 0x4c) - iVar5 >> 2;
    }
    puVar19 = *(undefined4 **)(iVar3 + 0x48);
    if ((uint)((int)puVar19 - iVar5 >> 2) < uVar15) {
      *puVar19 = local_1c8;
      *(undefined4 **)(iVar3 + 0x48) = puVar19 + 1;
    }
    else {
      FUN_00438900(puVar19,1,&local_1c8);
    }
    *(undefined4 *)(*(int *)(param_1[0xb5] + 4) + 0xa84) = 0x3e4ccccd;
    *(undefined4 *)(*(int *)(param_1[0xb5] + 4) + 0xca0) = 0x3e800000;
    *(undefined4 *)(*(int *)(param_1[0xb5] + 4) + 0xebc) = 0x3e800000;
    *(undefined4 *)(*(int *)(param_1[0xb5] + 4) + 0x10d8) = 0x3e99999a;
    local_1c8 = 3.1;
    (**(code **)(*param_1 + 0x18))(&local_1c8,1);
    param_1[0x2f] = 0x40066666;
    param_1[0x38] = 0;
    param_1[0x39] = 0;
    param_1[0x3a] = 0x3fa66666;
    param_1[0x3b] = local_1a4;
    param_6 = param_4;
    goto LAB_004f85e6;
  }
  *param_7 = 0;
  param_7[1] = 0;
  param_7[2] = 0;
  iVar3 = DAT_00dd9bc0;
  if (param_6[0x1a] == 0) {
    local_1c8 = (float)*param_3;
    if (DAT_0086c128 == 0) {
      FUN_00452e60("troop_label_banner");
      DAT_0086c128 = FUN_0043d1e0(local_190);
      FUN_00452ed0();
    }
    this = (void *)FUN_0041c2b0();
    if (iVar3 != -1) {
      FUN_0050ea30();
      iVar5 = FUN_0050e8a0(&local_1c8);
      *(int *)(iVar5 + 0x164) = iVar3;
      FUN_00419c10(this,iVar5);
    }
    FUN_004dbfc0(0x40800000);
    *(undefined4 *)((int)this + 0x13c) = 2;
    *(undefined4 *)((int)this + 600) = 1;
    if (DAT_0086c12c == 0) {
      FUN_00452e60("troop_label_banner_hl");
      DAT_0086c12c = FUN_0043d1e0(local_c0);
      FUN_00452ed0();
    }
    iVar3 = FUN_0041c2b0();
    FUN_004dbfc0(0x40800000);
    *(undefined4 *)(iVar3 + 0x13c) = 2;
    *(undefined4 *)(iVar3 + 600) = 0;
    iVar5 = FUN_00624936(0x174);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_004418c0();
    }
    FUN_0041beb0(0,this);
    FUN_0041beb0(0,iVar3);
    FUN_004e34f0(param_1,iVar5);
    param_6[0x1a] = iVar5;
    *(undefined4 *)(iVar5 + 0xe0) = 0;
  }
  iVar3 = *(int *)(param_8 + 0x20);
  local_1b0 = *(int *)(param_8 + 0x24);
  iVar5 = *(int *)(param_8 + 0x28);
  local_194 = *(int *)(param_8 + 0x2c);
  uStack_1c0 = uStack_1c0 & 0xffffff;
  local_1b4 = iVar3;
  local_198 = iVar5;
  if (-1 < iVar3) {
    iVar6 = FUN_004fd290();
    *param_7 = *param_7 + iVar6;
    iVar6 = FUN_004a13d0();
    param_7[1] = param_7[1] + iVar6;
    iVar6 = FUN_004fd340();
    param_7[2] = param_7[2] + iVar6;
  }
  uVar15 = local_1ac >> 8;
  local_1ac = local_1ac & 0xffffff00;
  if (((-1 < iVar3) &&
      ((*(uint *)(iVar3 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x1000000) == 0 &&
       (*(uint *)(iVar3 * 0xc38 + 0xbd4 + DAT_008b8554) & 0x800) == 0)) ||
     ((-1 < iVar5 && ((*(uint *)(iVar5 * 0xc38 + 0xbd4 + DAT_008b8554) & 0x80) != 0)))) {
    local_1ac = CONCAT31((int3)uVar15,1);
  }
  uVar15 = (uint)local_1c8 >> 8;
  local_1c8 = (float)((uint)local_1c8 & 0xffffff00);
  if ((-1 < iVar3) && ((*(uint *)(iVar3 * 0xc38 + 0xbd4 + DAT_008b8554) & 0x800) != 0)) {
    local_1c8 = (float)CONCAT31((int3)uVar15,1);
  }
  uVar15 = local_1b8 >> 8;
  local_1b8 = local_1b8 & 0xffffff00;
  if (((-1 < iVar3) && ((*(uint *)(iVar3 * 0xc38 + 0xbd4 + DAT_008b8554) & 0x10) != 0)) ||
     ((-1 < iVar5 && ((*(uint *)(iVar5 * 0xc38 + 0xbd4 + DAT_008b8554) & 0x10) != 0)))) {
    local_1b8 = CONCAT31((int3)uVar15,1);
  }
  iVar6 = *param_10;
  if (iVar6 < 0) {
    uVar15 = *(uint *)(*param_3 * 0xfc8 + 0x248 + *(int *)(DAT_008b82a0 + 0x140f0));
  }
  else {
    uVar15 = *(uint *)((&DAT_00de8f84)[iVar6 * 0x4084] * 0xfc8 + 0x1210 +
                      *(int *)(DAT_008b82a0 + 0x140f0));
  }
  local_1c4 = (float)(uVar15 & 0xf);
  if (iVar6 < 0) {
    iVar6 = *(int *)(DAT_008b82a0 + 0x140f0) + *param_3 * 0xfc8;
    puVar18 = (undefined *)(iVar6 + 0x600);
    puVar8 = (undefined *)(iVar6 + 0x5e0);
  }
  else {
    puVar8 = &DAT_00de8f90 + iVar6 * 0x10210;
    puVar18 = puVar8;
  }
  FUN_005078e0(&local_1c4,0xffffffff,puVar8,puVar18);
  local_1a8 = 0;
  local_1a4 = 0;
  local_1a0 = 0;
  local_1bc = *(undefined4 *)
               (*(int *)(DAT_02d54838 * 0x2fc + 0x2c0 + DAT_02d5484c) + 0x98 + DAT_02d54844 * 0x130)
  ;
  pfVar7 = (float *)FUN_00414630(local_30);
  pfVar17 = local_100;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar17 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar17 = pfVar17 + 1;
  }
  local_100[0] = local_100[0] * 0.95;
  local_100[1] = local_100[1] * 0.95;
  local_100[2] = local_100[2] * 0.95;
  local_d0 = local_1a8;
  local_f0 = local_f0 * 0.95;
  local_c8 = local_1a0;
  local_cc = local_1a4;
  local_c4 = local_19c;
  local_ec = local_ec * 0.95;
  local_e8 = local_e8 * 0.95;
  local_e0 = local_e0 * 0.95;
  local_dc = local_dc * 0.95;
  local_d8 = local_d8 * 0.95;
  if (((iVar5 < 0) || ((*(uint *)(iVar5 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x80000000) == 0)) &&
     ((iVar3 < 0 || ((*(uint *)(iVar3 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x80000000) == 0)))) {
    iVar5 = *param_6;
    if (iVar5 != 0) {
      if (((local_1ac & 0xff) == (uint)(param_6[2] == 0)) &&
         ((local_1b8 & 0xff) == (uint)(param_6[1] == 0))) goto LAB_004f70a7;
      FUN_004c2fb0(iVar5);
      if (iVar5 != 0) {
        FUN_0043ea00();
        FUN_00624159(iVar5);
      }
      *param_6 = 0;
    }
    iVar5 = param_6[2];
    if (iVar5 != 0) {
      FUN_004c2fb0(iVar5);
      if (iVar5 != 0) {
        FUN_0043ea00();
        FUN_00624159(iVar5);
      }
      param_6[2] = 0;
    }
    iVar5 = param_6[1];
    if (iVar5 != 0) {
      FUN_004c2fb0(iVar5);
      if (iVar5 != 0) {
        FUN_0043ea00();
        FUN_00624159(iVar5);
      }
      param_6[1] = 0;
    }
    if (*param_10 < 0) {
      iVar5 = *(int *)(DAT_008b82a0 + 0x140f0) + *param_3 * 0xfc8;
      puVar18 = (undefined *)(iVar5 + 0x600);
      puVar8 = (undefined *)(iVar5 + 0x5e0);
      iVar5 = *param_4;
    }
    else {
      puVar8 = &DAT_00de8f90 + *param_10 * 0x10210;
      iVar5 = *param_4;
      puVar18 = puVar8;
    }
    FUN_004f6380(&local_1c4,iVar5,param_6,puVar8,puVar18,local_1ac,local_1b8,&local_1bc,local_1c8);
    FUN_00506660(local_100);
    local_1c8 = 1.26117e-44;
    FUN_004c50a0(&local_1c8,*param_6);
    if (param_6[2] != 0) {
      FUN_00506660(local_100);
      local_1c8 = 1.26117e-44;
      FUN_004c50a0(&local_1c8,param_6[2]);
    }
    if (param_6[1] != 0) {
      FUN_00506660(local_100);
      local_1c8 = 1.26117e-44;
      FUN_004c50a0(&local_1c8,param_6[1]);
    }
  }
  else {
    iVar5 = *param_6;
    if (iVar5 != 0) {
      FUN_004c2fb0(iVar5);
      if (iVar5 != 0) {
        FUN_0043ea00();
        FUN_00624159(iVar5);
      }
      *param_6 = 0;
    }
    iVar5 = param_6[2];
    if (iVar5 != 0) {
      FUN_004c2fb0(iVar5);
      if (iVar5 != 0) {
        FUN_0043ea00();
        FUN_00624159(iVar5);
      }
      param_6[2] = 0;
    }
    iVar5 = param_6[1];
    if (iVar5 != 0) {
      FUN_004c2fb0(iVar5);
      if (iVar5 != 0) {
        FUN_0043ea00();
        FUN_00624159(iVar5);
      }
      param_6[1] = 0;
    }
  }
LAB_004f70a7:
  if (iVar3 < 0) {
    iVar3 = param_6[3];
    if (iVar3 != 0) {
      FUN_004c2fb0(iVar3);
      if (iVar3 != 0) {
        FUN_0043ea00();
        FUN_00624159(iVar3);
      }
      param_6[3] = 0;
    }
  }
  else {
    local_1c8 = 4.2039e-45;
    if (iVar3 < DAT_008b8558) {
      FUN_004e2070(local_190,local_1b0 >> 0x18);
    }
    else {
      FUN_00452e60("Error: Invalid item");
    }
    cVar2 = FUN_0050ba50(&local_1c8,local_190,param_1,param_6);
    FUN_00452ed0();
    if (cVar2 == '\0') {
      iVar3 = iVar3 * 0xc38;
      uVar4 = 0;
      FUN_004e1020(local_1b0 >> 0x18);
      iVar5 = FUN_004d93f0(uVar4);
      uVar15 = *(uint *)(iVar3 + 0xbd0 + DAT_008b8554);
      local_1b0 = *(int *)(iVar3 + 0xbd4 + DAT_008b8554);
      if (((uVar15 & 0x80000000) == 0) && ((uVar15 & 0x80000f00) == 0)) {
        FUN_005176a0(iVar5,&DAT_02d5485c);
      }
      if ((*(uint *)(iVar3 + 0xbd0 + DAT_008b8554) & 0xf00) == 0xf00) {
        FUN_0050e6a0(iVar5);
      }
      else {
        FUN_00506660(local_100);
        local_1c8 = 1.26117e-44;
        FUN_004c50a0(&local_1c8,iVar5);
      }
      param_6[3] = iVar5;
      if (0 < *(int *)(iVar3 + 0xc2c + DAT_008b8554)) {
        *(int *)(DAT_008b82a0 + 0x19520) = *param_9;
        *(uint *)(DAT_008b82a0 + 0x19524) = *param_3;
        *(undefined4 *)(DAT_008b82a0 + 0x19530) = 4;
        *(int *)(DAT_008b82a0 + 0x19528) = iVar5;
        *(undefined4 *)(DAT_008b82a0 + 0x1952c) = 0;
        DAT_00dd1080 = *param_9;
        _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
        _DAT_00dd1088 = *param_3;
        _DAT_00dd108c = (int)_DAT_00dd1088 >> 0x1f;
        FUN_0051c2e0(0xffffffce);
      }
    }
  }
  iVar3 = local_198;
  if (local_198 < 0) {
    uStack_1c0 = CONCAT13(1,(undefined3)uStack_1c0);
    local_1c8 = 5.60519e-45;
    if ((uint)local_1c4 < (uint)DAT_02d54858) {
      iVar3 = *(int *)((int)local_1c4 * 0x2fc + 0x94 + DAT_02d5484c);
    }
    else {
      iVar3 = 0;
    }
    cVar2 = FUN_0050ba50(&local_1c8,iVar3 + 0xe4,param_1,param_6);
    if (cVar2 == '\0') {
      fVar11 = (float)FUN_004d93f0(0);
      FUN_00512ed0(local_1bc);
      iVar3 = param_1[0xb5];
      iVar5 = *(int *)(iVar3 + 0x44);
      if (iVar5 == 0) {
        uVar15 = 0;
      }
      else {
        uVar15 = *(int *)(iVar3 + 0x4c) - iVar5 >> 2;
      }
      pfVar7 = *(float **)(iVar3 + 0x48);
      local_1c8 = fVar11;
      if ((uint)((int)pfVar7 - iVar5 >> 2) < uVar15) {
        *pfVar7 = fVar11;
        *(float **)(iVar3 + 0x48) = pfVar7 + 1;
      }
      else {
        FUN_00438900(pfVar7,1,&local_1c8);
      }
      param_6[4] = (int)fVar11;
    }
  }
  else {
    iVar5 = FUN_004fd290();
    *param_7 = *param_7 + iVar5;
    iVar5 = FUN_004a13d0();
    param_7[1] = param_7[1] + iVar5;
    iVar6 = FUN_004fd340();
    iVar5 = local_194;
    param_7[2] = param_7[2] + iVar6;
    uVar15 = iVar3 * 0xc38;
    if ((*(uint *)(uVar15 + DAT_008b8554 + 0xbd0) & 0x1000000) != 0) {
      uStack_1c0 = CONCAT13(1,(undefined3)uStack_1c0);
    }
    local_1c8 = 5.60519e-45;
    local_1ac = uVar15;
    if ((iVar3 < 0) || (DAT_008b8558 <= iVar3)) {
      FUN_00452e60("Error: Invalid item");
      iVar5 = local_194;
    }
    else {
      FUN_004e2070(local_190,local_194 >> 0x18);
    }
    cVar2 = FUN_0050ba50(&local_1c8,local_190,param_1,param_6);
    FUN_00452ed0();
    if (cVar2 == '\0') {
      uVar4 = 0;
      FUN_004e1020(iVar5 >> 0x18);
      fVar9 = (float)FUN_004d93f0(uVar4);
      fVar11 = local_1c4;
      if (((uint)local_1c4 < (uint)DAT_02d54858) &&
         (local_1c8 = (float)((*(uint *)((int)local_1c4 * 0x2fc + 0x90 + DAT_02d5484c) & 7) * 10),
         local_1c8 != 0.0)) {
        if (*(char *)(**(int **)((int)fVar9 + 0x4c) + 0x1e9) == '\0') {
          iVar3 = FUN_0041eec0();
        }
        else {
          iVar3 = **(int **)((int)fVar9 + 0x4c) + 0x20c;
        }
        if (*(int *)(iVar3 + 8) < 1) {
          FUN_00452e40(local_c0);
          local_1c8 = fVar11;
          cVar2 = FUN_00503930(&local_1c8,local_c0);
          if ((cVar2 != '\0') && (*(int *)((int)fVar9 + 0xf0) != 0)) {
            FUN_004536e0((int)fVar9 + 0xe4);
            FUN_00453740(local_c0);
            iVar3 = FUN_0043c680(local_190);
            if (iVar3 != 0) {
              local_1c8 = (float)FUN_00442d20(local_190,0);
              if ((*(int *)((int)local_1c8 + 0x98) == 1) && (1 < *(int *)((int)fVar9 + 0x98))) {
                iVar3 = 1;
                piVar16 = (int *)((int)fVar9 + 0x5c);
                do {
                  if (piVar16[1] - *piVar16 >> 2 != 0) {
                    uVar15 = 0;
                    do {
                      FUN_0041beb0(iVar3,*(undefined4 *)(*piVar16 + uVar15 * 4));
                      uVar15 = uVar15 + 1;
                    } while (uVar15 < (uint)(piVar16[1] - *piVar16 >> 2));
                  }
                  FUN_005933e0();
                  iVar3 = iVar3 + 1;
                  piVar16 = piVar16 + 4;
                } while (iVar3 < *(int *)((int)fVar9 + 0x98));
              }
              FUN_0043ea00();
              FUN_00624159(fVar9);
              fVar9 = local_1c8;
              uVar15 = local_1ac;
            }
            FUN_00452ed0();
          }
          FUN_00452ed0();
        }
        else {
          local_1c8 = (float)(int)local_1c8;
          FUN_00512e80(&local_1c8);
        }
      }
      if ((*(uint *)(uVar15 + 0xbd4 + DAT_008b8554) & 0x100) != 0) {
        uVar4 = FUN_004d93f0(0);
        FUN_00512ed0(local_1bc);
        uVar10 = FUN_004146c0(local_100);
        FUN_00514990(uVar4,0xffffffff,uVar10);
      }
      if (0 < *(int *)(uVar15 + 0xc2c + DAT_008b8554)) {
        *(int *)(DAT_008b82a0 + 0x19520) = *param_9;
        *(uint *)(DAT_008b82a0 + 0x19524) = *param_3;
        *(undefined4 *)(DAT_008b82a0 + 0x19530) = 5;
        *(float *)(DAT_008b82a0 + 0x19528) = fVar9;
        *(undefined4 *)(DAT_008b82a0 + 0x1952c) = 0;
        DAT_00dd1080 = *param_9;
        _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
        _DAT_00dd1088 = *param_3;
        _DAT_00dd108c = (int)_DAT_00dd1088 >> 0x1f;
        FUN_0051c2e0(0xffffffce);
      }
      iVar3 = param_1[0xb5];
      iVar5 = *(int *)(iVar3 + 0x44);
      if (iVar5 == 0) {
        uVar15 = 0;
      }
      else {
        uVar15 = *(int *)(iVar3 + 0x4c) - iVar5 >> 2;
      }
      pfVar7 = *(float **)(iVar3 + 0x48);
      local_1c8 = fVar9;
      if ((uint)((int)pfVar7 - iVar5 >> 2) < uVar15) {
        *pfVar7 = fVar9;
        *(float **)(iVar3 + 0x48) = pfVar7 + 1;
        param_6[4] = (int)fVar9;
      }
      else {
        FUN_00438900(pfVar7,1,&local_1c8);
        param_6[4] = (int)fVar9;
      }
    }
  }
  iVar3 = *(int *)(param_8 + 0x38);
  iVar5 = *(int *)(param_8 + 0x3c);
  local_1b4 = iVar3;
  local_1b0 = iVar5;
  if (-1 < iVar3) {
    iVar6 = FUN_004fd290();
    *param_7 = *param_7 + iVar6;
    iVar6 = FUN_004a13d0();
    param_7[1] = param_7[1] + iVar6;
    iVar6 = FUN_004fd340();
    param_7[2] = param_7[2] + iVar6;
  }
  iVar6 = FUN_00624936(0x174);
  if (iVar6 == 0) {
    local_1b8 = 0;
  }
  else {
    local_1b8 = FUN_004418c0();
  }
  if (iVar3 < 0) {
    local_1c8 = 3.08286e-44;
    if ((uint)local_1c4 < (uint)DAT_02d54858) {
      iVar3 = *(int *)((int)local_1c4 * 0x2fc + 0x98 + DAT_02d5484c);
    }
    else {
      iVar3 = 0;
    }
    cVar2 = FUN_0050ba50(&local_1c8,iVar3 + 0xe4,param_1,param_6);
    if (cVar2 == '\0') {
      FUN_00452e60(&DAT_00811800);
      local_1c8 = 3.22299e-44;
      FUN_0050ba50(&local_1c8,local_190,param_1,param_6);
      FUN_00452ed0();
      iVar3 = FUN_004d93f0(0);
      param_6[0x16] = iVar3;
      iVar3 = FUN_004d93f0(0);
      uVar4 = local_1bc;
      param_6[0x17] = iVar3;
      if (DAT_008b8270 == 0) {
        FUN_00512ed0(local_1bc);
        FUN_00512ed0(uVar4);
      }
      iVar3 = param_6[0x16];
      iVar5 = 0;
      local_1c8 = (float)local_1bc;
      if (0 < *(int *)(iVar3 + 0x98)) {
        do {
          FUN_004496c0(&local_1c8);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(iVar3 + 0x98));
      }
      iVar3 = param_6[0x17];
      iVar5 = 0;
      local_1c8 = (float)local_1bc;
      if (0 < *(int *)(iVar3 + 0x98)) {
        do {
          FUN_004496c0(&local_1c8);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(iVar3 + 0x98));
      }
      local_1c8 = 1.82169e-44;
      FUN_004c50a0(&local_1c8,param_6[0x16]);
      local_1c8 = 2.52234e-44;
      FUN_004c50a0(&local_1c8,param_6[0x17]);
    }
  }
  else {
    if (iVar3 < DAT_008b8558) {
      FUN_004e2070(local_c0,iVar5 >> 0x18);
    }
    else {
      FUN_00452e60("Error: Invalid item");
    }
    puVar12 = (undefined1 *)FUN_00452f50(iStack_b4 + -1);
    *puVar12 = 0x4c;
    local_1c8 = 3.08286e-44;
    cVar2 = FUN_0050ba50(&local_1c8,local_c0,param_1,param_6);
    if (cVar2 == '\0') {
      iVar5 = param_6[0x18];
      if (iVar5 != 0) {
        FUN_004c2fb0(iVar5);
        if (iVar5 != 0) {
          FUN_0043ea00();
          FUN_00624159(iVar5);
        }
        param_6[0x18] = 0;
      }
      iVar5 = FUN_00442d20(local_c0,0);
      param_6[0x16] = iVar5;
      if ((*(uint *)(iVar3 * 0xc38 + 0xbd4 + DAT_008b8554) & 0x200) != 0) {
        uVar4 = FUN_004d93f0(0);
        if (DAT_008b8270 == 0) {
          FUN_00512ed0(local_1bc);
        }
        local_1c8 = (float)local_1bc;
        FUN_00449760(&local_1c8);
        uVar10 = FUN_004146c0(local_100);
        FUN_00514990(uVar4,0xffffffff,uVar10);
      }
      FUN_004536e0(local_c0);
      FUN_00453220(0x78);
      iVar5 = FUN_0043c680(local_190);
      if (iVar5 != 0) {
        if (DAT_008b8270 == 0) {
          iVar5 = FUN_00442d20(local_190,0);
          param_6[0x18] = iVar5;
          local_1c8 = 1.68156e-44;
          FUN_004c50a0(&local_1c8,iVar5);
        }
        else {
          puVar19 = &local_1c8;
          iVar5 = *(int *)(param_1[0xb5] + 4) + 0x1954;
          uVar10 = 0xc;
          local_1c8 = -NAN;
          uVar4 = FUN_00444710(local_190);
          FUN_00512f20(uVar4,uVar10,iVar5,puVar19);
        }
      }
      local_1c8 = 1.82169e-44;
      FUN_004c50a0(&local_1c8,param_6[0x16]);
LAB_004f7a96:
      FUN_00452ed0();
    }
    else if (DAT_008b8270 != 0) {
      FUN_004536e0(local_c0);
      FUN_00453220(0x78);
      iVar5 = FUN_0043c680(local_190);
      if (iVar5 != 0) {
        puVar19 = &local_1c8;
        iVar5 = *(int *)(param_1[0xb5] + 4) + 0x1954;
        uVar10 = 0xc;
        local_1c8 = -NAN;
        uVar4 = FUN_00444710(local_190);
        FUN_00512f20(uVar4,uVar10,iVar5,puVar19);
      }
      goto LAB_004f7a96;
    }
    puVar12 = (undefined1 *)FUN_00452f50(iStack_b4 + -1);
    *puVar12 = 0x52;
    local_1c8 = 3.22299e-44;
    cVar2 = FUN_0050ba50(&local_1c8,local_c0,param_1,param_6);
    if (cVar2 == '\0') {
      iVar5 = param_6[0x19];
      if (iVar5 != 0) {
        FUN_004c2fb0(iVar5);
        if (iVar5 != 0) {
          FUN_0043ea00();
          FUN_00624159(iVar5);
        }
        param_6[0x19] = 0;
      }
      iVar5 = FUN_00442d20(local_c0,0);
      param_6[0x17] = iVar5;
      if ((*(uint *)(iVar3 * 0xc38 + 0xbd4 + DAT_008b8554) & 0x400) != 0) {
        uVar4 = FUN_004d93f0(0);
        if (DAT_008b8270 == 0) {
          FUN_00512ed0(local_1bc);
        }
        local_1c8 = (float)local_1bc;
        FUN_00449760(&local_1c8);
        uVar10 = FUN_004146c0(local_100);
        FUN_00514990(uVar4,0xffffffff,uVar10);
      }
      FUN_004536e0(local_c0);
      FUN_00453220(0x78);
      iVar3 = FUN_0043c680(local_190);
      if (iVar3 != 0) {
        if (DAT_008b8270 == 0) {
          iVar3 = FUN_00442d20(local_190,0);
          param_6[0x19] = iVar3;
          local_1c8 = 2.38221e-44;
          FUN_004c50a0(&local_1c8,iVar3);
        }
        else {
          puVar19 = &local_1c8;
          iVar3 = *(int *)(param_1[0xb5] + 4) + 0x23e0;
          uVar10 = 0x11;
          local_1c8 = -NAN;
          uVar4 = FUN_00444710(local_190);
          FUN_00512f20(uVar4,uVar10,iVar3,puVar19);
        }
      }
      local_1c8 = 2.52234e-44;
      FUN_004c50a0(&local_1c8,param_6[0x17]);
LAB_004f7ce1:
      FUN_00452ed0();
    }
    else if (DAT_008b8270 != 0) {
      FUN_004536e0(local_c0);
      FUN_00453220(0x78);
      iVar3 = FUN_0043c680(local_190);
      if (iVar3 != 0) {
        puVar19 = &local_1c8;
        iVar3 = *(int *)(param_1[0xb5] + 4) + 0x23e0;
        uVar10 = 0x11;
        local_1c8 = -NAN;
        uVar4 = FUN_00444710(local_190);
        FUN_00512f20(uVar4,uVar10,iVar3,puVar19);
      }
      goto LAB_004f7ce1;
    }
    FUN_00452ed0();
  }
  if (uStack_1c0._3_1_ == '\0') {
    FUN_00452e60("def_trousers");
    local_1c8 = 7.00649e-45;
    cVar2 = FUN_0050ba50(&local_1c8,local_190,param_1,param_6);
    FUN_00452ed0();
    if (cVar2 == '\0') {
      FUN_00452e60("def_trousers");
      iVar6 = FUN_00442d20(local_190,0);
      FUN_00452ed0();
      iVar3 = param_1[0xb5];
      iVar5 = *(int *)(iVar3 + 0x44);
      if (iVar5 == 0) {
        uVar15 = 0;
      }
      else {
        uVar15 = *(int *)(iVar3 + 0x4c) - iVar5 >> 2;
      }
      piVar16 = *(int **)(iVar3 + 0x48);
      local_1c8 = (float)iVar6;
      if ((uint)((int)piVar16 - iVar5 >> 2) < uVar15) {
        *piVar16 = iVar6;
        *(int **)(iVar3 + 0x48) = piVar16 + 1;
        param_6[5] = iVar6;
      }
      else {
        FUN_00438900(piVar16,1,&local_1c8);
        param_6[5] = iVar6;
      }
    }
  }
  else {
    FUN_00452e60(&DAT_00811800);
    local_1c8 = 7.00649e-45;
    FUN_0050ba50(&local_1c8,local_190,param_1,param_6);
    FUN_00452ed0();
  }
  iVar3 = *(int *)(param_8 + 0x30);
  iVar5 = *(int *)(param_8 + 0x34);
  local_1b4 = iVar3;
  local_1b0 = iVar5;
  if (iVar3 < 0) {
    local_1c8 = 8.40779e-45;
    if ((uint)local_1c4 < (uint)DAT_02d54858) {
      iVar3 = *(int *)((int)local_1c4 * 0x2fc + 0xa0 + DAT_02d5484c);
    }
    else {
      iVar3 = 0;
    }
    cVar2 = FUN_0050ba50(&local_1c8,iVar3 + 0xe4,param_1,param_6);
    if (cVar2 == '\0') {
      FUN_00452e60(&DAT_00811800);
      local_1c8 = 9.80909e-45;
      FUN_0050ba50(&local_1c8,local_190,param_1,param_6);
      FUN_00452ed0();
      iVar3 = FUN_004d93f0(0);
      iVar5 = FUN_004d93f0(0);
      FUN_00512ed0(local_1bc);
      FUN_00512ed0(local_1bc);
      local_1c8 = 2.8026e-45;
      FUN_004c50a0(&local_1c8,iVar3);
      local_1c8 = 7.00649e-45;
      FUN_004c50a0(&local_1c8,iVar5);
      param_6[6] = iVar3;
      param_6[7] = iVar5;
    }
  }
  else {
    iVar6 = FUN_004fd290();
    *param_7 = *param_7 + iVar6;
    iVar6 = FUN_004a13d0();
    param_7[1] = param_7[1] + iVar6;
    iVar6 = FUN_004fd340();
    param_7[2] = param_7[2] + iVar6;
    if (iVar3 < DAT_008b8558) {
      FUN_004e2070(local_c0,iVar5 >> 0x18);
    }
    else {
      FUN_00452e60("Error: Invalid item");
    }
    pcVar13 = (char *)FUN_00452f50(iStack_b4 + -1);
    if (*pcVar13 == 'L') {
      FUN_00452e60(&DAT_00811800);
      local_1c8 = 8.40779e-45;
      FUN_0050ba50(&local_1c8,local_190,param_1,param_6);
      FUN_00452ed0();
      FUN_00452e60(&DAT_00811800);
      local_1c8 = 9.80909e-45;
      FUN_0050ba50(&local_1c8,local_190,param_1,param_6);
      FUN_00452ed0();
      uVar4 = FUN_00444710(local_c0);
      puVar12 = (undefined1 *)FUN_00452f50(iStack_b4 + -1);
      *puVar12 = 0x52;
      uVar10 = FUN_00444710(local_c0);
      iVar5 = 2;
      iVar6 = 5;
      if ((*(uint *)(iVar3 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xf00) != 0) {
        iVar5 = -1;
        iVar6 = -1;
      }
      local_1c8 = -NAN;
      FUN_00512f20(uVar4,iVar5,iVar5 * 0x21c + 4 + *(int *)(param_1[0xb5] + 4),&local_1c8);
      local_1c8 = -NAN;
      FUN_00512f20(uVar10,iVar6,iVar6 * 0x21c + 4 + *(int *)(param_1[0xb5] + 4),&local_1c8);
      FUN_00452ed0();
    }
    else {
      local_1c8 = 8.40779e-45;
      cVar2 = FUN_0050ba50(&local_1c8,local_c0,param_1,param_6);
      if (cVar2 == '\0') {
        FUN_00452e60(&DAT_00811800);
        local_1c8 = 9.80909e-45;
        FUN_0050ba50(&local_1c8,local_190,param_1,param_6);
        FUN_00452ed0();
        if ((-1 < iVar3) && (iVar3 < DAT_008b8558)) {
          FUN_004e1020(iVar5 >> 0x18);
        }
        iVar3 = FUN_004d93f0(0);
        FUN_0050e6a0(iVar3);
        param_6[6] = iVar3;
      }
      FUN_00452ed0();
    }
  }
  local_1c8 = 3.1;
  (**(code **)(*param_1 + 0x18))(&local_1c8,1);
  uVar15 = uStack_1c0;
  param_1[0x2f] = 0x3f8ccccd;
  local_1b0 = 0;
  local_1ac = 0;
  param_1[0x38] = 0;
  local_1a8 = 0x3f8ccccd;
  param_1[0x39] = 0;
  param_1[0x3a] = 0x3f8ccccd;
  param_1[0x3b] = local_1a4;
  *(undefined4 *)(*(int *)(param_1[0xb5] + 4) + 0x214) = 0x3f000000;
  if (uStack_1c0 != 0) {
    FUN_00452e60(&DAT_00811800);
    FUN_0050ba50(local_190 + -0x40,&local_198,param_1,param_6);
    FUN_00452ed0();
    if (*(int *)(uVar15 + 0x98) == 0) {
      FUN_0043ea00();
      FUN_00624159(uVar15);
    }
    else {
      iVar3 = param_1[0xb5];
      iVar5 = *(int *)(iVar3 + 0x44);
      if (iVar5 == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = *(int *)(iVar3 + 0x4c) - iVar5 >> 2;
      }
      puVar1 = *(uint **)(iVar3 + 0x48);
      if ((uint)((int)puVar1 - iVar5 >> 2) < uVar14) {
        *puVar1 = uVar15;
        *(uint **)(iVar3 + 0x48) = puVar1 + 1;
        param_6[8] = uVar15;
      }
      else {
        FUN_00438900(puVar1,1,local_190 + -0x40);
        param_6[8] = uVar15;
      }
    }
  }
LAB_004f85e6:
  iVar3 = 0;
  do {
    if (param_6[iVar3] != 0) {
      *(undefined4 *)(param_6[iVar3] + 0xe0) = 0xffff;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x1b);
  if (param_6[0x1a] != 0) {
    *(undefined4 *)(param_6[0x1a] + 0xe0) = 0;
  }
  return;
}

