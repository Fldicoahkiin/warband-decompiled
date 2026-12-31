// Agent::tick_action_channels(float)  Windows 0x4caad0

void __thiscall FUN_004caad0(void *param_1,float param_2)

{
  undefined4 *puVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  undefined1 uVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  float *pfVar17;
  float10 fVar18;
  float10 fVar19;
  float local_1a4;
  uint *local_1a0;
  uint *local_19c;
  undefined8 local_198;
  float fStack_190;
  undefined4 uStack_18c;
  float local_188;
  uint *local_184;
  uint *local_180;
  float fStack_17c;
  float fStack_178;
  undefined4 uStack_174;
  float local_170;
  float fStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  float local_160;
  undefined4 uStack_15c;
  float fStack_158;
  undefined4 uStack_154;
  uint *local_150;
  float fStack_14c;
  float fStack_148;
  undefined4 uStack_144;
  uint local_140 [12];
  float local_110;
  float local_10c;
  float local_108;
  float local_100 [16];
  float afStack_c0 [12];
  undefined1 local_90 [144];
  
  if (*(int *)((int)param_1 + 0x610c) != 0) {
    return;
  }
  local_19c = (uint *)0x0;
  do {
    puVar14 = local_19c;
    if (((*(int *)((int)param_1 + (int)local_19c * 0x30 + 0x6b4) == -1) ||
        (*(int *)((int)param_1 + (int)local_19c * 0x30 + 0x6bc) == -1)) ||
       ((*(uint *)(*(int *)(**(int **)((int)param_1 + 0x714) + 0x90 +
                           *(int *)((int)param_1 + (int)local_19c * 0x30 + 0x6b4) * 0x134) + 4 +
                  *(int *)((int)param_1 + (int)local_19c * 0x30 + 0x6bc) * 0x13c) & 0x4000000) == 0)
       ) {
      if ((*(char *)((int)param_1 + 0x718) == '\0') && (local_19c == (uint *)0x1)) {
        piVar6 = (int *)FUN_004a38d0(param_1,(int *)&local_170,0);
        if ((-1 < *piVar6) &&
           (iVar5 = *(int *)((int)param_1 + 0x830), *(int *)((int)param_1 + iVar5 * 4 + 0x74c) != 0)
           ) {
          FUN_004a38d0(param_1,(int *)&local_150,0);
          iVar12 = FUN_004a00c0();
          if (iVar12 == 0x13) {
            local_1a0 = (uint *)0xe;
            cVar4 = FUN_004a56d0(&local_1a0,*(undefined4 *)((int)param_1 + iVar5 * 4 + 0x74c));
            if (cVar4 != '\0') {
              local_1a0 = (uint *)0x13;
              FUN_004a38d0(param_1,(int *)&local_160,0);
              uVar7 = FUN_004a0140(local_100);
              FUN_004c5110(&local_1a0,*(undefined4 *)((int)param_1 + iVar5 * 4 + 0x74c),uVar7);
            }
          }
        }
        *(undefined1 *)((int)param_1 + 0x718) = 1;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x718) = 0;
      local_1a0 = (uint *)FUN_00624870();
      iVar5 = FUN_00624870();
      if ((int)local_1a0 < iVar5) {
        iVar5 = *(int *)((int)param_1 + 0x830);
        if ((-1 < iVar5) && (*(int *)((int)param_1 + iVar5 * 4 + 0x74c) != 0)) {
          local_1a0 = (uint *)0x13;
          cVar4 = FUN_004a56d0(&local_1a0,*(undefined4 *)((int)param_1 + iVar5 * 4 + 0x74c));
          if (cVar4 != '\0') {
            puVar14 = (uint *)(*(int *)((int)param_1 + iVar5 * 4 + 0x74c) + 0xa0);
            puVar16 = local_140;
            for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
              *puVar16 = *puVar14;
              puVar14 = puVar14 + 1;
              puVar16 = puVar16 + 1;
            }
            FUN_00452e60("musket_left_hand_x_dif");
            fVar18 = (float10)FUN_00456ec0(local_90);
            local_110 = (float)fVar18;
            FUN_00452ed0();
            FUN_00452e60("musket_left_hand_y_dif");
            fVar18 = (float10)FUN_00456ec0(local_90);
            local_10c = (float)fVar18;
            FUN_00452ed0();
            FUN_00452e60("musket_left_hand_z_dif");
            fVar18 = (float10)FUN_00456ec0(local_90);
            local_108 = (float)fVar18;
            FUN_00452ed0();
            local_1a0 = (uint *)0xe;
            FUN_004c5110(&local_1a0,
                         *(undefined4 *)((int)param_1 + *(int *)((int)param_1 + 0x830) * 4 + 0x74c),
                         local_140);
          }
        }
      }
      else if ((((*(int *)((int)param_1 + (int)puVar14 * 0x30 + 0x6b4) !=
                  *(int *)((int)param_1 + (int)puVar14 * 0x30 + 0x6b8)) ||
                (cVar4 = FUN_0049ff40(&local_19c), cVar4 != '\0')) &&
               (piVar6 = (int *)FUN_004a38d0(param_1,(int *)&local_198,0), -1 < *piVar6)) &&
              (iVar5 = *(int *)((int)param_1 + 0x830),
              *(int *)((int)param_1 + iVar5 * 4 + 0x74c) != 0)) {
        local_1a0 = (uint *)0xe;
        cVar4 = FUN_004a56d0(&local_1a0,*(undefined4 *)((int)param_1 + iVar5 * 4 + 0x74c));
        if (cVar4 != '\0') {
          local_1a0 = (uint *)0x13;
          FUN_004a38d0(param_1,(int *)&local_180,0);
          uVar7 = FUN_004a0140(local_100);
          FUN_004c5110(&local_1a0,*(undefined4 *)((int)param_1 + iVar5 * 4 + 0x74c),uVar7);
        }
      }
    }
    local_19c = (uint *)((int)local_19c + 1);
  } while ((int)local_19c < 2);
  local_19c = (uint *)0x0;
  cVar4 = local_188._0_1_;
  do {
    puVar14 = local_19c;
    iVar5 = (int)local_19c * 0x30;
    if ((*(uint *)(iVar5 + 0x6c8 + (int)param_1) & 0x100000) != 0) {
      iVar12 = (int)local_19c * 200 +
               *(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 0x50);
      local_180 = *(uint **)(iVar12 + 0x20);
      if (*(int *)(iVar12 + 0x9c) == 0x14) {
        local_184 = local_180;
      }
      else if (1.0 <= (float)local_180) {
        if (*(int *)(iVar12 + 0x9c) == 0x16) {
          *(undefined4 *)(iVar12 + 0xa0) = 0;
        }
        local_184 = (uint *)0x3f800000;
      }
      else {
        local_184 = local_180;
      }
      *(undefined4 *)(iVar12 + 0x94) = *(undefined4 *)((int)param_1 + iVar5 + 0x6d4);
      *(uint **)(iVar12 + 0x20) = local_184;
      *(undefined4 *)(iVar12 + 0x24) = 0;
    }
    uVar15 = *(uint *)((int)param_1 + iVar5 + 0x6c8);
    if ((uVar15 & 0x6000000) == 0) {
LAB_004cafa1:
      if ((*(int *)((int)param_1 + iVar5 + 0x6b8) == *(int *)((int)param_1 + iVar5 + 0x6b4)) &&
         (*(undefined4 *)((int)param_1 + iVar5 + 0x6c8) = 0, (int)uVar15 < 0)) {
        local_1a0 = (uint *)(*(int *)((int)param_1 + iVar5 + 0x6b4) + 1);
        FUN_004abb90(&local_19c,&local_1a0);
      }
    }
    else {
      iVar8 = (int)local_19c * 200 +
              *(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 0x50);
      iVar12 = *(int *)(iVar8 + 0x9c);
      local_180 = *(uint **)(iVar8 + 0x20);
      if (iVar12 == 0x14) {
        if ((float)local_180 - *(float *)(iVar8 + 0x24) < 0.0) {
          cVar4 = '\x01';
          goto LAB_004caf99;
        }
LAB_004caf72:
        cVar4 = '\0';
      }
      else {
        if ((iVar12 == 0x15) || (iVar12 == 0x16)) {
          if ((float)local_180 < 0.999999) goto LAB_004caf72;
          cVar4 = '\x01';
        }
        else if (cVar4 == '\0') goto LAB_004cafe3;
LAB_004caf99:
        if ((uVar15 & 0x4000000) == 0) goto LAB_004cafa1;
      }
    }
LAB_004cafe3:
    local_19c = (uint *)((int)puVar14 + 1);
  } while ((int)local_19c < 2);
  local_19c = (uint *)0x0;
  do {
    iVar12 = (int)local_19c * 0x30;
    iVar5 = *(int *)(iVar12 + 0x6b8 + (int)param_1);
    if ((iVar5 == -1) || (iVar5 == *(int *)((int)param_1 + iVar12 + 0x6b4))) {
      iVar9 = (int)local_19c * 200 +
              *(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 0x50);
      iVar8 = *(int *)(iVar9 + 0x9c);
      local_180 = *(uint **)(iVar9 + 0x20);
      if (iVar8 == 0x14) {
        if ((float)local_180 - *(float *)(iVar9 + 0x24) < 0.0) {
          local_188 = (float)CONCAT31(local_188._1_3_,1);
          goto LAB_004cb0a6;
        }
LAB_004cb091:
        local_188 = (float)((uint)local_188._1_3_ << 8);
      }
      else {
        if ((iVar8 == 0x15) || (iVar8 == 0x16)) {
          if ((float)local_180 < 0.999999) goto LAB_004cb091;
          local_188 = (float)CONCAT31(local_188._1_3_,1);
        }
        else if (local_188._0_1_ == '\0') goto LAB_004cb364;
LAB_004cb0a6:
        if ((((*(int *)((int)param_1 + iVar12 + 0x6b4) != -1) &&
             (*(int *)((int)param_1 + iVar12 + 0x6bc) != -1)) && (iVar5 != -1)) &&
           (((*(uint *)(*(int *)(**(int **)((int)param_1 + 0x714) + 0x90 +
                                *(int *)((int)param_1 + iVar12 + 0x6b4) * 0x134) + 4 +
                       *(int *)((int)param_1 + iVar12 + 0x6bc) * 0x13c) & 0x10000000) != 0 &&
            (local_1a4 = (float)FUN_0049ef80(local_19c),
            local_1a4 != (float)*(int *)((int)param_1 + iVar12 + 0x6bc))))) goto LAB_004cb117;
      }
    }
    else {
      local_1a4 = (float)FUN_0049ef80(local_19c);
LAB_004cb117:
      if (((*(int *)((int)param_1 + iVar12 + 0x6b4) != -1) &&
          (*(int *)((int)param_1 + iVar12 + 0x6bc) != -1)) &&
         (((*(uint *)(*(int *)(**(int **)((int)param_1 + 0x714) + 0x90 +
                              *(int *)((int)param_1 + iVar12 + 0x6b4) * 0x134) + 4 +
                     *(int *)((int)param_1 + iVar12 + 0x6bc) * 0x13c) & 0x4000000) != 0 &&
          (((iVar5 = *(int *)((int)param_1 + 0x830), -1 < iVar5 &&
            (piVar6 = (int *)((int)param_1 + iVar5 * 8 + 0x7d4),
            -1 < *(int *)((int)param_1 + iVar5 * 8 + 0x7d4))) && (piVar6 != (int *)0x0)))))) {
        iVar8 = *piVar6;
        local_198 = (double)CONCAT44(piVar6[1],(float)local_198);
        if (-1 < iVar8) {
          if ((*(int *)((int)param_1 + iVar5 * 4 + 0x844) != 0) &&
             ((*(uint *)(iVar8 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
            iVar8 = iVar8 + 1;
          }
          if ((-1 < iVar8) && (*(int *)((int)param_1 + iVar5 * 4 + 0x74c) != 0)) {
            local_1a0 = (uint *)0xe;
            cVar4 = FUN_004a56d0(&local_1a0,*(undefined4 *)((int)param_1 + iVar5 * 4 + 0x74c));
            if (cVar4 != '\0') {
              local_180 = (uint *)0x13;
              FUN_004a38d0(param_1,(int *)&local_170,0);
              local_1a0 = (uint *)FUN_004a0140(local_140);
              uVar7 = *(undefined4 *)((int)param_1 + iVar5 * 4 + 0x74c);
              FUN_004c2fb0(uVar7);
              FUN_004c5020(&local_180,uVar7,local_1a0);
            }
          }
        }
      }
      if ((local_1a4 != -NAN) && (iVar5 = *(int *)((int)param_1 + iVar12 + 0x6b8), iVar5 != -1)) {
        iVar8 = *(int *)(*(int *)(iVar5 * 0x134 + 0x90 + **(int **)((int)param_1 + 0x714)) + 0x1c +
                        (int)local_1a4 * 0x13c);
        if (**(int **)(*(int *)((int)param_1 + 0x868) + 0x2d4) !=
            (*(int *)(iVar8 + 0xa8) - *(int *)(iVar8 + 0xa4)) / 0x1c) {
          FUN_00455da0("Incorrect skeleton type for anim %d",(char)iVar5);
        }
        puVar14 = local_19c;
        FUN_004b3f50(local_19c,
                     *(int *)(*(int *)((int)param_1 + iVar12 + 0x6b8) * 0x134 + 0x90 +
                             **(int **)((int)param_1 + 0x714)) + (int)local_1a4 * 0x13c,&local_198,
                     &local_198);
        *(float *)((int)param_1 + iVar12 + 0x6bc) = local_1a4;
        *(undefined4 *)((int)param_1 + iVar12 + 0x6e0) =
             *(undefined4 *)
              (*(int *)((int)param_1 + iVar12 + 0x6b8) * 0x134 + 300 +
              **(int **)((int)param_1 + 0x714));
        if (puVar14 == (uint *)0x0) {
          *(undefined4 *)((int)param_1 + 0x5fac) = 0x3f800000;
        }
      }
    }
LAB_004cb364:
    *(undefined4 *)((int)param_1 + iVar12 + 0x6b4) = *(undefined4 *)((int)param_1 + iVar12 + 0x6b8);
    fVar2 = *(float *)((int)param_1 + iVar12 + 0x6dc);
    if (!NAN(fVar2) && 0.0 < fVar2 != (fVar2 == 0.0)) {
      local_1a4 = *(float *)((int)param_1 + iVar12 + 0x6dc);
      if (0.0 <= local_1a4) {
        if (1.0 < local_1a4) {
          local_1a4 = 1.0;
        }
      }
      else {
        local_1a4 = 0.0;
      }
      iVar5 = (int)local_19c * 200 +
              *(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 0x50);
      *(float *)(iVar5 + 0x20) = local_1a4;
      *(undefined4 *)(iVar5 + 0x24) = 0;
      *(undefined4 *)((int)param_1 + iVar12 + 0x6dc) = 0xbf800000;
    }
    iVar5 = *(int *)((int)param_1 + iVar12 + 0x6b4);
    if ((iVar5 < 0) ||
       ((*(uint *)(**(int **)((int)param_1 + 0x714) + 0x130 + iVar5 * 0x134) & 0x10000) == 0)) {
      *(undefined1 *)
       (*(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 0x50) + 0x1d +
       (int)local_19c * 200) = 0;
    }
    else {
      *(undefined1 *)
       (*(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 0x50) + 0x1d +
       (int)local_19c * 200) = 1;
    }
    local_19c = (uint *)((int)local_19c + 1);
  } while ((int)local_19c < 2);
  iVar5 = 0;
  piVar6 = (int *)((int)param_1 + 0x6bc);
  do {
    if ((piVar6[-2] == -1) || (*piVar6 == -1)) {
      uVar13 = 0;
    }
    else {
      uVar13 = 1;
    }
    *(undefined1 *)((int)local_140 + iVar5 + -0x48) = uVar13;
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 0xc;
  } while (iVar5 < 2);
  piVar6 = (int *)((int)param_1 + 0x6b4);
  uVar15 = 0xffffffff;
  iVar5 = 0;
  do {
    if (*(char *)((int)local_140 + iVar5 + -0x48) == '\0') {
      local_140[iVar5 + -0x16] = 0;
    }
    else {
      uVar10 = *(uint *)(**(int **)((int)param_1 + 0x714) + 0x98 + *piVar6 * 0x134);
      if ((uVar10 & 0x100) == 0) {
        if ((uVar10 & 0x200) == 0) {
          if ((uVar10 & 0x400) == 0) {
            local_140[iVar5 + -0x16] = 0;
          }
          else {
            uVar10 = *(uint *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 8) + 0xbc
                              );
            local_140[iVar5 + -0x16] = uVar10 & uVar15;
            uVar15 = uVar15 & ~uVar10;
          }
        }
        else {
          uVar10 = *(uint *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 8) + 0xb8);
          local_140[iVar5 + -0x16] = uVar10 & uVar15;
          uVar15 = uVar15 & ~uVar10;
        }
      }
      else {
        uVar10 = *(uint *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 8) + 0xb4);
        local_140[iVar5 + -0x16] = uVar10 & uVar15;
        uVar15 = uVar15 & ~uVar10;
      }
    }
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 0xc;
  } while (iVar5 < 2);
  iVar5 = 1;
  do {
    if (*(char *)((int)local_140 + iVar5 + -0x48) != '\0') {
      local_140[iVar5 + -0x16] = local_140[iVar5 + -0x16] | uVar15;
      uVar15 = 0;
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  local_180 = (uint *)&local_198;
  local_170 = 0.0;
  piVar6 = (int *)((int)param_1 + 0x6c4);
  do {
    uVar15 = *local_180;
    uVar10 = piVar6[-1];
    piVar3 = *(int **)(*(int *)((int)param_1 + 0x868) + 0x2d4);
    iVar5 = 0;
    local_184 = (uint *)0x1;
    if (0 < *piVar3) {
      local_1a4 = 0.0;
      do {
        if (((uint)local_184 & (uVar10 ^ uVar15)) != 0) {
          *(undefined4 *)(piVar3[1] + 0x210 + (int)local_1a4) = 0;
        }
        local_184 = (uint *)((int)local_184 << 1);
        local_1a4 = (float)((int)local_1a4 + 0x21c);
        iVar5 = iVar5 + 1;
      } while (iVar5 < *piVar3);
    }
    iVar5 = *(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 0x50);
    uVar15 = *local_180;
    *(uint *)(iVar5 + 8 + (int)local_170) = uVar15;
    *(undefined4 *)(iVar5 + 0xc + (int)local_170) = 0;
    piVar6[-1] = uVar15;
    if (*piVar6 != -1) {
      *(int *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 0x50) + 0x34 +
              (int)local_170) = *piVar6;
    }
    local_170 = (float)((int)local_170 + 200);
    local_180 = local_180 + 1;
    piVar6 = piVar6 + 0xc;
  } while ((int)local_170 < 400);
  puVar14 = (uint *)((int)param_1 + 0x6b4);
  local_184 = (uint *)0x0;
  local_19c = (uint *)0x0;
  iVar5 = 0;
  local_180 = puVar14;
  do {
    if (*(char *)((int)local_140 + (int)(local_19c + -0x12)) != '\0') {
      if (((*(byte *)(*puVar14 * 0x134 + 0x98 + **(int **)((int)param_1 + 0x714)) & 1) != 0) &&
         (uVar15 = *(uint *)((int)param_1 + 0x114), -1 < (int)uVar15)) {
        local_1a4 = *(float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar15 >> 4) * 4) + 0x6d0 +
                              (uVar15 & 0xf) * 0x6200);
        if (0.0 <= local_1a4) {
          if (1.0 < local_1a4) {
            local_1a4 = 1.0;
          }
        }
        else {
          local_1a4 = 0.0;
        }
        iVar12 = *(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 0x50) + iVar5;
        *(float *)(iVar12 + 0x20) = local_1a4;
        *(undefined4 *)(iVar12 + 0x24) = 0;
      }
      uVar15 = *(uint *)(*puVar14 * 0x134 + 0x98 + **(int **)((int)param_1 + 0x714));
      uVar10 = uVar15 & 0x300000;
      if (uVar10 != 0) {
        local_184 = (uint *)uVar10;
      }
      local_180 = puVar14;
      if ((uVar15 & 0x1000) == 0) {
        iVar12 = *(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 0x50) + iVar5;
        *(undefined4 *)(iVar12 + 0xb8) = 0;
        *(undefined4 *)(iVar12 + 0xb4) = 0x3f800000;
      }
      else {
        fStack_158 = *(float *)((int)param_1 + 0x61c0);
        local_160 = *(float *)((int)param_1 + 0x61b8);
        uStack_15c = *(undefined4 *)((int)param_1 + 0x61bc);
        local_1a0 = (uint *)(*(float *)((int)param_1 + 0x78) + fStack_158);
        uStack_154 = *(undefined4 *)((int)param_1 + 0x61c4);
        fVar18 = (float10)FUN_00629bf0();
        local_1a0 = (uint *)(float)fVar18;
        local_1a4 = (float)local_1a0 + (float)local_1a0;
        if (-1.3659099 <= local_1a4) {
          if (local_1a4 <= 1.2566371) {
            if (local_1a4 <= 0.0) goto LAB_004cb766;
          }
          else {
            local_1a4 = 1.2566371;
          }
          iVar12 = *(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4);
          *(uint *)(iVar5 + 0xc0 + *(int *)(iVar12 + 0x50)) = puVar14[0xb];
          *(undefined4 *)(iVar5 + 0xb8 + *(int *)(iVar12 + 0x50)) = 0;
          iVar12 = *(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4);
          local_1a4 = local_1a4 / 1.2566371;
          if (0.0 <= local_1a4) goto LAB_004cb84b;
          local_1a4 = 0.0;
        }
        else {
          local_1a4 = -1.3659099;
LAB_004cb766:
          iVar12 = *(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4);
          *(uint *)(iVar5 + 0xc0 + *(int *)(iVar12 + 0x50)) = -puVar14[0xb];
          *(undefined4 *)(iVar5 + 0xb8 + *(int *)(iVar12 + 0x50)) = 0;
          iVar12 = *(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4);
          local_1a4 = local_1a4 / -1.3659099;
          if (0.0 <= local_1a4) {
LAB_004cb84b:
            if (1.0 < local_1a4) {
              local_1a4 = 1.0;
            }
          }
          else {
            local_1a4 = 0.0;
          }
        }
        iVar12 = *(int *)(iVar12 + 0x50);
        *(float *)(iVar12 + 0xb8 + iVar5) = local_1a4;
        *(float *)(iVar12 + iVar5 + 0xb4) = 1.0 - local_1a4;
      }
      if ((*(int *)((int)param_1 + 0x28) != 0) &&
         ((*(uint *)(*puVar14 * 0x134 + 0x98 + **(int **)((int)param_1 + 0x714)) & 0x8000) == 0)) {
        local_1a0 = (uint *)(-*(float *)((int)param_1 + 0x5f9c) * 0.5);
        local_198 = (double)(float)local_1a0;
        fVar18 = (float10)fcos((float10)(float)local_1a0);
        fVar19 = (float10)fsin((float10)(float)local_1a0);
        *(double *)PTR_DAT_0085e1a4 = (double)fVar18;
        *(double *)PTR_DAT_0085e1a0 = (double)fVar19;
        fStack_16c = (float)*(double *)PTR_DAT_0085e1a0;
        iVar12 = *(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4);
        uStack_168 = 0;
        uStack_164 = 0;
        fVar2 = (float)*(double *)PTR_DAT_0085e1a4;
        pfVar11 = *(float **)(iVar5 + 0x58 + *(int *)(iVar12 + 0x50));
        *pfVar11 = fVar2;
        local_150 = (uint *)0x0;
        pfVar11[1] = fStack_16c;
        pfVar11[2] = 0.0;
        pfVar11[3] = 0.0;
        puVar14 = (uint *)(iVar5 + 0x10 + *(int *)(iVar12 + 0x50));
        uVar15 = (int)DAT_0085f3a8 >> 0x1f;
        *puVar14 = *puVar14 | DAT_0085f3a8;
        puVar14[1] = puVar14[1] | uVar15;
        local_170 = fVar2;
        if (0.0 <= *(float *)((int)param_1 + 0x5f9c)) {
          fVar18 = (float10)FUN_00629d40();
          local_1a0 = (uint *)(float)fVar18;
          fStack_14c = (1.0 - (float)local_1a0) * -0.99;
          fVar18 = (float10)FUN_00629f00();
          local_1a0 = (uint *)(float)fVar18;
          fStack_148 = -(float)local_1a0 * 0.89;
        }
        else {
          fVar18 = (float10)FUN_00629d40();
          local_1a0 = (uint *)(float)fVar18;
          fStack_14c = (1.0 - (float)local_1a0) * 1.59;
          fVar18 = (float10)FUN_00629f00();
          local_1a0 = (uint *)(float)fVar18;
          fStack_148 = -(float)local_1a0 * 0.79;
        }
        iVar12 = *(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4);
        fStack_16c = -fStack_16c;
        puVar1 = (undefined4 *)(iVar5 + 0x5c + *(int *)(iVar12 + 0x50));
        *puVar1 = local_150;
        puVar1[1] = fStack_14c;
        puVar1[2] = fStack_148;
        puVar1[3] = uStack_144;
        uVar15 = DAT_0085f3a8;
        puVar14 = (uint *)(iVar5 + 0x10 + *(int *)(iVar12 + 0x50));
        puVar14[1] = puVar14[1] | (int)DAT_0085f3a8 >> 0x1f;
        *puVar14 = *puVar14 | uVar15;
        iVar12 = *(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4);
        iVar8 = *(int *)(iVar5 + 0x58 + *(int *)(iVar12 + 0x50));
        *(float *)(iVar8 + 0x80) = fVar2;
        *(float *)(iVar8 + 0x84) = fStack_16c;
        *(undefined4 *)(iVar8 + 0x88) = 0;
        *(undefined4 *)(iVar8 + 0x8c) = uStack_164;
        uVar15 = DAT_0085f3e8;
        puVar14 = (uint *)(iVar5 + 0x10 + *(int *)(iVar12 + 0x50));
        puVar14[1] = puVar14[1] | (int)DAT_0085f3e8 >> 0x1f;
        *puVar14 = *puVar14 | uVar15;
        iVar12 = *(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4);
        iVar8 = *(int *)(iVar5 + 0x58 + *(int *)(iVar12 + 0x50));
        *(float *)(iVar8 + 0xd0) = fVar2;
        *(float *)(iVar8 + 0xd4) = fStack_16c;
        *(undefined4 *)(iVar8 + 0xd8) = 0;
        *(undefined4 *)(iVar8 + 0xdc) = uStack_164;
        uVar15 = DAT_0085f410;
        puVar14 = (uint *)(iVar5 + 0x10 + *(int *)(iVar12 + 0x50));
        puVar14[1] = puVar14[1] | (int)DAT_0085f410 >> 0x1f;
        *puVar14 = *puVar14 | uVar15;
        iVar12 = *(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4);
        iVar8 = *(int *)(iVar5 + 0x58 + *(int *)(iVar12 + 0x50));
        *(float *)(iVar8 + 0x120) = fVar2;
        *(float *)(iVar8 + 0x124) = fStack_16c;
        *(undefined4 *)(iVar8 + 0x128) = 0;
        *(undefined4 *)(iVar8 + 300) = uStack_164;
        uVar15 = DAT_0085f438;
        puVar14 = (uint *)(iVar5 + 0x10 + *(int *)(iVar12 + 0x50));
        puVar14[1] = puVar14[1] | (int)DAT_0085f438 >> 0x1f;
        *puVar14 = *puVar14 | uVar15;
        iVar12 = *(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4);
        iVar8 = *(int *)(iVar5 + 0x58 + *(int *)(iVar12 + 0x50));
        *(float *)(iVar8 + 0x160) = fVar2;
        *(float *)(iVar8 + 0x164) = fStack_16c;
        *(undefined4 *)(iVar8 + 0x168) = 0;
        *(undefined4 *)(iVar8 + 0x16c) = uStack_164;
        puVar14 = (uint *)(iVar5 + 0x10 + *(int *)(iVar12 + 0x50));
        uVar15 = (int)PTR_IMAGE_DOS_HEADER_0085f458 >> 0x1f;
        *puVar14 = *puVar14 | (uint)PTR_IMAGE_DOS_HEADER_0085f458;
        puVar14[1] = puVar14[1] | uVar15;
        puVar14 = local_180;
      }
    }
    local_19c = (uint *)((int)local_19c + 1);
    puVar14 = puVar14 + 0xc;
    iVar5 = iVar5 + 200;
    local_180 = puVar14;
  } while (iVar5 < 400);
  if (local_184 == (uint *)0x0) {
    local_1a0 = (uint *)(1.0 - param_2 * 10.0);
    if (0.0 <= (float)local_1a0) {
      local_180 = local_1a0;
    }
    else {
      local_180 = (uint *)0x0;
    }
    fVar2 = *(float *)((int)param_1 + 0x6190) * (float)local_180;
  }
  else {
    fVar2 = (1.0 - *(float *)((int)param_1 + 0x6190)) * 10.0 * param_2 +
            *(float *)((int)param_1 + 0x6190);
  }
  *(float *)((int)param_1 + 0x6190) = fVar2;
  if (0.0 <= *(float *)((int)param_1 + 0x6190)) {
    if (1.0 < *(float *)((int)param_1 + 0x6190)) {
      *(undefined4 *)((int)param_1 + 0x6190) = 0x3f800000;
    }
  }
  else {
    *(undefined4 *)((int)param_1 + 0x6190) = 0;
  }
  if (0.0 <= *(float *)((int)param_1 + 0x6194)) {
    if (1.0 < *(float *)((int)param_1 + 0x6194)) {
      *(undefined4 *)((int)param_1 + 0x6194) = 0x3f800000;
    }
  }
  else {
    *(undefined4 *)((int)param_1 + 0x6194) = 0;
  }
  FUN_0046ce50((int *)((int)param_1 + 0x6e4),&local_170,&local_180);
  if (((*(float *)((int)param_1 + 0x6190) <= 0.01) && (-0.001 <= *(float *)((int)param_1 + 0x5f90)))
     && (*(float *)((int)param_1 + 0x5f90) <= 0.001)) {
    *(undefined4 *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 4) + 0x1008) = 0;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 4) + 0x1224) = 0;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 4) + 0x20e8) = 0;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 4) + 0x1440) = 0;
    goto LAB_004cc215;
  }
  fStack_190 = *(float *)((int)param_1 + 0x61c0);
  local_198 = *(double *)((int)param_1 + 0x61b8);
  local_1a0 = (uint *)(*(float *)((int)param_1 + 0x78) + fStack_190);
  uStack_18c = *(undefined4 *)((int)param_1 + 0x61c4);
  fVar18 = (float10)FUN_00629bf0();
  puVar14 = local_180;
  local_19c = (uint *)(float)fVar18;
  uVar15 = *(uint *)((int)param_1 + 0x114);
  if ((((-1 < (int)uVar15) && ((int)uVar15 < *(int *)(DAT_008b829c + 8))) &&
      (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar15 >> 4) * 4) + 4 +
               (uVar15 & 0xf) * 0x6200) != 0)) &&
     (((iVar5 = *(int *)((int)param_1 + 0x6e4), iVar5 == 0x84 || (iVar5 == 0x85)) ||
      ((local_170 == 0.0 || (local_170 == 1.4013e-45)))))) {
    local_1a4 = 0.45;
    local_188 = -0.5;
    local_160 = 0.5;
    iVar5 = (uVar15 & 0xf) * 0x6200 + *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar15 >> 4) * 4);
    if (-1 < (int)local_170) {
      if (local_180 == (uint *)0x3) {
        local_1a4 = 1.0;
      }
      else if (local_180 == (uint *)0x2) {
        local_160 = 1.3;
        local_188 = -1.4;
        local_1a4 = 0.55;
      }
      else if (local_180 == (uint *)0x1) {
        local_188 = -1.3;
        local_160 = 0.9;
        local_1a4 = 0.55;
      }
      else if (local_180 == (uint *)0x0) {
        local_1a4 = 0.67;
      }
    }
    local_150 = (uint *)0xbfaed623;
    local_1a0 = (uint *)0x3fa0d97c;
    if ((*(int *)((int)param_1 + 0x6e4) == 0x84) || (*(int *)((int)param_1 + 0x6e4) == 0x85)) {
      local_150 = (uint *)0xbf4ccccd;
      local_1a0 = (uint *)0x3f800000;
    }
    local_180 = local_150;
    fVar2 = (*(float *)((int)param_1 + 0x5f90) - 0.2) - *(float *)(iVar5 + 0x2a4);
    if ((NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) || (fVar2 <= local_188)) {
      if ((0.0 <= fVar2) && (fVar2 < local_160)) {
        local_160 = (local_160 - fVar2) + (local_160 - fVar2);
        if (1.0 < local_160) {
          local_160 = 1.0;
        }
        goto LAB_004cbf22;
      }
    }
    else {
      local_160 = (fVar2 - local_188) + (fVar2 - local_188);
      if (1.0 < local_160) {
        local_160 = 1.0;
      }
LAB_004cbf22:
      local_160 = 1.0 - local_160;
      if (0.0 <= local_160) {
        local_198 = (double)CONCAT44(local_198._4_4_,local_160 * 3.1415927);
        fVar18 = (float10)FUN_00629d40();
        fVar2 = ((float)fVar18 + 1.0) * 4.0;
        if (1.0 < fVar2) {
          fVar2 = 1.0;
        }
        local_180 = (uint *)(((float)local_150 - *(float *)(iVar5 + 0x5f9c) * fVar2) +
                            local_1a4 * ((float)fVar18 + 1.0));
        if ((float)local_180 < (float)local_150) {
          local_180 = local_150;
        }
      }
    }
    if ((((-1 < (int)uVar15) && (*(char *)((int)param_1 + 0x61d8) == '\0')) && (-1 < (int)local_170)
        ) && ((puVar14 == (uint *)0x2 || (puVar14 == (uint *)0x1)))) {
      local_19c = (uint *)((float)local_19c - 0.5);
    }
    if ((float)local_180 <= (float)local_19c) {
      if ((float)local_1a0 < (float)local_19c) {
        local_19c = local_1a0;
      }
    }
    else {
      local_19c = local_180;
    }
  }
  uStack_168 = 0;
  fVar2 = *(float *)((int)param_1 + 0x5f90);
  fVar19 = (float10)fVar2;
  fVar18 = (float10)fcos(fVar19);
  fVar19 = (float10)fsin(fVar19);
  *(double *)PTR_DAT_0085e1a4 = (double)fVar18;
  *(double *)PTR_DAT_0085e1a0 = (double)fVar19;
  local_1a0 = (uint *)(float)*(double *)PTR_DAT_0085e1a0;
  local_198._4_4_ = (undefined4)((ulonglong)(double)fVar2 >> 0x20);
  local_170 = (float)*(double *)PTR_DAT_0085e1a4 - (float)local_1a0 * 0.0;
  fStack_16c = (float)*(double *)PTR_DAT_0085e1a4 * 0.0 + (float)local_1a0;
  local_198._0_4_ = *(float *)((int)param_1 + 0x5f90);
  pfVar11 = (float *)FUN_00414630(local_140);
  pfVar17 = local_100;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar17 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar17 = pfVar17 + 1;
  }
  if (local_184 == (uint *)0x100000) {
    local_180 = (uint *)0x3f000000;
  }
  else {
    local_180 = (uint *)0x3eaaaa3b;
  }
  local_198._0_4_ = (float)local_180 * (float)local_198;
  FUN_00423f10(local_100,(float *)&local_198);
  local_198 = (double)CONCAT44(local_198._4_4_,
                               (float)local_180 * (float)local_19c *
                               *(float *)((int)param_1 + 0x6190));
  FUN_0049f5f0(local_140,&local_170,&local_198);
  FUN_004177d0(local_140,afStack_c0,local_100);
  iVar5 = *(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4);
  pfVar11 = afStack_c0;
  pfVar17 = (float *)(*(int *)(iVar5 + 4) + 0xfd8);
  for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
    *pfVar17 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar17 = pfVar17 + 1;
  }
  *(undefined4 *)(*(int *)(iVar5 + 4) + 0x1008) = 1;
  iVar5 = *(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4);
  pfVar11 = afStack_c0;
  pfVar17 = (float *)(*(int *)(iVar5 + 4) + 0x11f4);
  for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
    *pfVar17 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar17 = pfVar17 + 1;
  }
  *(undefined4 *)(*(int *)(iVar5 + 4) + 0x1224) = 1;
  iVar5 = *(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4);
  if (local_184 == (uint *)0x200000) {
    pfVar11 = afStack_c0;
    pfVar17 = (float *)(*(int *)(iVar5 + 4) + 0x20b8);
    for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
      *pfVar17 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      pfVar17 = pfVar17 + 1;
    }
    *(undefined4 *)(*(int *)(iVar5 + 4) + 0x20e8) = 1;
    iVar5 = *(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4);
    pfVar11 = local_100;
    pfVar17 = (float *)(*(int *)(iVar5 + 4) + 0x1410);
    for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
      *pfVar17 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      pfVar17 = pfVar17 + 1;
    }
    *(undefined4 *)(*(int *)(iVar5 + 4) + 0x1440) = 1;
  }
  else {
    *(undefined4 *)(*(int *)(iVar5 + 4) + 0x20e8) = 0;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 4) + 0x1440) = 0;
  }
LAB_004cc215:
  if (*(int *)((int)param_1 + 0x28) == 0) {
    uVar15 = *(uint *)((int)param_1 + 0x114);
    local_180 = (uint *)0x0;
    fStack_17c = 0.0;
    fStack_178 = 0.0;
    if (-1 < (int)uVar15) {
      fStack_178 = (*(float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar15 >> 4) * 4) + 0x288 +
                              (uVar15 & 0xf) * 0x6200) * 1.6 -
                   *(float *)((int)param_1 + 0x288) * 1.6) + 0.0;
      iVar5 = (uVar15 & 0xf) * 0x6200 + *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar15 >> 4) * 4);
      if ((-0.05 < *(float *)(iVar5 + 0x5f9c)) && (1.0 < *(float *)(iVar5 + 0x288))) {
        fStack_17c = (*(float *)(iVar5 + 0x5f9c) + 0.05) * 0.35 * *(float *)(iVar5 + 0x2c0);
        if (0.16 < fStack_17c) {
          fStack_17c = 0.16;
        }
        fStack_17c = fStack_17c + 0.0;
      }
    }
    if ((-1 < *(int *)((int)param_1 + 0x6b4)) &&
       (iVar5 = *(int *)((int)param_1 + 0x6b4) * 0x134 + **(int **)((int)param_1 + 0x714),
       (*(uint *)(iVar5 + 0x98) & 0x4000) != 0)) {
      pfVar11 = (float *)(*(int *)(iVar5 + 0x90) + 0x128 + *(int *)((int)param_1 + 0x6bc) * 0x13c);
      local_180 = (uint *)(*(float *)((int)param_1 + 0x6d0) * -*pfVar11 + 0.0);
      fStack_17c = fStack_17c + *(float *)((int)param_1 + 0x6d0) * -pfVar11[1];
      fStack_178 = fStack_178 + *(float *)((int)param_1 + 0x6d0) * -pfVar11[2];
    }
    iVar5 = *(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4);
    iVar12 = *(int *)(iVar5 + 0x50);
    *(uint **)(iVar12 + 0x5c) = local_180;
    *(float *)(iVar12 + 0x60) = fStack_17c;
    *(float *)(iVar12 + 100) = fStack_178;
    *(undefined4 *)(iVar12 + 0x68) = uStack_174;
    iVar5 = *(int *)(iVar5 + 0x50);
    uVar15 = (int)DAT_0085f3a8 >> 0x1f;
    puVar14 = (uint *)(iVar5 + 0x10);
    *puVar14 = *puVar14 | DAT_0085f3a8;
    puVar14 = (uint *)(iVar5 + 0x14);
    *puVar14 = *puVar14 | uVar15;
  }
  return;
}

