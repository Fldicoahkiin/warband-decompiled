// Mission::check_parry(int const&, int const&, Missile const*, rglVec3 const&, rglVec3 const&, Attack_rec const&, float&, float&) const  Windows 0x4ec3b0

undefined4
FUN_004ec3b0(uint *param_1,uint *param_2,int param_3,float *param_4,float *param_5,float *param_6,
            undefined4 *param_7,float *param_8)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  float fVar7;
  float *pfVar8;
  int *piVar9;
  int extraout_EDX;
  bool bVar10;
  float10 fVar11;
  undefined4 uVar12;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  char local_225;
  float local_224;
  uint local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  undefined4 local_20c;
  float local_208;
  int local_204;
  float local_200;
  float local_1fc;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  undefined4 local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  int local_1b0 [2];
  int local_1a8 [2];
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  undefined4 local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  undefined4 local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  float local_12c;
  float local_128;
  undefined4 local_124;
  float local_120;
  float local_11c;
  float local_118;
  undefined **local_110 [17];
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined4 local_8c;
  undefined **local_88 [34];
  
  *param_8 = 1.0;
  *param_7 = 0x3f800000;
  iVar6 = (*param_1 & 0xf) * 0x6200 + *(int *)(*(int *)(DAT_008b829c + 0x20) + (*param_1 >> 4) * 4);
  fVar7 = (float)((*param_2 & 0xf) * 0x6200 +
                 *(int *)(*(int *)(DAT_008b829c + 0x20) + (*param_2 >> 4) * 4));
  local_20c = 0;
  local_208 = fVar7;
  cVar5 = FUN_004a2990();
  if ((cVar5 != '\0') || (param_3 != 0)) {
    local_224 = 0.0;
  }
  else {
    local_224 = *param_6;
  }
  local_248 = (float)FUN_004e5770(*(undefined4 *)((int)fVar7 + 0x6e4));
  local_23c = *(float *)(iVar6 + 0x40) - *(float *)((int)fVar7 + 0x40);
  local_238 = *(float *)(iVar6 + 0x44) - *(float *)((int)fVar7 + 0x44);
  FUN_00433480();
  FUN_00503320(&local_200);
  if (param_3 != 0) {
    local_1c0 = *param_5 - *param_4;
    local_1bc = param_5[1] - param_4[1];
    local_1b8 = param_5[2] - param_4[2];
    FUN_0040f340();
    FUN_004a38d0(local_1a8,1);
    if (local_1a8[0] < 0) {
      return 0;
    }
    if (*(char *)(local_1a8[0] * 0xc38 + 0xbd0 + DAT_008b8554) != '\a') {
      return 0;
    }
    FUN_00410da0();
    local_110[0] = rglCapsule::vftable;
    FUN_00410da0();
    local_88[0] = rglCapsule::vftable;
    FUN_004a26b0(local_88);
    fVar1 = local_210;
    local_23c = *param_5;
    local_21c = local_1c0 * 0.5;
    local_238 = param_5[1];
    local_234 = param_5[2];
    local_218 = local_1bc * 0.5;
    local_225 = local_248 == 4.47014e-43;
    local_230 = param_5[3];
    local_220 = 0;
    local_214 = local_1b8 * 0.5;
    local_1e0 = *param_4 - local_21c;
    local_1dc = param_4[1] - local_218;
    local_1d8 = param_4[2] - local_214;
    local_1d0 = local_23c - local_1e0;
    local_1cc = local_238 - local_1dc;
    local_1c8 = local_234 - local_1d8;
    local_248 = local_1c8 * local_1c8 + local_1d0 * local_1d0 + local_1cc * local_1cc;
    if (0.002 < local_248) {
      do {
        if (0x13 < (int)local_220) break;
        local_1f0 = local_23c + local_1e0;
        local_cc = local_1e0;
        local_c8 = local_1dc;
        local_1ec = local_238 + local_1dc;
        local_c4 = local_1d8;
        local_c0 = local_1d4;
        local_1e8 = local_1d8 + local_234;
        local_b0 = fVar1;
        fVar7 = local_1f0 * 0.5;
        fVar3 = local_1ec * 0.5;
        fVar4 = local_1e8 * 0.5;
        local_8c = 0x3c23d70a;
        local_21c = fVar7;
        local_218 = fVar3;
        local_214 = fVar4;
        local_bc = fVar7;
        local_b8 = fVar3;
        local_b4 = fVar4;
        (*(code *)local_110[0][0xe])();
        iVar6 = FUN_00414470(local_88,local_110,0,0);
        if (iVar6 == 0) {
          local_1d4 = fVar1;
          local_1e0 = fVar7;
          local_1dc = fVar3;
          local_1d8 = fVar4;
        }
        else {
          local_230 = fVar1;
          local_23c = fVar7;
          local_238 = fVar3;
          local_234 = fVar4;
        }
        local_220 = local_220 + 1;
        local_1d0 = local_23c - local_1e0;
        local_1cc = local_238 - local_1dc;
        local_1c8 = local_234 - local_1d8;
        local_248 = local_1c8 * local_1c8 + local_1d0 * local_1d0 + local_1cc * local_1cc;
      } while (0.002 < local_248);
      fVar7 = local_208;
    }
    local_15c = local_1dc;
    local_160 = local_1e0;
    local_158 = local_1d8;
    piVar9 = (int *)((int)fVar7 + 0x298);
    local_154 = local_1d4;
    local_248 = 3.64338e-44;
    local_204 = FUN_0048b5d0(piVar9,&local_248,1);
    FUN_004a38d0(local_1b0,1);
    local_22c = 0.1;
    if (-1 < local_1b0[0]) {
      local_248 = (float)*(int *)(local_1b0[0] * 0xc38 + 0xc10 + DAT_008b8554) * 0.01;
      local_22c = local_248;
      if (0.6 < local_248) {
        local_22c = 0.6;
      }
    }
    local_23c = -local_1c0;
    local_238 = -local_1bc;
    FUN_00433480();
    local_248 = local_23c * local_200 + local_238 * local_1fc;
    local_224 = local_248 * local_248 * local_248;
    if (local_224 < 0.0) {
      local_224 = 0.0;
    }
    iVar6 = *(int *)(*(int *)((int)fVar7 + 0x868) + 0x2d4);
    if (*(char *)(iVar6 + 0x60) == '\0') {
      if (*(int *)(iVar6 + 0x78) == 0) {
        FUN_0044e540();
      }
      else {
        FUN_0044dc40();
      }
    }
    FUN_00417920(&local_150,*(int *)(iVar6 + 4) + 0x19d4);
    local_1f0 = local_140 * 0.2;
    local_1ec = local_13c * 0.2;
    local_1e8 = local_138 * 0.2;
    local_1d0 = local_1f0 + local_120;
    local_1cc = local_11c + local_1ec;
    local_1c8 = local_118 + local_1e8;
    local_180 = local_150 + local_140;
    local_17c = local_14c + local_13c;
    local_174 = local_210;
    local_178 = local_148 + local_138;
    local_21c = local_140 - local_150;
    local_218 = local_13c - local_14c;
    local_194 = local_210;
    local_214 = local_138 - local_148;
    local_190 = local_130;
    local_188 = local_128;
    local_18c = local_12c;
    local_184 = local_124;
    local_1a0 = local_21c;
    local_19c = local_218;
    local_198 = local_214;
    FUN_0040f340();
    FUN_0040f340();
    FUN_0040f340();
    FUN_00410c90();
    local_16c = local_1cc;
    local_168 = local_1c8;
    local_170 = local_1d0;
    local_164 = local_1c4;
    pfVar8 = (float *)FUN_00410d10(&local_200,&local_160);
    local_218 = pfVar8[1];
    local_21c = *pfVar8;
    local_210 = pfVar8[3];
    local_238 = pfVar8[1];
    local_230 = pfVar8[3];
    local_214 = pfVar8[2];
    local_23c = *pfVar8;
    local_234 = pfVar8[2];
    local_1f0 = local_1c0 * local_1a0 + local_1bc * local_19c + local_1b8 * local_198;
    local_1ec = local_188 * local_1b8 + local_18c * local_1bc + local_190 * local_1c0;
    local_1e8 = local_1b8 * local_178 + local_180 * local_1c0 + local_17c * local_1bc;
    if (0.0 < local_1e8 * local_234 + local_1f0 * local_23c + local_1ec * local_238) {
      fVar7 = local_218 / local_1ec;
      local_1f0 = fVar7 * local_1f0;
      local_1ec = fVar7 * local_1ec;
      local_1e8 = local_1e8 * fVar7;
      local_23c = local_21c - local_1f0;
      local_238 = local_218 - local_1ec;
      local_230 = local_1b4;
      local_234 = local_214 - local_1e8;
      local_1c0 = local_23c;
      local_1bc = local_238;
      local_1b8 = local_234;
    }
    if (local_225 != '\0') {
      local_22c = (float)local_204 * 0.04 * local_224 + local_22c;
    }
    local_240 = 0.0;
    local_244 = 0.0;
    if (-1 < local_1b0[0]) {
      local_208 = (float)*(int *)(DAT_008b8554 + 0xc10 + local_1b0[0] * 0xc38) * 0.01;
      local_240 = (float)*(int *)(DAT_008b8554 + local_1b0[0] * 0xc38 + 0xbfc) * 0.01;
      if (local_240 <= local_208) {
        local_240 = local_208;
      }
      else {
      }
      if (local_240 < 0.01) {
        local_240 = 0.5;
      }
      local_244 = local_208;
      if (0.3 < local_208) {
        local_244 = 0.3;
      }
    }
    if (-1 < *piVar9) {
      local_248 = 3.64338e-44;
      iVar6 = FUN_0048b5d0(piVar9,&local_248,1);
      fVar1 = (float)iVar6 * 0.02 + 1.0;
      fVar7 = (float)iVar6 * 0.1;
      local_244 = local_244 * fVar1 + fVar7;
      local_240 = fVar7 + local_240 * fVar1;
    }
    local_240 = local_240 + local_224 * (float)local_204 * 0.05;
    local_244 = (float)local_204 * 0.02 * local_224 + local_244;
    if (local_225 == '\0') {
      local_244 = (float)*(int *)(local_1b0[0] * 0xc38 + 0xc10 + DAT_008b8554) * 0.01 * 0.9;
      local_240 = local_244;
    }
    if (local_238 <= -0.1) {
      return 0;
    }
    if (local_244 <= local_234) {
      return 0;
    }
    if (local_234 <= -local_240) {
      return 0;
    }
    if (local_23c <= -local_22c) {
      return 0;
    }
    if (local_22c <= local_23c) {
      return 0;
    }
    local_1d8 = local_1d8 - local_1c8;
    if (local_1d8 <= -local_240) {
      return 0;
    }
    uVar2 = (uint)(ushort)((ushort)(local_244 < local_1d8) << 8 |
                          (ushort)(local_244 == local_1d8) << 0xe);
    goto LAB_004ecee1;
  }
  local_1b0[0] = -1;
  local_22c = -NAN;
  FUN_0046cfd0((int)fVar7 + 0x6e4,&local_208,local_1a8);
  if ((int)local_208 < 0) {
    FUN_0046ce50((int)fVar7 + 0x6e4,local_1b0,&local_22c);
    if (((0x13 < *(int *)((int)fVar7 + 0x6b4)) && (*(int *)((int)fVar7 + 0x6b4) < 0x19)) ||
       (local_1b0[0] != 0)) {
      local_1b0[0] = -1;
      local_22c = -NAN;
    }
  }
  fVar1 = local_200 * local_238;
  local_238 = local_23c * local_200 + local_238 * local_1fc;
  local_23c = local_23c * local_1fc - fVar1;
  fVar11 = (float10)FUN_00629b1a();
  local_200 = (float)fVar11 + 3.1415927;
  fVar11 = (float10)FUN_00626f5a();
  local_200 = (float)fVar11;
  local_23c = local_200 - 3.1415927;
  local_220 = local_220 & 0xffffff00;
  local_244 = -0.7;
  local_240 = 0.7;
  piVar9 = (int *)FUN_004a38d0(&local_200,0);
  if (-1 < *piVar9) {
    piVar9 = (int *)FUN_004a38d0(&local_200,0);
    local_220 = CONCAT31(local_220._1_3_,1);
    if ((*(uint *)(*piVar9 * 0xc38 + 0xbd4 + DAT_008b8554) & 0x200000) == 0) {
      local_220 = (uint)local_220._1_3_ << 8;
    }
  }
  fVar11 = (float10)FUN_004eb030(param_1,param_2,local_220);
  fVar1 = (float)fVar11;
  local_200 = 0.5;
  if ((0.5 <= fVar1) && (local_200 = fVar1, !(NAN(fVar1) || 1.5 < fVar1 == (fVar1 == 1.5)))) {
    local_200 = 1.5;
  }
  *param_8 = (1.0 / local_200) * *param_8;
  if (local_224 == 2.8026e-45) {
    if ((local_1a8[0] == 1) || (local_1a8[0] == 5)) {
      local_244 = -1.2;
      local_240 = 1.6;
    }
    else if (local_1a8[0] == 2) {
      local_244 = 0.6;
      local_240 = 2.8;
    }
  }
  else if (local_224 == 1.4013e-45) {
    if ((local_1a8[0] == 2) || (local_1a8[0] == 5)) {
      local_244 = -1.6;
      local_240 = 1.2;
    }
    else if (local_1a8[0] == 1) {
      local_244 = -2.8;
      local_240 = -0.6;
    }
  }
  else {
    if (local_224 == 4.2039e-45) {
      bVar10 = local_1a8[0] == 3;
    }
    else {
      bVar10 = local_1a8[0] == 0;
    }
    if ((bVar10) || (local_1a8[0] == 5)) {
      local_244 = -1.4;
      local_240 = 1.4;
    }
  }
  if (local_23c < local_244) {
    return 0;
  }
  if (local_240 <= local_23c) {
    return 0;
  }
  cVar5 = FUN_004a2990();
  if ((cVar5 != '\0') && (piVar9 = (int *)FUN_004a38d0(&local_23c,1), *piVar9 < 0)) {
    return 0;
  }
  local_200 = 1.4013e-43;
  piVar9 = (int *)FUN_004a38d0(&local_23c,1);
  if (*piVar9 < 0) {
    piVar9 = (int *)FUN_004a38d0(&local_23c,0);
    if (-1 < *piVar9) {
      uVar12 = 0;
      goto LAB_004ed1e7;
    }
  }
  else {
    uVar12 = 1;
LAB_004ed1e7:
    FUN_004a38d0(&local_23c,uVar12);
    local_200 = (float)FUN_004e1330();
  }
  local_244 = (100.0 / (float)(int)local_200) * 0.05;
  if ((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) {
    local_200 = 0.0;
    local_23c = local_244 -
                (float)*(ushort *)(&DAT_00de914e + *(int *)((int)fVar7 + 0x38) * 0x10210) * 0.001 *
                0.8;
    fVar11 = (float10)FUN_00416670(&local_23c,&local_200,&local_244);
    local_244 = (float)fVar11;
  }
  if ((-1 < (int)local_208) && (fVar11 = (float10)FUN_00448e90(), fVar11 < (float10)local_244)) {
    return 0;
  }
  fVar1 = local_248;
  if ((local_248 == 4.34403e-43) && (piVar9 = (int *)FUN_004a38d0(&local_23c,0), *piVar9 < 0)) {
    return 5;
  }
  if ((int)local_208 < 0) {
    if (local_1b0[0] == 0) {
      fVar7 = *(float *)((int)fVar7 + 0x700);
      if (local_224 == 4.2039e-45) {
        if ((local_22c == 4.2039e-45) && (0.3 <= fVar7)) {
          if (0.7 <= fVar7) {
            return local_20c;
          }
          return 7;
        }
      }
      else if (local_224 == 0.0) {
        if (local_22c == 4.2039e-45) {
          if ((0.3 <= fVar7) && (fVar7 < 0.7)) {
            if ((char)local_220 == '\0') {
              return 7;
            }
            return local_20c;
          }
        }
        else if ((local_22c == 0.0) && (0.3 <= fVar7)) {
          if (0.7 <= fVar7) {
            return local_20c;
          }
          return 7;
        }
      }
      else if (local_224 == 2.8026e-45) {
        if ((local_22c == 1.4013e-45) && (0.3 <= fVar7)) {
          if (0.7 <= fVar7) {
            return local_20c;
          }
          return 7;
        }
      }
      else if ((((local_224 == 1.4013e-45) && (local_22c == 2.8026e-45)) && (0.3 <= fVar7)) &&
              (fVar7 < 0.7)) {
        return 7;
      }
    }
    return local_20c;
  }
  if ((fVar1 != 4.47014e-43) && (fVar1 == 4.34403e-43)) {
    iVar6 = FUN_004a3890(0);
    if (iVar6 == 0) {
      return 6;
    }
    return local_20c;
  }
  cVar5 = FUN_004e5920(local_1a8,&local_224);
  if (cVar5 != '\0') {
    if (extraout_EDX != 0) {
      return 5;
    }
    if (0.2 <= *(float *)((int)fVar7 + 0x700)) {
      if (*(float *)((int)fVar7 + 0x700) < 0.9) {
        return 6;
      }
      return 5;
    }
    return 5;
  }
  if (local_224 == 2.8026e-45) {
    if (local_1a8[0] == 2) {
      return 5;
    }
    return 0;
  }
  if (local_224 != 1.4013e-45) {
    return 0;
  }
  uVar2 = local_1a8[0] - 1;
LAB_004ecee1:
  if (uVar2 == 0) {
    return 5;
  }
  return 0;
}

