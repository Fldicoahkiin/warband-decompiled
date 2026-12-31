// FUN_005fe7f0  Windows 0x5fe7f0

/* WARNING: Removing unreachable block (ram,0x005feb89) */
/* WARNING: Removing unreachable block (ram,0x005ff160) */

void __fastcall FUN_005fe7f0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  float *pfVar12;
  undefined4 *puVar13;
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
      uVar10 = 0;
      iVar6 = DAT_008b82a0;
      if (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0) {
        do {
          if (*(int *)(*(int *)(iVar6 + 0x194ec) + uVar10 * 4) == *(int *)(iVar6 + 0x194e4)) {
            iVar7 = *(int *)(iVar6 + 0x194ec);
            *(undefined4 *)(iVar7 + uVar10 * 4) =
                 *(undefined4 *)(iVar7 + -4 + (*(int *)(iVar6 + 0x194f0) - iVar7 >> 2) * 4);
            iVar6 = DAT_008b82a0;
            if ((*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) & 0xfffffffcU)
                != 0) {
              *(int *)(DAT_008b82a0 + 0x194f0) = *(int *)(DAT_008b82a0 + 0x194f0) + -4;
              iVar6 = DAT_008b82a0;
            }
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < (uint)(*(int *)(iVar6 + 0x194f0) - *(int *)(iVar6 + 0x194ec) >> 2));
      }
      iVar7 = *(int *)(iVar6 + 0x194ec);
      if (iVar7 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(int *)(iVar6 + 0x194f4) - iVar7 >> 2;
      }
      puVar4 = *(undefined4 **)(iVar6 + 0x194f0);
      if ((uint)((int)puVar4 - iVar7 >> 2) < uVar10) {
        *puVar4 = *(undefined4 *)(iVar6 + 0x194e4);
        *(undefined4 **)(iVar6 + 0x194f0) = puVar4 + 1;
      }
      else {
        FUN_00438900(puVar4,1,(undefined4 *)(iVar6 + 0x194e4));
      }
      *(undefined1 *)(param_1 + 0x435) = 1;
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x40c);
    if (iVar6 < 0) goto LAB_005fe866;
    if (iVar6 != *(int *)(DAT_008b82a0 + 0x194e4)) {
      uVar10 = 0xffffffff;
      uVar2 = 0;
      if (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0) {
        piVar11 = *(int **)(DAT_008b82a0 + 0x194ec);
        do {
          if (*piVar11 == iVar6) {
            local_18f = '\x01';
            uVar10 = uVar2;
          }
          uVar2 = uVar2 + 1;
          piVar11 = piVar11 + 1;
        } while (uVar2 < (uint)(*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec)
                               >> 2));
        if (local_18f != '\0') {
          uVar10 = uVar10 + 1;
          if (uVar10 < (uint)(*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >>
                             2)) {
            do {
              *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x194ec) + uVar10 * 4 + -4) =
                   *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x194ec) + uVar10 * 4);
              uVar10 = uVar10 + 1;
            } while (uVar10 < (uint)(*(int *)(DAT_008b82a0 + 0x194f0) -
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
    uVar10 = 0;
    iVar6 = DAT_008b82a0;
    if (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0) {
      do {
        if (*(int *)(*(int *)(iVar6 + 0x194ec) + uVar10 * 4) == *(int *)(iVar6 + 0x194e4)) {
          iVar7 = *(int *)(iVar6 + 0x194ec);
          *(undefined4 *)(iVar7 + uVar10 * 4) =
               *(undefined4 *)(iVar7 + -4 + (*(int *)(iVar6 + 0x194f0) - iVar7 >> 2) * 4);
          iVar6 = DAT_008b82a0;
          if ((*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) & 0xfffffffcU) !=
              0) {
            *(int *)(DAT_008b82a0 + 0x194f0) = *(int *)(DAT_008b82a0 + 0x194f0) + -4;
            iVar6 = DAT_008b82a0;
          }
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)(*(int *)(iVar6 + 0x194f0) - *(int *)(iVar6 + 0x194ec) >> 2));
    }
    if (*(int *)(iVar6 + 0x194f0) - *(int *)(iVar6 + 0x194ec) >> 2 == 0) {
      *(undefined4 *)(iVar6 + 0x194e4) = 0xffffffff;
    }
    else {
      *(undefined4 *)(iVar6 + 0x194e4) =
           *(undefined4 *)
            (*(int *)(iVar6 + 0x194ec) + -4 +
            (*(int *)(iVar6 + 0x194f0) - *(int *)(iVar6 + 0x194ec) >> 2) * 4);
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
    iVar6 = *(int *)(DAT_008b82a0 + 0x194ec);
    if ((*(int *)(DAT_008b82a0 + 0x194f0) - iVar6 >> 2 != 0) &&
       (iVar6 != *(int *)(DAT_008b82a0 + 0x194f0))) {
      *(int *)(DAT_008b82a0 + 0x194f0) = iVar6;
    }
    *(undefined4 *)(DAT_008b82a0 + 0x194e4) = 0xffffffff;
    iVar6 = *(int *)(DAT_008b829c + 0xc75c);
    local_18c = 0;
    if (0 < iVar6) {
      do {
        if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (local_18c >> 4) * 4) + 4 +
                    (local_18c & 0xf) * 0x298) != 0) break;
        local_18c = local_18c + 1;
      } while ((int)local_18c < iVar6);
    }
    if ((int)local_18c < iVar6) {
      do {
        uVar10 = local_18c;
        iVar7 = DAT_008b82a0;
        iVar6 = *(int *)(DAT_008b82a0 + 0x194ec);
        if (iVar6 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(int *)(DAT_008b82a0 + 0x194f4) - iVar6 >> 2;
        }
        puVar1 = *(uint **)(DAT_008b82a0 + 0x194f0);
        if ((uint)((int)puVar1 - iVar6 >> 2) < uVar2) {
          *puVar1 = local_18c;
          *(uint **)(iVar7 + 0x194f0) = puVar1 + 1;
        }
        else {
          FUN_00438900(puVar1,1,&local_18c);
        }
        iVar6 = *(int *)(DAT_008b829c + 0xc75c);
        local_18c = uVar10 + 1;
        if (iVar6 <= (int)local_18c) break;
        do {
          if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (local_18c >> 4) * 4) + 4 +
                      (local_18c & 0xf) * 0x298) != 0) break;
          local_18c = local_18c + 1;
        } while ((int)local_18c < iVar6);
      } while ((int)local_18c < iVar6);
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
  pfVar5 = local_154;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar5 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar5 = pfVar5 + 1;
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
  FUN_0040f340(local_154);
  local_188 = local_130 * local_154[2] - local_12c * local_154[1];
  local_138 = local_17c;
  local_184 = local_154[0] * local_12c - local_134 * local_154[2];
  local_180 = local_154[1] * local_134 - local_130 * local_154[0];
  local_144 = local_188;
  local_140 = local_184;
  local_13c = local_180;
  FUN_0040f340(&local_144);
  local_164 = local_144;
  local_160 = local_140;
  local_15c = local_13c;
  local_124 = local_124 + local_144;
  local_120 = local_120 + local_140;
  local_11c = local_11c + local_13c;
  pfVar3 = local_154;
  pfVar5 = (float *)(DAT_008b82a0 + 0x19494);
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar5 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar5 = pfVar5 + 1;
  }
  if (-1 < *(int *)(DAT_008b82a0 + 0x194e4)) {
    if (*(int *)(DAT_008b82a0 + 0x19538) == 0) {
      *(undefined1 *)(*(int *)(DAT_008b829c + 0xc664) + 0x134) = 1;
    }
    puVar4 = (undefined4 *)
             (*(int *)(*(int *)(DAT_008b829c + 0xc778) +
                      (*(uint *)(DAT_008b82a0 + 0x194e4) >> 4) * 4) + 0x18 +
             (*(uint *)(DAT_008b82a0 + 0x194e4) & 0xf) * 0x298);
    puVar13 = (undefined4 *)(*(int *)(DAT_008b829c + 0xc664) + 0x58);
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar13 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar13 = puVar13 + 1;
    }
    if (*(char *)(param_1 + 0x435) != '\0') {
      *(undefined1 *)(param_1 + 0x435) = 0;
      FUN_005da980(*(undefined4 *)(DAT_008b829c + 0xc66c),
                   (*(uint *)(DAT_008b82a0 + 0x194e4) & 0xf) * 0x298 +
                   *(int *)(*(int *)(DAT_008b829c + 0xc778) +
                           (*(uint *)(DAT_008b82a0 + 0x194e4) >> 4) * 4),0xa0dd7711);
      if ((*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0) &&
         (uVar10 = 0, *(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 1)
         ) {
        do {
          uVar2 = *(uint *)(*(int *)(DAT_008b82a0 + 0x194ec) + uVar10 * 4);
          FUN_005cd6e0(*(undefined4 *)(DAT_008b829c + 0xc66c),*(int *)(DAT_008b829c + 0xc664) + 0x58
                       ,(uVar2 & 0xf) * 0x298 +
                        *(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar2 >> 4) * 4),0x70886611);
          uVar10 = uVar10 + 1;
        } while (uVar10 < (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2)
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
        iVar6 = -1;
        uVar10 = 0xffffffff;
        uVar2 = 0;
        if (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0) {
          piVar11 = *(int **)(DAT_008b82a0 + 0x194ec);
          do {
            if (iVar6 < *piVar11) {
              iVar6 = *piVar11;
              uVar10 = uVar2;
            }
            uVar2 = uVar2 + 1;
            piVar11 = piVar11 + 1;
          } while (uVar2 < (uint)(*(int *)(DAT_008b82a0 + 0x194f0) -
                                  *(int *)(DAT_008b82a0 + 0x194ec) >> 2));
        }
        iVar7 = *(int *)(DAT_008b82a0 + 0x194ec);
        *(undefined4 *)(iVar7 + uVar10 * 4) =
             *(undefined4 *)(iVar7 + -4 + (*(int *)(DAT_008b82a0 + 0x194f0) - iVar7 >> 2) * 4);
        if ((*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) & 0xfffffffcU) != 0
           ) {
          *(int *)(DAT_008b82a0 + 0x194f0) = *(int *)(DAT_008b82a0 + 0x194f0) + -4;
        }
        FUN_00477d80(iVar6,&local_18e);
      } while (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0);
    }
    *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
    *(undefined4 *)(DAT_008b82a0 + 0x194e4) = 0xffffffff;
    iVar6 = *(int *)(DAT_008b82a0 + 0x194ec);
    if ((*(int *)(DAT_008b82a0 + 0x194f0) - iVar6 >> 2 != 0) &&
       (iVar6 != *(int *)(DAT_008b82a0 + 0x194f0))) {
      *(int *)(DAT_008b82a0 + 0x194f0) = iVar6;
    }
    FUN_00590cc0();
    FUN_005e54a0();
    *(undefined1 *)(DAT_00dd9b18 + 0x435) = 1;
    SetFocus(DAT_02dab8d0);
  }
  uVar10 = *(uint *)(DAT_008b82a0 + 0x194e4);
  if ((int)uVar10 < 0) {
    return;
  }
  iVar6 = (uVar10 & 0xf) * 0x298 + *(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar10 >> 4) * 4);
  *(undefined1 *)(local_168 + 0x434) = 0;
  local_178 = *(float *)(iVar6 + 0x48);
  local_174 = *(float *)(iVar6 + 0x4c);
  local_16c = *(undefined4 *)(iVar6 + 0x54);
  local_170 = *(float *)(iVar6 + 0x50);
  pfVar3 = (float *)(iVar6 + 0x18);
  pfVar5 = local_f0;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar5 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar5 = pfVar5 + 1;
  }
  uVar10 = *(uint *)(DAT_008b82a0 + 0x194e4);
  pfVar3 = (float *)(iVar6 + 0x18);
  pfVar5 = local_b0;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar5 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar5 = pfVar5 + 1;
  }
  pfVar3 = (float *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar10 >> 4) * 4) + 0x158 +
                    (uVar10 & 0xf) * 0x298);
  local_188 = *pfVar3;
  local_184 = pfVar3[1];
  local_180 = pfVar3[2];
  local_17c = pfVar3[3];
  local_114 = iVar6;
  FUN_005a43d0(&local_18e,&local_178,&local_18d,local_b0,&local_18f,&local_188,local_168 + 0x434);
  local_10 = local_178;
  local_4 = local_16c;
  local_c = local_174;
  local_8 = local_170;
  pfVar3 = local_b0;
  pfVar5 = local_40;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar5 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar5 = pfVar5 + 1;
  }
  local_18c = 0;
  if (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0) {
    do {
      uVar10 = *(uint *)(*(int *)(DAT_008b82a0 + 0x194ec) + local_18c * 4);
      iVar7 = (uVar10 & 0xf) * 0x298 + *(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar10 >> 4) * 4)
      ;
      if (local_18e != '\0') {
        local_100 = local_178 - *(float *)(iVar6 + 0x48);
        local_fc = local_174 - *(float *)(iVar6 + 0x4c);
        local_f8 = local_170 - *(float *)(iVar6 + 0x50);
        *(float *)(iVar7 + 0x48) = local_100 + *(float *)(iVar7 + 0x48);
        *(float *)(iVar7 + 0x4c) = local_fc + *(float *)(iVar7 + 0x4c);
        *(float *)(iVar7 + 0x50) = local_f8 + *(float *)(iVar7 + 0x50);
        *(undefined1 *)(*(int *)(iVar6 + 0x254) + 0x135) = 1;
      }
      if (local_18d != '\0') {
        if ((DAT_008e24e0 == 0) || (DAT_008e253c != 0)) {
          pfVar3 = (float *)(iVar7 + 0x18);
          fStack_110 = *(float *)(iVar7 + 0x48) - fStack_c0;
          fStack_10c = *(float *)(iVar7 + 0x4c) - fStack_bc;
          fStack_108 = *(float *)(iVar7 + 0x50) - fStack_b8;
          local_164 = fStack_10c * local_f0[1] + fStack_110 * local_f0[0] + fStack_108 * local_f0[2]
          ;
          uStack_44 = uStack_158;
          local_160 = fStack_d8 * fStack_108 + fStack_e0 * fStack_110 + fStack_dc * fStack_10c;
          local_15c = fStack_108 * fStack_c8 + fStack_cc * fStack_10c + fStack_d0 * fStack_110;
          fStack_50 = local_164;
          fStack_4c = local_160;
          fStack_48 = local_15c;
          puVar4 = (undefined4 *)FUN_00432160(local_f0,local_154,pfVar3);
          puVar13 = auStack_80;
          for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar13 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar13 = puVar13 + 1;
          }
          pfVar5 = (float *)FUN_00417920(local_154,auStack_80);
          pfVar12 = pfVar3;
          for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *pfVar12 = *pfVar5;
            pfVar5 = pfVar5 + 1;
            pfVar12 = pfVar12 + 1;
          }
          FUN_00410c90(pfVar3);
          *(undefined1 *)(*(int *)(iVar7 + 0x254) + 0x135) = 1;
          iVar6 = local_114;
        }
        else {
          iVar9 = *(int *)(iVar7 + 0x254);
          pfVar3 = local_b0;
          pfVar5 = (float *)(iVar7 + 0x18);
          for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
            *pfVar5 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            pfVar5 = pfVar5 + 1;
          }
          *(undefined1 *)(iVar9 + 0x135) = 1;
        }
      }
      uVar10 = *(uint *)(*(int *)(DAT_008b82a0 + 0x194ec) + local_18c * 4);
      puVar4 = (undefined4 *)
               (*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar10 >> 4) * 4) + 0x18 +
               (uVar10 & 0xf) * 0x298);
      puVar13 = (undefined4 *)
                (*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar10 >> 4) * 4) + 0x98 +
                (uVar10 & 0xf) * 0x298);
      for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar13 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar13 = puVar13 + 1;
      }
      if (*(int **)(iVar7 + 0x254) != (int *)0x0) {
        (**(code **)(**(int **)(iVar7 + 0x254) + 100))(iVar7 + 0x18,iVar7 + 0x158);
        (**(code **)(**(int **)(iVar7 + 0x254) + 0x10))();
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
    iVar7 = (*(uint *)(DAT_008b82a0 + 0x194e4) & 0xf) * 0x298;
    piVar11 = (int *)(DAT_008b829c + 0xc778);
    iVar6 = (*(uint *)(DAT_008b82a0 + 0x194e4) >> 4) * 4;
    if (*(int *)(*(int *)(iVar6 + *(int *)(DAT_008b829c + 0xc778)) + 0x254 + iVar7) != 0) {
      iVar8 = *(int *)(iVar6 + *piVar11);
      iVar9 = iVar8 + iVar7;
      (**(code **)(**(int **)(iVar8 + 0x254 + iVar7) + 100))(iVar9 + 0x18,iVar9 + 0x158);
      (**(code **)(**(int **)(*(int *)(iVar6 + *piVar11) + 0x254 + iVar7) + 0x10))();
    }
  }
  if (((DAT_008e2508 != 0) && (DAT_008e24ec != 0)) && (DAT_008e28ec == 0)) {
    iVar6 = *(int *)(DAT_008b829c + 0xc75c);
    uVar10 = 0;
    if (0 < iVar6) {
      do {
        if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar10 >> 4) * 4) + 4 +
                    (uVar10 & 0xf) * 0x298) != 0) break;
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < iVar6);
    }
    if ((int)uVar10 < iVar6) {
      do {
        iVar9 = (uVar10 & 0xf) * 0x298;
        iVar6 = *(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar10 >> 4) * 4);
        puVar4 = (undefined4 *)(iVar6 + iVar9 + 0x58);
        puVar13 = (undefined4 *)(*(int *)(iVar6 + 0x254 + iVar9) + 0x58);
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar13 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar13 = puVar13 + 1;
        }
        iVar6 = *(int *)(DAT_008b829c + 0xc75c);
        uVar10 = uVar10 + 1;
        if (iVar6 <= (int)uVar10) break;
        do {
          if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar10 >> 4) * 4) + 4 +
                      (uVar10 & 0xf) * 0x298) != 0) break;
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < iVar6);
      } while ((int)uVar10 < iVar6);
    }
  }
  if (((local_18f != '\0') || (local_18d != '\0')) || (local_18e != '\0')) {
    *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
    FUN_00586590();
  }
  uVar10 = *(uint *)(DAT_008b82a0 + 0x194e4);
  puVar4 = (undefined4 *)
           (*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar10 >> 4) * 4) + 0x18 +
           (uVar10 & 0xf) * 0x298);
  puVar13 = (undefined4 *)
            (*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar10 >> 4) * 4) + 0x98 +
            (uVar10 & 0xf) * 0x298);
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar13 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar13 = puVar13 + 1;
  }
  puVar4 = (undefined4 *)
           (*(int *)(*(int *)(DAT_008b829c + 0xc778) + (*(uint *)(DAT_008b82a0 + 0x194e4) >> 4) * 4)
            + 0x18 + (*(uint *)(DAT_008b82a0 + 0x194e4) & 0xf) * 0x298);
  puVar13 = (undefined4 *)(*(int *)(DAT_008b829c + 0xc664) + 0x58);
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar13 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar13 = puVar13 + 1;
  }
  uVar10 = *(uint *)(local_168 + 0x40c);
  if (-1 < (int)uVar10) {
    puVar4 = (undefined4 *)
             (*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar10 >> 4) * 4) + 0x18 +
             (uVar10 & 0xf) * 0x298);
    puVar13 = (undefined4 *)(*(int *)(DAT_008b829c + 0xc670) + 0x58);
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar13 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar13 = puVar13 + 1;
    }
  }
  FUN_00586120();
  return;
}

