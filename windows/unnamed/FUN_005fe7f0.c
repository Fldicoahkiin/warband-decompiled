// FUN_005fe7f0  Windows 0x5fe7f0

/* WARNING: Removing unreachable block (ram,0x005feb89) */
/* WARNING: Removing unreachable block (ram,0x005ff160) */

void __fastcall FUN_005fe7f0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  float *pfVar11;
  undefined4 *puVar12;
  char local_18f;
  char local_18e;
  char local_18d;
  uint local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  undefined4 local_16c;
  int local_168;
  float local_164;
  float local_160;
  float local_15c;
  undefined4 uStack_158;
  float local_154 [4];
  float local_144;
  float local_140;
  float local_13c;
  undefined4 local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_124;
  float local_120;
  float local_11c;
  undefined4 local_118;
  int local_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f0 [4];
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float local_b0 [12];
  undefined4 auStack_80 [12];
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  float local_40 [12];
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  local_168 = param_1;
  if ((DAT_008e2818 == 0) || (DAT_008e2c18 != 0)) goto LAB_005feb1e;
  local_18f = '\0';
  if ((DAT_008e2508 == 0) && (DAT_008e2708 == 0)) {
    FUN_00438ce0(0);
    *(undefined4 *)(DAT_008b82a0 + 0x194e4) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x435) = 1;
LAB_005fe866:
    if (-1 < *(int *)(param_1 + 0x40c)) {
      *(int *)(DAT_008b82a0 + 0x194e4) = *(int *)(param_1 + 0x40c);
      uVar9 = 0;
      iVar5 = DAT_008b82a0;
      if (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0) {
        do {
          if (*(int *)(*(int *)(iVar5 + 0x194ec) + uVar9 * 4) == *(int *)(iVar5 + 0x194e4)) {
            iVar6 = *(int *)(iVar5 + 0x194ec);
            *(undefined4 *)(iVar6 + uVar9 * 4) =
                 *(undefined4 *)(iVar6 + -4 + (*(int *)(iVar5 + 0x194f0) - iVar6 >> 2) * 4);
            iVar5 = DAT_008b82a0;
            if ((*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) & 0xfffffffcU)
                != 0) {
              *(int *)(DAT_008b82a0 + 0x194f0) = *(int *)(DAT_008b82a0 + 0x194f0) + -4;
              iVar5 = DAT_008b82a0;
            }
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < (uint)(*(int *)(iVar5 + 0x194f0) - *(int *)(iVar5 + 0x194ec) >> 2));
      }
      iVar6 = *(int *)(iVar5 + 0x194ec);
      if (iVar6 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(int *)(iVar5 + 0x194f4) - iVar6 >> 2;
      }
      puVar4 = *(undefined4 **)(iVar5 + 0x194f0);
      if ((uint)((int)puVar4 - iVar6 >> 2) < uVar9) {
        *puVar4 = *(undefined4 *)(iVar5 + 0x194e4);
        *(undefined4 **)(iVar5 + 0x194f0) = puVar4 + 1;
      }
      else {
        FUN_00438900(puVar4,1,(undefined4 *)(iVar5 + 0x194e4));
      }
      *(undefined1 *)(param_1 + 0x435) = 1;
    }
  }
  else {
    iVar5 = *(int *)(param_1 + 0x40c);
    if (iVar5 < 0) goto LAB_005fe866;
    if (iVar5 != *(int *)(DAT_008b82a0 + 0x194e4)) {
      uVar9 = 0xffffffff;
      uVar2 = 0;
      if (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0) {
        piVar10 = *(int **)(DAT_008b82a0 + 0x194ec);
        do {
          if (*piVar10 == iVar5) {
            local_18f = '\x01';
            uVar9 = uVar2;
          }
          uVar2 = uVar2 + 1;
          piVar10 = piVar10 + 1;
        } while (uVar2 < (uint)(*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec)
                               >> 2));
        if (local_18f != '\0') {
          uVar9 = uVar9 + 1;
          if (uVar9 < (uint)(*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >>
                            2)) {
            do {
              *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x194ec) + uVar9 * 4 + -4) =
                   *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x194ec) + uVar9 * 4);
              uVar9 = uVar9 + 1;
            } while (uVar9 < (uint)(*(int *)(DAT_008b82a0 + 0x194f0) -
                                    *(int *)(DAT_008b82a0 + 0x194ec) >> 2));
          }
          if ((*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) & 0xfffffffcU) !=
              0) {
            *(int *)(DAT_008b82a0 + 0x194f0) = *(int *)(DAT_008b82a0 + 0x194f0) + -4;
          }
          goto LAB_005feab7;
        }
      }
      goto LAB_005fe866;
    }
    uVar9 = 0;
    iVar5 = DAT_008b82a0;
    if (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0) {
      do {
        if (*(int *)(*(int *)(iVar5 + 0x194ec) + uVar9 * 4) == *(int *)(iVar5 + 0x194e4)) {
          iVar6 = *(int *)(iVar5 + 0x194ec);
          *(undefined4 *)(iVar6 + uVar9 * 4) =
               *(undefined4 *)(iVar6 + -4 + (*(int *)(iVar5 + 0x194f0) - iVar6 >> 2) * 4);
          iVar5 = DAT_008b82a0;
          if ((*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) & 0xfffffffcU) !=
              0) {
            *(int *)(DAT_008b82a0 + 0x194f0) = *(int *)(DAT_008b82a0 + 0x194f0) + -4;
            iVar5 = DAT_008b82a0;
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)(*(int *)(iVar5 + 0x194f0) - *(int *)(iVar5 + 0x194ec) >> 2));
    }
    if (*(int *)(iVar5 + 0x194f0) - *(int *)(iVar5 + 0x194ec) >> 2 == 0) {
      *(undefined4 *)(iVar5 + 0x194e4) = 0xffffffff;
    }
    else {
      *(undefined4 *)(iVar5 + 0x194e4) =
           *(undefined4 *)
            (*(int *)(iVar5 + 0x194ec) + -4 +
            (*(int *)(iVar5 + 0x194f0) - *(int *)(iVar5 + 0x194ec) >> 2) * 4);
    }
LAB_005feab7:
    *(undefined1 *)(param_1 + 0x435) = 1;
    *(undefined4 *)(param_1 + 0x40c) = *(undefined4 *)(DAT_008b82a0 + 0x194e4);
  }
  *(undefined4 *)(DAT_008b82a0 + 0x194f8) = 1;
  FUN_00586590();
LAB_005feb1e:
  if ((((DAT_008e2508 != 0) || (DAT_008e2708 != 0)) && (DAT_008e250c != 0)) && (DAT_008e290c == 0))
  {
    iVar5 = *(int *)(DAT_008b82a0 + 0x194ec);
    if ((*(int *)(DAT_008b82a0 + 0x194f0) - iVar5 >> 2 != 0) &&
       (iVar5 != *(int *)(DAT_008b82a0 + 0x194f0))) {
      *(int *)(DAT_008b82a0 + 0x194f0) = iVar5;
    }
    *(undefined4 *)(DAT_008b82a0 + 0x194e4) = 0xffffffff;
    iVar5 = *(int *)(DAT_008b829c + 0xc75c);
    local_18c = 0;
    if (0 < iVar5) {
      do {
        if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (local_18c >> 4) * 4) + 4 +
                    (local_18c & 0xf) * 0x298) != 0) break;
        local_18c = local_18c + 1;
      } while ((int)local_18c < iVar5);
    }
    if ((int)local_18c < iVar5) {
      do {
        uVar9 = local_18c;
        iVar6 = DAT_008b82a0;
        iVar5 = *(int *)(DAT_008b82a0 + 0x194ec);
        if (iVar5 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(int *)(DAT_008b82a0 + 0x194f4) - iVar5 >> 2;
        }
        puVar1 = *(uint **)(DAT_008b82a0 + 0x194f0);
        if ((uint)((int)puVar1 - iVar5 >> 2) < uVar2) {
          *puVar1 = local_18c;
          *(uint **)(iVar6 + 0x194f0) = puVar1 + 1;
        }
        else {
          FUN_00438900(puVar1,1,&local_18c);
        }
        iVar5 = *(int *)(DAT_008b829c + 0xc75c);
        local_18c = uVar9 + 1;
        if (iVar5 <= (int)local_18c) break;
        do {
          if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (local_18c >> 4) * 4) + 4 +
                      (local_18c & 0xf) * 0x298) != 0) break;
          local_18c = local_18c + 1;
        } while ((int)local_18c < iVar5);
      } while ((int)local_18c < iVar5);
    }
    if (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0) {
      *(undefined4 *)(DAT_008b82a0 + 0x194e4) = **(undefined4 **)(DAT_008b82a0 + 0x194ec);
    }
    *(undefined1 *)(local_168 + 0x435) = 1;
    *(undefined4 *)(DAT_008b82a0 + 0x194f8) = 1;
    FUN_00586590();
    param_1 = local_168;
  }
  pfVar3 = (float *)FUN_00414630(local_b0);
  local_178 = -*(float *)(param_1 + 0x38c);
  local_174 = -*(float *)(param_1 + 0x390);
  pfVar11 = local_154;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar11 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar11 = pfVar11 + 1;
  }
  local_170 = -*(float *)(param_1 + 0x394);
  local_11c = *(float *)(param_1 + 0x3a4);
  local_124 = *(float *)(param_1 + 0x39c);
  local_120 = *(float *)(param_1 + 0x3a0);
  local_188 = local_174 * local_12c - local_170 * local_130;
  local_118 = *(undefined4 *)(param_1 + 0x3a8);
  local_184 = local_134 * local_170 - local_178 * local_12c;
  local_138 = local_16c;
  local_154[3] = local_17c;
  local_180 = local_130 * local_178 - local_174 * local_134;
  local_154[0] = local_188;
  local_154[1] = local_184;
  local_154[2] = local_180;
  local_144 = local_178;
  local_140 = local_174;
  local_13c = local_170;
  FUN_0040f340();
  local_188 = local_130 * local_154[2] - local_12c * local_154[1];
  local_138 = local_17c;
  local_184 = local_154[0] * local_12c - local_134 * local_154[2];
  local_180 = local_154[1] * local_134 - local_130 * local_154[0];
  local_144 = local_188;
  local_140 = local_184;
  local_13c = local_180;
  FUN_0040f340();
  local_164 = local_144;
  local_160 = local_140;
  local_15c = local_13c;
  local_124 = local_124 + local_144;
  local_120 = local_120 + local_140;
  local_11c = local_11c + local_13c;
  pfVar3 = local_154;
  pfVar11 = (float *)(DAT_008b82a0 + 0x19494);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar11 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar11 = pfVar11 + 1;
  }
  if (-1 < *(int *)(DAT_008b82a0 + 0x194e4)) {
    if (*(int *)(DAT_008b82a0 + 0x19538) == 0) {
      *(undefined1 *)(*(int *)(DAT_008b829c + 0xc664) + 0x134) = 1;
    }
    puVar4 = (undefined4 *)
             (*(int *)(*(int *)(DAT_008b829c + 0xc778) +
                      (*(uint *)(DAT_008b82a0 + 0x194e4) >> 4) * 4) + 0x18 +
             (*(uint *)(DAT_008b82a0 + 0x194e4) & 0xf) * 0x298);
    puVar12 = (undefined4 *)(*(int *)(DAT_008b829c + 0xc664) + 0x58);
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar12 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar12 = puVar12 + 1;
    }
    if (*(char *)(param_1 + 0x435) != '\0') {
      *(undefined1 *)(param_1 + 0x435) = 0;
      FUN_005da980(*(undefined4 *)(DAT_008b829c + 0xc66c),
                   (*(uint *)(DAT_008b82a0 + 0x194e4) & 0xf) * 0x298 +
                   *(int *)(*(int *)(DAT_008b829c + 0xc778) +
                           (*(uint *)(DAT_008b82a0 + 0x194e4) >> 4) * 4),0xa0dd7711);
      if ((*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0) &&
         (uVar9 = 0, *(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 1))
      {
        do {
          uVar2 = *(uint *)(*(int *)(DAT_008b82a0 + 0x194ec) + uVar9 * 4);
          FUN_005cd6e0(*(undefined4 *)(DAT_008b829c + 0xc66c),*(int *)(DAT_008b829c + 0xc664) + 0x58
                       ,(uVar2 & 0xf) * 0x298 +
                        *(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar2 >> 4) * 4),0x70886611);
          uVar9 = uVar9 + 1;
        } while (uVar9 < (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2)
                         - 1U);
      }
      local_18c = 0x3c23d70a;
      FUN_005c3160(&local_18c);
    }
  }
  if (((DAT_008e27e0 != 0) && (DAT_008e2be0 == 0)) && (-1 < *(int *)(DAT_008b82a0 + 0x194e4))) {
    if (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0) {
      local_18e = '\x01';
      do {
        iVar5 = -1;
        uVar9 = 0xffffffff;
        uVar2 = 0;
        if (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0) {
          piVar10 = *(int **)(DAT_008b82a0 + 0x194ec);
          do {
            if (iVar5 < *piVar10) {
              iVar5 = *piVar10;
              uVar9 = uVar2;
            }
            uVar2 = uVar2 + 1;
            piVar10 = piVar10 + 1;
          } while (uVar2 < (uint)(*(int *)(DAT_008b82a0 + 0x194f0) -
                                  *(int *)(DAT_008b82a0 + 0x194ec) >> 2));
        }
        iVar6 = *(int *)(DAT_008b82a0 + 0x194ec);
        *(undefined4 *)(iVar6 + uVar9 * 4) =
             *(undefined4 *)(iVar6 + -4 + (*(int *)(DAT_008b82a0 + 0x194f0) - iVar6 >> 2) * 4);
        if ((*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) & 0xfffffffcU) != 0
           ) {
          *(int *)(DAT_008b82a0 + 0x194f0) = *(int *)(DAT_008b82a0 + 0x194f0) + -4;
        }
        FUN_00477d80(iVar5,&local_18e);
      } while (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0);
    }
    *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
    *(undefined4 *)(DAT_008b82a0 + 0x194e4) = 0xffffffff;
    iVar5 = *(int *)(DAT_008b82a0 + 0x194ec);
    if ((*(int *)(DAT_008b82a0 + 0x194f0) - iVar5 >> 2 != 0) &&
       (iVar5 != *(int *)(DAT_008b82a0 + 0x194f0))) {
      *(int *)(DAT_008b82a0 + 0x194f0) = iVar5;
    }
    FUN_00590cc0();
    FUN_005e54a0();
    *(undefined1 *)(DAT_00dd9b18 + 0x435) = 1;
    SetFocus(DAT_02dab8d0);
  }
  uVar9 = *(uint *)(DAT_008b82a0 + 0x194e4);
  if ((int)uVar9 < 0) {
    return;
  }
  iVar5 = (uVar9 & 0xf) * 0x298 + *(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar9 >> 4) * 4);
  *(undefined1 *)(local_168 + 0x434) = 0;
  local_178 = *(float *)(iVar5 + 0x48);
  local_174 = *(float *)(iVar5 + 0x4c);
  local_16c = *(undefined4 *)(iVar5 + 0x54);
  local_170 = *(float *)(iVar5 + 0x50);
  pfVar3 = (float *)(iVar5 + 0x18);
  pfVar11 = local_f0;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar11 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar11 = pfVar11 + 1;
  }
  uVar9 = *(uint *)(DAT_008b82a0 + 0x194e4);
  pfVar3 = (float *)(iVar5 + 0x18);
  pfVar11 = local_b0;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar11 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar11 = pfVar11 + 1;
  }
  pfVar3 = (float *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar9 >> 4) * 4) + 0x158 +
                    (uVar9 & 0xf) * 0x298);
  local_188 = *pfVar3;
  local_184 = pfVar3[1];
  local_180 = pfVar3[2];
  local_17c = pfVar3[3];
  local_114 = iVar5;
  FUN_005a43d0(&local_18e,&local_178,&local_18d,local_b0,&local_18f,&local_188,local_168 + 0x434);
  local_10 = local_178;
  local_4 = local_16c;
  local_c = local_174;
  local_8 = local_170;
  pfVar3 = local_b0;
  pfVar11 = local_40;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar11 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar11 = pfVar11 + 1;
  }
  local_18c = 0;
  if (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0) {
    do {
      uVar9 = *(uint *)(*(int *)(DAT_008b82a0 + 0x194ec) + local_18c * 4);
      iVar6 = (uVar9 & 0xf) * 0x298 + *(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar9 >> 4) * 4);
      if (local_18e != '\0') {
        local_100 = local_178 - *(float *)(iVar5 + 0x48);
        local_fc = local_174 - *(float *)(iVar5 + 0x4c);
        local_f8 = local_170 - *(float *)(iVar5 + 0x50);
        *(float *)(iVar6 + 0x48) = local_100 + *(float *)(iVar6 + 0x48);
        *(float *)(iVar6 + 0x4c) = local_fc + *(float *)(iVar6 + 0x4c);
        *(float *)(iVar6 + 0x50) = local_f8 + *(float *)(iVar6 + 0x50);
        *(undefined1 *)(*(int *)(iVar5 + 0x254) + 0x135) = 1;
      }
      if (local_18d != '\0') {
        if ((DAT_008e24e0 == 0) || (DAT_008e253c != 0)) {
          fStack_110 = *(float *)(iVar6 + 0x48) - fStack_c0;
          fStack_10c = *(float *)(iVar6 + 0x4c) - fStack_bc;
          fStack_108 = *(float *)(iVar6 + 0x50) - fStack_b8;
          local_164 = fStack_10c * local_f0[1] + fStack_110 * local_f0[0] + fStack_108 * local_f0[2]
          ;
          uStack_44 = uStack_158;
          local_160 = fStack_d8 * fStack_108 + fStack_e0 * fStack_110 + fStack_dc * fStack_10c;
          local_15c = fStack_108 * fStack_c8 + fStack_cc * fStack_10c + fStack_d0 * fStack_110;
          fStack_50 = local_164;
          fStack_4c = local_160;
          fStack_48 = local_15c;
          puVar4 = (undefined4 *)FUN_00432160(local_154,(undefined4 *)(iVar6 + 0x18));
          puVar12 = auStack_80;
          for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar12 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar12 = puVar12 + 1;
          }
          puVar4 = (undefined4 *)FUN_00417920(local_154,auStack_80);
          puVar12 = (undefined4 *)(iVar6 + 0x18);
          for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar12 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar12 = puVar12 + 1;
          }
          FUN_00410c90();
          *(undefined1 *)(*(int *)(iVar6 + 0x254) + 0x135) = 1;
          iVar5 = local_114;
        }
        else {
          iVar8 = *(int *)(iVar6 + 0x254);
          pfVar3 = local_b0;
          pfVar11 = (float *)(iVar6 + 0x18);
          for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
            *pfVar11 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            pfVar11 = pfVar11 + 1;
          }
          *(undefined1 *)(iVar8 + 0x135) = 1;
        }
      }
      uVar9 = *(uint *)(*(int *)(DAT_008b82a0 + 0x194ec) + local_18c * 4);
      puVar4 = (undefined4 *)
               (*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar9 >> 4) * 4) + 0x18 +
               (uVar9 & 0xf) * 0x298);
      puVar12 = (undefined4 *)
                (*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar9 >> 4) * 4) + 0x98 +
                (uVar9 & 0xf) * 0x298);
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar12 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar12 = puVar12 + 1;
      }
      if (*(int **)(iVar6 + 0x254) != (int *)0x0) {
        (**(code **)(**(int **)(iVar6 + 0x254) + 100))(iVar6 + 0x18,iVar6 + 0x158);
        (**(code **)(**(int **)(iVar6 + 0x254) + 0x10))();
      }
      local_18c = local_18c + 1;
    } while (local_18c <
             (uint)(*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2));
  }
  if (local_18f != '\0') {
    pfVar3 = (float *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) +
                               (*(uint *)(DAT_008b82a0 + 0x194e4) >> 4) * 4) + 0x158 +
                      (*(uint *)(DAT_008b82a0 + 0x194e4) & 0xf) * 0x298);
    *pfVar3 = local_188;
    pfVar3[1] = local_184;
    pfVar3[2] = local_180;
    pfVar3[3] = local_17c;
    iVar6 = (*(uint *)(DAT_008b82a0 + 0x194e4) & 0xf) * 0x298;
    piVar10 = (int *)(DAT_008b829c + 0xc778);
    iVar5 = (*(uint *)(DAT_008b82a0 + 0x194e4) >> 4) * 4;
    if (*(int *)(*(int *)(iVar5 + *(int *)(DAT_008b829c + 0xc778)) + 0x254 + iVar6) != 0) {
      iVar7 = *(int *)(iVar5 + *piVar10);
      iVar8 = iVar7 + iVar6;
      (**(code **)(**(int **)(iVar7 + 0x254 + iVar6) + 100))(iVar8 + 0x18,iVar8 + 0x158);
      (**(code **)(**(int **)(*(int *)(iVar5 + *piVar10) + 0x254 + iVar6) + 0x10))();
    }
  }
  if (((DAT_008e2508 != 0) && (DAT_008e24ec != 0)) && (DAT_008e28ec == 0)) {
    iVar5 = *(int *)(DAT_008b829c + 0xc75c);
    uVar9 = 0;
    if (0 < iVar5) {
      do {
        if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar9 >> 4) * 4) + 4 +
                    (uVar9 & 0xf) * 0x298) != 0) break;
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < iVar5);
    }
    if ((int)uVar9 < iVar5) {
      do {
        iVar8 = (uVar9 & 0xf) * 0x298;
        iVar5 = *(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar9 >> 4) * 4);
        puVar4 = (undefined4 *)(iVar5 + iVar8 + 0x58);
        puVar12 = (undefined4 *)(*(int *)(iVar5 + 0x254 + iVar8) + 0x58);
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar12 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar12 = puVar12 + 1;
        }
        iVar5 = *(int *)(DAT_008b829c + 0xc75c);
        uVar9 = uVar9 + 1;
        if (iVar5 <= (int)uVar9) break;
        do {
          if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar9 >> 4) * 4) + 4 +
                      (uVar9 & 0xf) * 0x298) != 0) break;
          uVar9 = uVar9 + 1;
        } while ((int)uVar9 < iVar5);
      } while ((int)uVar9 < iVar5);
    }
  }
  if (((local_18f != '\0') || (local_18d != '\0')) || (local_18e != '\0')) {
    *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
    FUN_00586590();
  }
  uVar9 = *(uint *)(DAT_008b82a0 + 0x194e4);
  puVar4 = (undefined4 *)
           (*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar9 >> 4) * 4) + 0x18 +
           (uVar9 & 0xf) * 0x298);
  puVar12 = (undefined4 *)
            (*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar9 >> 4) * 4) + 0x98 +
            (uVar9 & 0xf) * 0x298);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar12 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar12 = puVar12 + 1;
  }
  puVar4 = (undefined4 *)
           (*(int *)(*(int *)(DAT_008b829c + 0xc778) + (*(uint *)(DAT_008b82a0 + 0x194e4) >> 4) * 4)
            + 0x18 + (*(uint *)(DAT_008b82a0 + 0x194e4) & 0xf) * 0x298);
  puVar12 = (undefined4 *)(*(int *)(DAT_008b829c + 0xc664) + 0x58);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar12 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar12 = puVar12 + 1;
  }
  uVar9 = *(uint *)(local_168 + 0x40c);
  if (-1 < (int)uVar9) {
    puVar4 = (undefined4 *)
             (*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar9 >> 4) * 4) + 0x18 +
             (uVar9 & 0xf) * 0x298);
    puVar12 = (undefined4 *)(*(int *)(DAT_008b829c + 0xc670) + 0x58);
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar12 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar12 = puVar12 + 1;
    }
  }
  FUN_00586120();
  return;
}

