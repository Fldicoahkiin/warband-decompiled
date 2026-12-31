// Agent::tick_action_channels(float)  Windows 0x4caad0

void __thiscall FUN_004caad0(int param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  undefined4 *puVar17;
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
  undefined4 local_100 [16];
  undefined4 auStack_c0 [12];
  undefined1 local_90 [144];
  
  if (*(int *)(param_1 + 0x610c) != 0) {
    return;
  }
  local_19c = (uint *)0x0;
  do {
    iVar10 = (int)local_19c * 0x30 + param_1;
    if (((*(int *)(iVar10 + 0x6b4) == -1) || (*(int *)(iVar10 + 0x6bc) == -1)) ||
       ((*(uint *)(*(int *)(**(int **)(param_1 + 0x714) + 0x90 + *(int *)(iVar10 + 0x6b4) * 0x134) +
                   4 + *(int *)(iVar10 + 0x6bc) * 0x13c) & 0x4000000) == 0)) {
      if ((*(char *)(param_1 + 0x718) == '\0') && (local_19c == (uint *)0x1)) {
        piVar6 = (int *)FUN_004a38d0(&local_170,0);
        if ((-1 < *piVar6) &&
           (iVar10 = *(int *)(param_1 + 0x830), *(int *)(param_1 + 0x74c + iVar10 * 4) != 0)) {
          FUN_004a38d0(&local_150,0);
          iVar5 = FUN_004a00c0();
          if (iVar5 == 0x13) {
            local_1a0 = (uint *)0xe;
            cVar4 = FUN_004a56d0(&local_1a0,*(undefined4 *)(param_1 + 0x74c + iVar10 * 4));
            if (cVar4 != '\0') {
              local_1a0 = (uint *)0x13;
              FUN_004a38d0(&local_160,0);
              uVar7 = FUN_004a0140(local_100);
              FUN_004c5110(&local_1a0,*(undefined4 *)(param_1 + 0x74c + iVar10 * 4),uVar7);
            }
          }
        }
        *(undefined1 *)(param_1 + 0x718) = 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x718) = 0;
      local_1a0 = (uint *)FUN_00624870();
      iVar5 = FUN_00624870();
      if ((int)local_1a0 < iVar5) {
        iVar10 = *(int *)(param_1 + 0x830);
        if ((-1 < iVar10) && (*(int *)(param_1 + 0x74c + iVar10 * 4) != 0)) {
          local_1a0 = (uint *)0x13;
          cVar4 = FUN_004a56d0(&local_1a0,*(undefined4 *)(param_1 + 0x74c + iVar10 * 4));
          if (cVar4 != '\0') {
            puVar14 = (uint *)(*(int *)(param_1 + 0x74c + iVar10 * 4) + 0xa0);
            puVar16 = local_140;
            for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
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
            FUN_004c5110(&local_1a0,*(undefined4 *)(param_1 + 0x74c + *(int *)(param_1 + 0x830) * 4)
                         ,local_140);
          }
        }
      }
      else if ((((*(int *)(iVar10 + 0x6b4) != *(int *)(iVar10 + 0x6b8)) ||
                (cVar4 = FUN_0049ff40(&local_19c), cVar4 != '\0')) &&
               (piVar6 = (int *)FUN_004a38d0(&local_198,0), -1 < *piVar6)) &&
              (iVar10 = *(int *)(param_1 + 0x830), *(int *)(param_1 + 0x74c + iVar10 * 4) != 0)) {
        local_1a0 = (uint *)0xe;
        cVar4 = FUN_004a56d0(&local_1a0,*(undefined4 *)(param_1 + 0x74c + iVar10 * 4));
        if (cVar4 != '\0') {
          local_1a0 = (uint *)0x13;
          FUN_004a38d0(&local_180,0);
          uVar7 = FUN_004a0140(local_100);
          FUN_004c5110(&local_1a0,*(undefined4 *)(param_1 + 0x74c + iVar10 * 4),uVar7);
        }
      }
    }
    local_19c = (uint *)((int)local_19c + 1);
  } while ((int)local_19c < 2);
  local_19c = (uint *)0x0;
  cVar4 = local_188._0_1_;
  do {
    puVar14 = local_19c;
    iVar10 = (int)local_19c * 0x30 + param_1;
    if ((*(uint *)((int)local_19c * 0x30 + 0x6c8 + param_1) & 0x100000) != 0) {
      iVar5 = (int)local_19c * 200 + *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50);
      local_180 = *(uint **)(iVar5 + 0x20);
      if (*(int *)(iVar5 + 0x9c) == 0x14) {
        local_184 = local_180;
      }
      else if (1.0 <= (float)local_180) {
        if (*(int *)(iVar5 + 0x9c) == 0x16) {
          *(undefined4 *)(iVar5 + 0xa0) = 0;
        }
        local_184 = (uint *)0x3f800000;
      }
      else {
        local_184 = local_180;
      }
      *(undefined4 *)(iVar5 + 0x94) = *(undefined4 *)(iVar10 + 0x6d4);
      *(uint **)(iVar5 + 0x20) = local_184;
      *(undefined4 *)(iVar5 + 0x24) = 0;
    }
    uVar15 = *(uint *)(iVar10 + 0x6c8);
    if ((uVar15 & 0x6000000) == 0) {
LAB_004cafa1:
      if ((*(int *)(iVar10 + 0x6b8) == *(int *)(iVar10 + 0x6b4)) &&
         (*(undefined4 *)(iVar10 + 0x6c8) = 0, (int)uVar15 < 0)) {
        local_1a0 = (uint *)(*(int *)(iVar10 + 0x6b4) + 1);
        FUN_004abb90(&local_19c,&local_1a0);
      }
    }
    else {
      iVar8 = (int)local_19c * 200 + *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50);
      iVar5 = *(int *)(iVar8 + 0x9c);
      local_180 = *(uint **)(iVar8 + 0x20);
      if (iVar5 == 0x14) {
        if ((float)local_180 - *(float *)(iVar8 + 0x24) < 0.0) {
          cVar4 = '\x01';
          goto LAB_004caf99;
        }
LAB_004caf72:
        cVar4 = '\0';
      }
      else {
        if ((iVar5 == 0x15) || (iVar5 == 0x16)) {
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
    iVar5 = *(int *)((int)local_19c * 0x30 + 0x6b8 + param_1);
    iVar10 = (int)local_19c * 0x30 + param_1;
    if ((iVar5 == -1) || (iVar5 == *(int *)(iVar10 + 0x6b4))) {
      iVar9 = (int)local_19c * 200 + *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50);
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
        if ((((*(int *)(iVar10 + 0x6b4) != -1) && (*(int *)(iVar10 + 0x6bc) != -1)) && (iVar5 != -1)
            ) && (((*(uint *)(*(int *)(**(int **)(param_1 + 0x714) + 0x90 +
                                      *(int *)(iVar10 + 0x6b4) * 0x134) + 4 +
                             *(int *)(iVar10 + 0x6bc) * 0x13c) & 0x10000000) != 0 &&
                  (local_1a4 = (float)FUN_0049ef80(local_19c),
                  local_1a4 != (float)*(int *)(iVar10 + 0x6bc))))) goto LAB_004cb117;
      }
    }
    else {
      local_1a4 = (float)FUN_0049ef80(local_19c);
LAB_004cb117:
      if (((*(int *)(iVar10 + 0x6b4) != -1) && (*(int *)(iVar10 + 0x6bc) != -1)) &&
         (((*(uint *)(*(int *)(**(int **)(param_1 + 0x714) + 0x90 + *(int *)(iVar10 + 0x6b4) * 0x134
                              ) + 4 + *(int *)(iVar10 + 0x6bc) * 0x13c) & 0x4000000) != 0 &&
          (((iVar5 = *(int *)(param_1 + 0x830), -1 < iVar5 &&
            (piVar6 = (int *)(param_1 + 0x7d4 + iVar5 * 8),
            -1 < *(int *)(param_1 + 0x7d4 + iVar5 * 8))) && (piVar6 != (int *)0x0)))))) {
        iVar8 = *piVar6;
        local_198 = (double)CONCAT44(piVar6[1],(float)local_198);
        if (-1 < iVar8) {
          if ((*(int *)(param_1 + 0x844 + iVar5 * 4) != 0) &&
             ((*(uint *)(iVar8 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
            iVar8 = iVar8 + 1;
          }
          if ((-1 < iVar8) && (*(int *)(param_1 + 0x74c + iVar5 * 4) != 0)) {
            local_1a0 = (uint *)0xe;
            cVar4 = FUN_004a56d0(&local_1a0,*(undefined4 *)(param_1 + 0x74c + iVar5 * 4));
            if (cVar4 != '\0') {
              local_180 = (uint *)0x13;
              FUN_004a38d0(&local_170,0);
              local_1a0 = (uint *)FUN_004a0140(local_140);
              uVar7 = *(undefined4 *)(param_1 + 0x74c + iVar5 * 4);
              FUN_004c2fb0(uVar7);
              FUN_004c5020(&local_180,uVar7,local_1a0);
            }
          }
        }
      }
      if ((local_1a4 != -NAN) && (iVar5 = *(int *)(iVar10 + 0x6b8), iVar5 != -1)) {
        iVar8 = *(int *)(*(int *)(iVar5 * 0x134 + 0x90 + **(int **)(param_1 + 0x714)) + 0x1c +
                        (int)local_1a4 * 0x13c);
        if (**(int **)(*(int *)(param_1 + 0x868) + 0x2d4) !=
            (*(int *)(iVar8 + 0xa8) - *(int *)(iVar8 + 0xa4)) / 0x1c) {
          FUN_00455da0("Incorrect skeleton type for anim %d",iVar5);
        }
        puVar14 = local_19c;
        FUN_004b3f50(local_19c,
                     *(int *)(*(int *)(iVar10 + 0x6b8) * 0x134 + 0x90 + **(int **)(param_1 + 0x714))
                     + (int)local_1a4 * 0x13c,&local_198,&local_198);
        *(float *)(iVar10 + 0x6bc) = local_1a4;
        *(undefined4 *)(iVar10 + 0x6e0) =
             *(undefined4 *)(*(int *)(iVar10 + 0x6b8) * 0x134 + 300 + **(int **)(param_1 + 0x714));
        if (puVar14 == (uint *)0x0) {
          *(undefined4 *)(param_1 + 0x5fac) = 0x3f800000;
        }
      }
    }
LAB_004cb364:
    *(undefined4 *)(iVar10 + 0x6b4) = *(undefined4 *)(iVar10 + 0x6b8);
    fVar1 = *(float *)(iVar10 + 0x6dc);
    if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
      local_1a4 = *(float *)(iVar10 + 0x6dc);
      if (0.0 <= local_1a4) {
        if (1.0 < local_1a4) {
          local_1a4 = 1.0;
        }
      }
      else {
        local_1a4 = 0.0;
      }
      iVar5 = (int)local_19c * 200 + *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50);
      *(float *)(iVar5 + 0x20) = local_1a4;
      *(undefined4 *)(iVar5 + 0x24) = 0;
      *(undefined4 *)(iVar10 + 0x6dc) = 0xbf800000;
    }
    if ((*(int *)(iVar10 + 0x6b4) < 0) ||
       ((*(uint *)(**(int **)(param_1 + 0x714) + 0x130 + *(int *)(iVar10 + 0x6b4) * 0x134) & 0x10000
        ) == 0)) {
      *(undefined1 *)
       (*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50) + 0x1d + (int)local_19c * 200)
           = 0;
    }
    else {
      *(undefined1 *)
       (*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50) + 0x1d + (int)local_19c * 200)
           = 1;
    }
    local_19c = (uint *)((int)local_19c + 1);
  } while ((int)local_19c < 2);
  iVar10 = 0;
  piVar6 = (int *)(param_1 + 0x6bc);
  do {
    if ((piVar6[-2] == -1) || (*piVar6 == -1)) {
      uVar13 = 0;
    }
    else {
      uVar13 = 1;
    }
    *(undefined1 *)((int)local_140 + iVar10 + -0x48) = uVar13;
    iVar10 = iVar10 + 1;
    piVar6 = piVar6 + 0xc;
  } while (iVar10 < 2);
  piVar6 = (int *)(param_1 + 0x6b4);
  uVar15 = 0xffffffff;
  iVar10 = 0;
  do {
    if (*(char *)((int)local_140 + iVar10 + -0x48) == '\0') {
      local_140[iVar10 + -0x16] = 0;
    }
    else {
      uVar11 = *(uint *)(**(int **)(param_1 + 0x714) + 0x98 + *piVar6 * 0x134);
      if ((uVar11 & 0x100) == 0) {
        if ((uVar11 & 0x200) == 0) {
          if ((uVar11 & 0x400) == 0) {
            local_140[iVar10 + -0x16] = 0;
          }
          else {
            uVar11 = *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 8) + 0xbc);
            local_140[iVar10 + -0x16] = uVar11 & uVar15;
            uVar15 = uVar15 & ~uVar11;
          }
        }
        else {
          uVar11 = *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 8) + 0xb8);
          local_140[iVar10 + -0x16] = uVar11 & uVar15;
          uVar15 = uVar15 & ~uVar11;
        }
      }
      else {
        uVar11 = *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 8) + 0xb4);
        local_140[iVar10 + -0x16] = uVar11 & uVar15;
        uVar15 = uVar15 & ~uVar11;
      }
    }
    iVar10 = iVar10 + 1;
    piVar6 = piVar6 + 0xc;
  } while (iVar10 < 2);
  iVar10 = 1;
  do {
    if (*(char *)((int)local_140 + iVar10 + -0x48) != '\0') {
      local_140[iVar10 + -0x16] = local_140[iVar10 + -0x16] | uVar15;
      uVar15 = 0;
    }
    iVar10 = iVar10 + -1;
  } while (-1 < iVar10);
  local_180 = (uint *)&local_198;
  local_170 = 0.0;
  piVar6 = (int *)(param_1 + 0x6c4);
  do {
    uVar15 = *local_180;
    uVar11 = piVar6[-1];
    piVar2 = *(int **)(*(int *)(param_1 + 0x868) + 0x2d4);
    iVar10 = 0;
    local_184 = (uint *)0x1;
    if (0 < *piVar2) {
      local_1a4 = 0.0;
      do {
        if (((uint)local_184 & (uVar11 ^ uVar15)) != 0) {
          *(undefined4 *)(piVar2[1] + 0x210 + (int)local_1a4) = 0;
        }
        local_184 = (uint *)((int)local_184 << 1);
        local_1a4 = (float)((int)local_1a4 + 0x21c);
        iVar10 = iVar10 + 1;
      } while (iVar10 < *piVar2);
    }
    iVar10 = *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50);
    uVar15 = *local_180;
    *(uint *)(iVar10 + 8 + (int)local_170) = uVar15;
    *(undefined4 *)(iVar10 + 0xc + (int)local_170) = 0;
    piVar6[-1] = uVar15;
    if (*piVar6 != -1) {
      *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50) + 0x34 + (int)local_170)
           = *piVar6;
    }
    local_170 = (float)((int)local_170 + 200);
    local_180 = local_180 + 1;
    piVar6 = piVar6 + 0xc;
  } while ((int)local_170 < 400);
  puVar14 = (uint *)(param_1 + 0x6b4);
  local_184 = (uint *)0x0;
  local_19c = (uint *)0x0;
  iVar10 = 0;
  local_180 = puVar14;
  do {
    if (*(char *)((int)local_140 + (int)(local_19c + -0x12)) != '\0') {
      if (((*(byte *)(*puVar14 * 0x134 + 0x98 + **(int **)(param_1 + 0x714)) & 1) != 0) &&
         (uVar15 = *(uint *)(param_1 + 0x114), -1 < (int)uVar15)) {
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
        iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50) + iVar10;
        *(float *)(iVar5 + 0x20) = local_1a4;
        *(undefined4 *)(iVar5 + 0x24) = 0;
      }
      uVar15 = *(uint *)(*puVar14 * 0x134 + 0x98 + **(int **)(param_1 + 0x714));
      uVar11 = uVar15 & 0x300000;
      if (uVar11 != 0) {
        local_184 = (uint *)uVar11;
      }
      local_180 = puVar14;
      if ((uVar15 & 0x1000) == 0) {
        iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50) + iVar10;
        *(undefined4 *)(iVar5 + 0xb8) = 0;
        *(undefined4 *)(iVar5 + 0xb4) = 0x3f800000;
      }
      else {
        fStack_158 = *(float *)(param_1 + 0x61c0);
        local_160 = *(float *)(param_1 + 0x61b8);
        uStack_15c = *(undefined4 *)(param_1 + 0x61bc);
        local_1a0 = (uint *)(*(float *)(param_1 + 0x78) + fStack_158);
        uStack_154 = *(undefined4 *)(param_1 + 0x61c4);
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
          iVar5 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
          *(uint *)(iVar10 + 0xc0 + *(int *)(iVar5 + 0x50)) = puVar14[0xb];
          *(undefined4 *)(iVar10 + 0xb8 + *(int *)(iVar5 + 0x50)) = 0;
          iVar5 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
          local_1a4 = local_1a4 / 1.2566371;
          if (0.0 <= local_1a4) goto LAB_004cb84b;
          local_1a4 = 0.0;
        }
        else {
          local_1a4 = -1.3659099;
LAB_004cb766:
          iVar5 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
          *(uint *)(iVar10 + 0xc0 + *(int *)(iVar5 + 0x50)) = -puVar14[0xb];
          *(undefined4 *)(iVar10 + 0xb8 + *(int *)(iVar5 + 0x50)) = 0;
          iVar5 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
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
        iVar5 = *(int *)(iVar5 + 0x50);
        *(float *)(iVar5 + 0xb8 + iVar10) = local_1a4;
        *(float *)(iVar5 + iVar10 + 0xb4) = 1.0 - local_1a4;
      }
      if ((*(int *)(param_1 + 0x28) != 0) &&
         ((*(uint *)(*puVar14 * 0x134 + 0x98 + **(int **)(param_1 + 0x714)) & 0x8000) == 0)) {
        local_1a0 = (uint *)(-*(float *)(param_1 + 0x5f9c) * 0.5);
        local_198 = (double)(float)local_1a0;
        fVar18 = (float10)fcos((float10)(float)local_1a0);
        fVar19 = (float10)fsin((float10)(float)local_1a0);
        *(double *)PTR_DAT_0085e1a4 = (double)fVar18;
        *(double *)PTR_DAT_0085e1a0 = (double)fVar19;
        fStack_16c = (float)*(double *)PTR_DAT_0085e1a0;
        iVar5 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
        uStack_168 = 0;
        uStack_164 = 0;
        fVar1 = (float)*(double *)PTR_DAT_0085e1a4;
        pfVar3 = *(float **)(iVar10 + 0x58 + *(int *)(iVar5 + 0x50));
        *pfVar3 = fVar1;
        local_150 = (uint *)0x0;
        pfVar3[1] = fStack_16c;
        pfVar3[2] = 0.0;
        pfVar3[3] = 0.0;
        puVar14 = (uint *)(iVar10 + 0x10 + *(int *)(iVar5 + 0x50));
        uVar15 = (int)DAT_0085f3a8 >> 0x1f;
        *puVar14 = *puVar14 | DAT_0085f3a8;
        puVar14[1] = puVar14[1] | uVar15;
        local_170 = fVar1;
        if (0.0 <= *(float *)(param_1 + 0x5f9c)) {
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
        iVar5 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
        fStack_16c = -fStack_16c;
        puVar12 = (undefined4 *)(iVar10 + 0x5c + *(int *)(iVar5 + 0x50));
        *puVar12 = local_150;
        puVar12[1] = fStack_14c;
        puVar12[2] = fStack_148;
        puVar12[3] = uStack_144;
        uVar15 = DAT_0085f3a8;
        puVar14 = (uint *)(iVar10 + 0x10 + *(int *)(iVar5 + 0x50));
        puVar14[1] = puVar14[1] | (int)DAT_0085f3a8 >> 0x1f;
        *puVar14 = *puVar14 | uVar15;
        iVar5 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
        iVar8 = *(int *)(iVar10 + 0x58 + *(int *)(iVar5 + 0x50));
        *(float *)(iVar8 + 0x80) = fVar1;
        *(float *)(iVar8 + 0x84) = fStack_16c;
        *(undefined4 *)(iVar8 + 0x88) = 0;
        *(undefined4 *)(iVar8 + 0x8c) = uStack_164;
        uVar15 = DAT_0085f3e8;
        puVar14 = (uint *)(iVar10 + 0x10 + *(int *)(iVar5 + 0x50));
        puVar14[1] = puVar14[1] | (int)DAT_0085f3e8 >> 0x1f;
        *puVar14 = *puVar14 | uVar15;
        iVar5 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
        iVar8 = *(int *)(iVar10 + 0x58 + *(int *)(iVar5 + 0x50));
        *(float *)(iVar8 + 0xd0) = fVar1;
        *(float *)(iVar8 + 0xd4) = fStack_16c;
        *(undefined4 *)(iVar8 + 0xd8) = 0;
        *(undefined4 *)(iVar8 + 0xdc) = uStack_164;
        uVar15 = DAT_0085f410;
        puVar14 = (uint *)(iVar10 + 0x10 + *(int *)(iVar5 + 0x50));
        puVar14[1] = puVar14[1] | (int)DAT_0085f410 >> 0x1f;
        *puVar14 = *puVar14 | uVar15;
        iVar5 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
        iVar8 = *(int *)(iVar10 + 0x58 + *(int *)(iVar5 + 0x50));
        *(float *)(iVar8 + 0x120) = fVar1;
        *(float *)(iVar8 + 0x124) = fStack_16c;
        *(undefined4 *)(iVar8 + 0x128) = 0;
        *(undefined4 *)(iVar8 + 300) = uStack_164;
        uVar15 = DAT_0085f438;
        puVar14 = (uint *)(iVar10 + 0x10 + *(int *)(iVar5 + 0x50));
        puVar14[1] = puVar14[1] | (int)DAT_0085f438 >> 0x1f;
        *puVar14 = *puVar14 | uVar15;
        iVar5 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
        iVar8 = *(int *)(iVar10 + 0x58 + *(int *)(iVar5 + 0x50));
        *(float *)(iVar8 + 0x160) = fVar1;
        *(float *)(iVar8 + 0x164) = fStack_16c;
        *(undefined4 *)(iVar8 + 0x168) = 0;
        *(undefined4 *)(iVar8 + 0x16c) = uStack_164;
        puVar14 = (uint *)(iVar10 + 0x10 + *(int *)(iVar5 + 0x50));
        uVar15 = (int)PTR_IMAGE_DOS_HEADER_0085f458 >> 0x1f;
        *puVar14 = *puVar14 | (uint)PTR_IMAGE_DOS_HEADER_0085f458;
        puVar14[1] = puVar14[1] | uVar15;
        puVar14 = local_180;
      }
    }
    local_19c = (uint *)((int)local_19c + 1);
    puVar14 = puVar14 + 0xc;
    iVar10 = iVar10 + 200;
    local_180 = puVar14;
  } while (iVar10 < 400);
  if (local_184 == (uint *)0x0) {
    local_1a0 = (uint *)(1.0 - param_2 * 10.0);
    if (0.0 <= (float)local_1a0) {
      local_180 = local_1a0;
    }
    else {
      local_180 = (uint *)0x0;
    }
    fVar1 = *(float *)(param_1 + 0x6190) * (float)local_180;
  }
  else {
    fVar1 = (1.0 - *(float *)(param_1 + 0x6190)) * 10.0 * param_2 + *(float *)(param_1 + 0x6190);
  }
  *(float *)(param_1 + 0x6190) = fVar1;
  if (0.0 <= *(float *)(param_1 + 0x6190)) {
    if (1.0 < *(float *)(param_1 + 0x6190)) {
      *(undefined4 *)(param_1 + 0x6190) = 0x3f800000;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x6190) = 0;
  }
  if (0.0 <= *(float *)(param_1 + 0x6194)) {
    if (1.0 < *(float *)(param_1 + 0x6194)) {
      *(undefined4 *)(param_1 + 0x6194) = 0x3f800000;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x6194) = 0;
  }
  FUN_0046ce50((int *)(param_1 + 0x6e4),&local_170,&local_180);
  if (((*(float *)(param_1 + 0x6190) <= 0.01) && (-0.001 <= *(float *)(param_1 + 0x5f90))) &&
     (*(float *)(param_1 + 0x5f90) <= 0.001)) {
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4) + 0x1008) = 0;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4) + 0x1224) = 0;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4) + 0x20e8) = 0;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4) + 0x1440) = 0;
    goto LAB_004cc215;
  }
  fStack_190 = *(float *)(param_1 + 0x61c0);
  local_198 = *(double *)(param_1 + 0x61b8);
  local_1a0 = (uint *)(*(float *)(param_1 + 0x78) + fStack_190);
  uStack_18c = *(undefined4 *)(param_1 + 0x61c4);
  fVar18 = (float10)FUN_00629bf0();
  puVar14 = local_180;
  local_19c = (uint *)(float)fVar18;
  uVar15 = *(uint *)(param_1 + 0x114);
  if ((((-1 < (int)uVar15) && ((int)uVar15 < *(int *)(DAT_008b829c + 8))) &&
      (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar15 >> 4) * 4) + 4 +
               (uVar15 & 0xf) * 0x6200) != 0)) &&
     (((iVar10 = *(int *)(param_1 + 0x6e4), iVar10 == 0x84 || (iVar10 == 0x85)) ||
      ((local_170 == 0.0 || (local_170 == 1.4013e-45)))))) {
    local_1a4 = 0.45;
    local_188 = -0.5;
    local_160 = 0.5;
    iVar10 = (uVar15 & 0xf) * 0x6200 + *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar15 >> 4) * 4);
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
    if ((*(int *)(param_1 + 0x6e4) == 0x84) || (*(int *)(param_1 + 0x6e4) == 0x85)) {
      local_150 = (uint *)0xbf4ccccd;
      local_1a0 = (uint *)0x3f800000;
    }
    local_180 = local_150;
    fVar1 = (*(float *)(param_1 + 0x5f90) - 0.2) - *(float *)(iVar10 + 0x2a4);
    if ((NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) || (fVar1 <= local_188)) {
      if ((0.0 <= fVar1) && (fVar1 < local_160)) {
        local_160 = (local_160 - fVar1) + (local_160 - fVar1);
        if (1.0 < local_160) {
          local_160 = 1.0;
        }
        goto LAB_004cbf22;
      }
    }
    else {
      local_160 = (fVar1 - local_188) + (fVar1 - local_188);
      if (1.0 < local_160) {
        local_160 = 1.0;
      }
LAB_004cbf22:
      local_160 = 1.0 - local_160;
      if (0.0 <= local_160) {
        local_198 = (double)CONCAT44(local_198._4_4_,local_160 * 3.1415927);
        fVar18 = (float10)FUN_00629d40();
        fVar1 = ((float)fVar18 + 1.0) * 4.0;
        if (1.0 < fVar1) {
          fVar1 = 1.0;
        }
        local_180 = (uint *)(((float)local_150 - *(float *)(iVar10 + 0x5f9c) * fVar1) +
                            local_1a4 * ((float)fVar18 + 1.0));
        if ((float)local_180 < (float)local_150) {
          local_180 = local_150;
        }
      }
    }
    if ((((-1 < (int)uVar15) && (*(char *)(param_1 + 0x61d8) == '\0')) && (-1 < (int)local_170)) &&
       ((puVar14 == (uint *)0x2 || (puVar14 == (uint *)0x1)))) {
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
  fVar1 = *(float *)(param_1 + 0x5f90);
  fVar19 = (float10)fVar1;
  fVar18 = (float10)fcos(fVar19);
  fVar19 = (float10)fsin(fVar19);
  *(double *)PTR_DAT_0085e1a4 = (double)fVar18;
  *(double *)PTR_DAT_0085e1a0 = (double)fVar19;
  local_1a0 = (uint *)(float)*(double *)PTR_DAT_0085e1a0;
  local_198._4_4_ = (undefined4)((ulonglong)(double)fVar1 >> 0x20);
  local_170 = (float)*(double *)PTR_DAT_0085e1a4 - (float)local_1a0 * 0.0;
  fStack_16c = (float)*(double *)PTR_DAT_0085e1a4 * 0.0 + (float)local_1a0;
  local_198._0_4_ = *(float *)(param_1 + 0x5f90);
  puVar12 = (undefined4 *)FUN_00414630(local_140);
  puVar17 = local_100;
  for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar17 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar17 = puVar17 + 1;
  }
  if (local_184 == (uint *)0x100000) {
    local_180 = (uint *)0x3f000000;
  }
  else {
    local_180 = (uint *)0x3eaaaa3b;
  }
  local_198._0_4_ = (float)local_180 * (float)local_198;
  FUN_00423f10(&local_198);
  local_198 = (double)CONCAT44(local_198._4_4_,
                               (float)local_180 * (float)local_19c * *(float *)(param_1 + 0x6190));
  FUN_0049f5f0(local_140,&local_170,&local_198);
  FUN_004177d0(auStack_c0,local_100);
  iVar10 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
  puVar12 = auStack_c0;
  puVar17 = (undefined4 *)(*(int *)(iVar10 + 4) + 0xfd8);
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar17 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar17 = puVar17 + 1;
  }
  *(undefined4 *)(*(int *)(iVar10 + 4) + 0x1008) = 1;
  iVar10 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
  puVar12 = auStack_c0;
  puVar17 = (undefined4 *)(*(int *)(iVar10 + 4) + 0x11f4);
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar17 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar17 = puVar17 + 1;
  }
  *(undefined4 *)(*(int *)(iVar10 + 4) + 0x1224) = 1;
  iVar10 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
  if (local_184 == (uint *)0x200000) {
    puVar12 = auStack_c0;
    puVar17 = (undefined4 *)(*(int *)(iVar10 + 4) + 0x20b8);
    for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar17 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar17 = puVar17 + 1;
    }
    *(undefined4 *)(*(int *)(iVar10 + 4) + 0x20e8) = 1;
    iVar10 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
    puVar12 = local_100;
    puVar17 = (undefined4 *)(*(int *)(iVar10 + 4) + 0x1410);
    for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar17 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar17 = puVar17 + 1;
    }
    *(undefined4 *)(*(int *)(iVar10 + 4) + 0x1440) = 1;
  }
  else {
    *(undefined4 *)(*(int *)(iVar10 + 4) + 0x20e8) = 0;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4) + 0x1440) = 0;
  }
LAB_004cc215:
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar15 = *(uint *)(param_1 + 0x114);
    local_180 = (uint *)0x0;
    fStack_17c = 0.0;
    fStack_178 = 0.0;
    if (-1 < (int)uVar15) {
      fStack_178 = (*(float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar15 >> 4) * 4) + 0x288 +
                              (uVar15 & 0xf) * 0x6200) * 1.6 - *(float *)(param_1 + 0x288) * 1.6) +
                   0.0;
      iVar10 = (uVar15 & 0xf) * 0x6200 + *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar15 >> 4) * 4)
      ;
      if ((-0.05 < *(float *)(iVar10 + 0x5f9c)) && (1.0 < *(float *)(iVar10 + 0x288))) {
        fStack_17c = (*(float *)(iVar10 + 0x5f9c) + 0.05) * 0.35 * *(float *)(iVar10 + 0x2c0);
        if (0.16 < fStack_17c) {
          fStack_17c = 0.16;
        }
        fStack_17c = fStack_17c + 0.0;
      }
    }
    if ((-1 < *(int *)(param_1 + 0x6b4)) &&
       (iVar10 = *(int *)(param_1 + 0x6b4) * 0x134 + **(int **)(param_1 + 0x714),
       (*(uint *)(iVar10 + 0x98) & 0x4000) != 0)) {
      pfVar3 = (float *)(*(int *)(iVar10 + 0x90) + 0x128 + *(int *)(param_1 + 0x6bc) * 0x13c);
      local_180 = (uint *)(*(float *)(param_1 + 0x6d0) * -*pfVar3 + 0.0);
      fStack_17c = fStack_17c + *(float *)(param_1 + 0x6d0) * -pfVar3[1];
      fStack_178 = fStack_178 + *(float *)(param_1 + 0x6d0) * -pfVar3[2];
    }
    iVar10 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
    iVar5 = *(int *)(iVar10 + 0x50);
    *(uint **)(iVar5 + 0x5c) = local_180;
    *(float *)(iVar5 + 0x60) = fStack_17c;
    *(float *)(iVar5 + 100) = fStack_178;
    *(undefined4 *)(iVar5 + 0x68) = uStack_174;
    iVar10 = *(int *)(iVar10 + 0x50);
    uVar15 = (int)DAT_0085f3a8 >> 0x1f;
    puVar14 = (uint *)(iVar10 + 0x10);
    *puVar14 = *puVar14 | DAT_0085f3a8;
    puVar14 = (uint *)(iVar10 + 0x14);
    *puVar14 = *puVar14 | uVar15;
  }
  return;
}

