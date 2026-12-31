// FUN_00715160  Windows 0x715160

void FUN_00715160(int *param_1,float *param_2,byte *param_3,int param_4,float *param_5,
                 float *param_6,float param_7,float param_8,float param_9,float param_10,
                 int param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  undefined2 uVar14;
  undefined4 unaff_EBX;
  undefined4 *puVar15;
  undefined4 unaff_EDI;
  float *pfVar16;
  float10 fVar17;
  undefined4 local_298;
  undefined2 local_294;
  byte local_28d;
  float local_28c;
  float local_288;
  float local_284;
  undefined8 local_280;
  float fStack_278;
  float fStack_274;
  undefined8 local_270;
  float local_268;
  float fStack_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  double local_218;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  undefined1 auStack_1f0 [16];
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4 [4];
  float local_1c4;
  float *local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_180;
  float local_17c;
  float local_178;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float local_13c;
  float local_138;
  float fStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  float fStack_dc;
  float fStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_50 [76];
  
  local_298 = *(float *)(*(int *)*param_1 + 0x10) + *(float *)(*(int *)param_1[1] + 0x10);
  local_284 = 0.0;
  local_1b4 = (param_10 - param_9) / (param_8 - param_7);
  do {
    local_28c = param_10 - param_9;
    if (-param_2[4] < local_28c) {
      local_28c = 0.5;
      param_8 = param_7;
    }
    local_280._0_4_ = ABS(param_10 - *param_2);
    if (param_2[4] <= (float)local_280) {
      local_28d = 0;
      local_28c = (*param_2 - param_9) / local_28c;
      if (local_28c <= 0.1) {
        local_28c = 0.1;
      }
      if (0.9 <= local_28c) {
        local_28c = 0.9;
      }
      local_28c = local_28c * param_8 + (1.0 - local_28c) * param_7;
    }
    else {
      local_28d = 1;
      param_4 = 0;
      local_28c = param_8;
    }
    local_218 = (double)CONCAT44(local_218._4_4_,local_28c);
    local_28c = *(float *)(param_1[3] + 0x58) * local_28c;
    puVar15 = (undefined4 *)(param_1[3] + 0x50);
    FUN_00757580(*(int *)(*param_1 + 8) + 0x40,*puVar15,local_28c,&local_160);
    FUN_00757580(*(int *)(param_1[1] + 8) + 0x40,*puVar15,local_28c,local_50);
    FUN_006450c0(&local_160,local_50);
    if (param_4 == 0) {
      local_1b0 = local_90;
      iVar10 = *(int *)(param_3 + 4) + -1;
      local_1ac = local_8c;
      local_1a8 = local_88;
      local_1a0 = local_80;
      local_19c = local_7c;
      local_198 = local_78;
      local_190 = local_70;
      local_18c = local_6c;
      local_188 = local_68;
      local_180 = local_60;
      local_17c = local_5c;
      local_178 = local_58;
      pfVar9 = (float *)(param_3 + iVar10 * 0x10 + 0xe8);
      do {
        fVar1 = pfVar9[-2];
        iVar10 = iVar10 + -1;
        fVar2 = pfVar9[-1];
        fVar3 = *pfVar9;
        pfVar9[-0x12] = local_60 + fVar3 * local_70 + fVar1 * local_90 + fVar2 * local_80;
        pfVar9[-0x11] = fVar3 * local_6c + fVar1 * local_8c + fVar2 * local_7c + local_5c;
        pfVar9[-0x10] = fVar3 * local_68 + fVar1 * local_88 + local_78 * fVar2 + local_58;
        pfVar9[-0xf] = 0.0;
        pfVar9 = pfVar9 + -4;
      } while (-1 < iVar10);
      local_280._0_4_ = *param_5;
      local_288 = param_5[1];
      local_28c = param_5[2];
      local_1e0 = local_28c * local_158 + (float)local_280 * local_160 + local_288 * local_15c;
      local_1dc = local_28c * local_148 + (float)local_280 * local_150 + local_288 * local_14c;
      local_1d8 = local_28c * local_138 + (float)local_280 * local_140 + local_13c * local_288;
      local_1d4[0] = 0.0;
      FUN_00706720(param_3 + 0x20,param_3 + 0xa0,*(undefined4 *)param_3,*(undefined4 *)(param_3 + 4)
                   ,&local_1e0,&local_230,local_1d4 + 1);
    }
    else {
      FUN_00709bd0(*(undefined4 *)*param_1,*(undefined4 *)param_1[1],&local_90,local_1d4 + 1);
      if (*(int *)param_3 == 1) {
        local_230 = *(float *)(param_3 + 0x20);
        local_22c = *(float *)(param_3 + 0x24);
        local_228 = *(float *)(param_3 + 0x28);
        local_224 = *(float *)(param_3 + 0x2c);
      }
      else if (*(int *)(param_3 + 4) == 1) {
        local_230 = *(float *)(param_3 + 0xa0) + local_1c4 * local_1d4[1];
        local_22c = local_1c4 * local_1d4[2] + *(float *)(param_3 + 0xa4);
        local_228 = local_1c4 * local_1d4[3] + *(float *)(param_3 + 0xa8);
        local_224 = local_1c4 * local_1c4 + *(float *)(param_3 + 0xac);
      }
      else {
        local_230 = *(float *)(param_3 + 0x130);
        local_22c = *(float *)(param_3 + 0x134);
        local_228 = *(float *)(param_3 + 0x138);
        local_224 = *(float *)(param_3 + 0x13c);
      }
    }
    fVar1 = local_1c4 - local_298;
    local_280 = (double)CONCAT44(local_280._4_4_,fVar1);
    local_288 = ABS(fVar1 - *param_2);
    if (((local_288 < param_2[4]) || (local_28d != 0)) || (param_8 == param_7)) break;
    if (*param_2 <= fVar1) {
      param_7 = local_218._0_4_;
      param_9 = fVar1;
    }
    else {
      param_8 = local_218._0_4_;
      param_10 = fVar1;
    }
    local_284 = (float)((int)local_284 + 1);
  } while ((int)local_284 < 10);
  iVar10 = param_1[3];
  local_288 = param_2[3];
  local_1b8 = (float *)(iVar10 + 0x50);
  local_298 = *(float *)(iVar10 + 0x58) * local_218._0_4_;
  if (local_298 <= local_288) {
    local_28c = local_288;
  }
  else {
    local_28c = local_298;
  }
  local_28c = *local_1b8 + local_28c;
  if (*(float *)(param_11 + 0x3030) <= local_28c) {
    return;
  }
  if (*(float *)(iVar10 + 0x54) - param_2[3] <= local_28c) {
    return;
  }
  piVar12 = *(int **)*param_1;
  FUN_00646150(&local_160,&local_230);
  FUN_00646270(&local_160,local_1d4 + 1);
  local_23c = local_24c;
  fVar1 = -(float)piVar12[4] - (float)local_280;
  local_240 = local_250;
  local_238 = local_248;
  iVar10 = 2;
  local_260 = local_170 + local_250 * fVar1;
  local_25c = local_16c + local_24c * fVar1;
  local_258 = local_168 + local_248 * fVar1;
  local_254 = local_164 + local_244 * fVar1;
  local_244 = (float)local_280;
  local_234 = (float)local_280;
  piVar11 = (int *)param_1[1];
  if (*(int *)(*piVar11 + 0xc) == 3) {
    local_28d = param_3[4];
    if (local_28d < 2) {
      uVar14 = 0xffff;
    }
    else {
      uVar14 = *(undefined2 *)(param_3 + 0xfc);
    }
    local_298 = (float)CONCAT22(uVar14,*(undefined2 *)(param_3 + 0xec));
    if (local_28d < 3) {
      local_294 = 0xffff;
    }
    else {
      local_294 = *(undefined2 *)(param_3 + 0x10c);
    }
    iVar10 = (**(code **)(*(int *)*piVar11 + 0x40))
                       (&local_298,&local_28d,&local_260,local_50,piVar12,&local_160,&local_240);
  }
  else {
    if (*(int *)(*(int *)*param_1 + 0xc) != 3) goto LAB_00715a4e;
    local_28d = *param_3;
    if (local_28d < 2) {
      uVar14 = 0xffff;
    }
    else {
      uVar14 = *(undefined2 *)(param_3 + 0x3c);
    }
    local_298 = (float)CONCAT22(uVar14,*(undefined2 *)(param_3 + 0x2c));
    if (local_28d < 3) {
      local_294 = 0xffff;
    }
    else {
      local_294 = *(undefined2 *)(param_3 + 0x4c);
    }
    local_210 = local_250 * (float)local_280 + local_260;
    local_20c = local_25c + (float)local_280 * local_24c;
    local_208 = local_258 + (float)local_280 * local_248;
    local_204 = local_254 + (float)local_280 * (float)local_280;
    local_240 = -local_250;
    local_23c = -local_24c;
    local_238 = -local_248;
    iVar10 = (**(code **)(*piVar12 + 0x40))
                       (&local_298,&local_28d,&local_210,&local_160,*piVar11,local_50,&local_240);
    local_240 = -local_240;
    local_23c = -local_23c;
    local_238 = -local_238;
  }
  if ((iVar10 == 0) && (*(char *)(*(int *)(param_1[3] + 0x60) + 0x3e) != '\0')) {
    return;
  }
LAB_00715a4e:
  iVar4 = *(int *)(*param_1 + 8);
  pfVar9 = (float *)(param_1 + 0x1c);
  iVar5 = *(int *)(param_1[1] + 8);
  fVar1 = (local_28c - *(float *)(iVar4 + 0x4c)) * *(float *)(iVar4 + 0x5c);
  fVar2 = 1.0 - fVar1;
  fVar3 = local_260 - (fVar2 * *(float *)(iVar4 + 0x40) + fVar1 * *(float *)(iVar4 + 0x50));
  fVar6 = local_25c - (*(float *)(iVar4 + 0x54) * fVar1 + *(float *)(iVar4 + 0x44) * fVar2);
  fVar1 = local_258 - (fVar2 * *(float *)(iVar4 + 0x48) + *(float *)(iVar4 + 0x58) * fVar1);
  fVar2 = (local_28c - *(float *)(iVar5 + 0x4c)) * *(float *)(iVar5 + 0x5c);
  local_298 = 1.0 - fVar2;
  fVar7 = local_260 - (fVar2 * *(float *)(iVar5 + 0x50) + local_298 * *(float *)(iVar5 + 0x40));
  fVar8 = local_25c - (*(float *)(iVar5 + 0x44) * local_298 + *(float *)(iVar5 + 0x54) * fVar2);
  local_280 = (double)CONCAT44(fVar8,fVar7);
  fStack_278 = local_258 - (local_298 * *(float *)(iVar5 + 0x48) + *(float *)(iVar5 + 0x58) * fVar2)
  ;
  fStack_200 = fStack_278 * param_6[5] - fVar8 * param_6[6];
  fStack_1fc = fVar7 * param_6[6] - param_6[4] * fStack_278;
  fStack_1f8 = fVar8 * param_6[4] - param_6[5] * fVar7;
  fVar2 = ((fVar1 * param_6[1] - fVar6 * param_6[2]) + -(float)param_1[0x1c]) - fStack_200;
  fVar1 = ((fVar3 * param_6[2] - *param_6 * fVar1) + -(float)param_1[0x1d]) - fStack_1fc;
  local_270 = (double)CONCAT44(fVar1,fVar2);
  local_268 = ((*param_6 * fVar6 - fVar3 * param_6[1]) + -(float)param_1[0x1e]) - fStack_1f8;
  local_284 = local_268 * local_238 + fVar1 * local_23c + fVar2 * local_240;
  local_250 = local_240;
  local_24c = local_23c;
  local_248 = local_238;
  local_244 = local_234;
  if ((iVar10 == 1) && (-1.1920929e-07 < local_284)) {
    uStack_a0 = local_218._0_4_;
    fStack_274 = *(float *)(param_1[3] + 0x58) * *(float *)(iVar4 + 0x5c);
    fStack_c0 = fStack_274 * *(float *)(iVar4 + 0x90);
    fStack_bc = *(float *)(iVar4 + 0x94) * fStack_274;
    fStack_278 = *(float *)(iVar4 + 0x98) * fStack_274;
    fStack_274 = fStack_274 * *(float *)(iVar4 + 0x9c);
    fStack_264 = *(float *)(param_1[3] + 0x58) * *(float *)(iVar5 + 0x5c);
    fStack_b0 = fStack_264 * *(float *)(iVar5 + 0x90);
    fStack_ac = *(float *)(iVar5 + 0x94) * fStack_264;
    local_268 = *(float *)(iVar5 + 0x98) * fStack_264;
    fStack_264 = fStack_264 * *(float *)(iVar5 + 0x9c);
    local_210 = fStack_bc * local_238 - local_23c * fStack_278;
    local_20c = fStack_278 * local_240 - local_238 * fStack_c0;
    local_208 = local_23c * fStack_c0 - fStack_bc * local_240;
    fStack_200 = fStack_ac * local_238 - local_268 * local_23c;
    fStack_1fc = local_268 * local_240 - fStack_b0 * local_238;
    fStack_1f8 = local_23c * fStack_b0 - local_240 * fStack_ac;
    local_218 = (double)fStack_200;
    local_280 = (double)fStack_1fc;
    local_270 = (double)fStack_1f8;
    local_298 = local_208 * local_208 + local_20c * local_20c + local_210 * local_210;
    fStack_b8 = fStack_278;
    fStack_b4 = fStack_274;
    fStack_a8 = local_268;
    fStack_a4 = fStack_264;
    fVar17 = (float10)FUN_00623ff0();
    local_288 = (float)fVar17 * *(float *)(iVar4 + 0xa0);
    local_298 = (float)((float10)local_270 * (float10)local_270 +
                       (float10)local_218 * (float10)local_218 +
                       (float10)local_280 * (float10)local_280);
    fVar17 = (float10)FUN_00623ff0();
    local_298 = (float)param_1[0x1e] * local_248 +
                *pfVar9 * local_250 + (float)param_1[0x1d] * local_24c;
    fStack_dc = (float)fVar17 * *(float *)(iVar5 + 0xa0) + local_288 + local_298;
    piVar12 = *(int **)*param_1;
    local_288 = (float)((int *)*param_1)[2];
    iStack_11c = ((int *)param_1[1])[2];
    fStack_10c = *(float *)(*(int *)param_1[1] + 0x10) + (float)piVar12[4];
    iStack_e0 = param_1[3] + 0x50;
    local_280 = (double)CONCAT44(local_280._4_4_,iStack_11c);
    fStack_d0 = *pfVar9;
    iStack_cc = param_1[0x1d];
    iStack_c8 = param_1[0x1e];
    iStack_c4 = param_1[0x1f];
    fStack_120 = local_288;
    local_298 = (float)(**(code **)(*piVar12 + 0x2c))();
    iStack_114 = (int)local_298;
    iStack_110 = (int)local_298;
    piVar11 = TlsGetValue(DAT_02dad240);
    iStack_118 = piVar11[8];
    iVar10 = ((int)local_298 + 1) * 0x10;
    uVar13 = iStack_118 + iVar10;
    local_298 = (float)iStack_118;
    if ((uint)piVar11[0xb] < uVar13) {
      iStack_118 = (**(code **)(*piVar11 + 0x14))(iVar10);
    }
    else {
      piVar11[8] = uVar13;
    }
    (**(code **)(*piVar12 + 0x30))(iStack_118);
    local_298 = fStack_a4 * fStack_a4 * *(float *)((int)(float)local_280 + 0xa0);
    fStack_108 = fStack_b4 * fStack_b4 * *(float *)((int)local_288 + 0xa0) + local_298;
    fStack_104 = 1.0 / (fStack_108 + 1.1920929e-07);
    FUN_00686110(local_50,&local_250);
    uStack_f0 = *(undefined4 *)(param_3 + 0xe0);
    uStack_ec = *(undefined4 *)(param_3 + 0xe4);
    uStack_e8 = *(undefined4 *)(param_3 + 0xe8);
    uStack_e4 = *(undefined4 *)(param_3 + 0xec);
    if (iStack_118 != 0) {
      fStack_200 = 1.0;
      FUN_007148f0(&fStack_120,param_2,&fStack_200);
      iVar10 = iStack_118;
      piVar12 = TlsGetValue(DAT_02dad240);
      piVar12[8] = iVar10;
      if (iVar10 == piVar12[10]) {
        (**(code **)(*piVar12 + 0x18))(iVar10);
      }
      if (fStack_200 < 1.0) {
        FUN_00646150(&local_160,auStack_1f0);
        local_260 = local_210;
        local_25c = local_20c;
        local_258 = local_208;
        local_254 = local_204;
      }
    }
  }
  if (local_1b4 < local_284) {
    if (local_1b4 <= local_284 * 1.2) {
      fVar17 = (float10)FUN_00714300(*(undefined4 *)(*param_1 + 8),pfVar9,local_28c);
      local_284 = (float)fVar17;
      if (0.0 < local_284) {
        local_284 = 0.0;
      }
    }
    else {
      local_284 = local_1b4;
    }
  }
  local_284 = local_1b8[3] * local_284;
  local_1a8 = 0.0;
  local_1a0 = 321.0;
  local_1ac = 0.0;
  local_1b0 = 0.0;
  FUN_00707830(&local_1e0);
  iVar10 = (**(code **)(*(int *)param_1[4] + 0x1c))
                     (*param_1,param_1[1],param_1[3],param_11,local_28c,&local_260,&local_1e0,
                      &local_284,&local_1b0);
  if (iVar10 != 0) {
    return;
  }
  if (*(float *)(param_11 + 0x3030) != 3.40282e+38) {
    (**(code **)(*(int *)param_1[4] + 0x20))(*(undefined4 *)(param_11 + 4),param_11 + 0x3050);
  }
  *(undefined4 *)(param_11 + 0x3034) = unaff_EBX;
  *(float *)(param_11 + 0x3010) = local_284;
  *(float *)(param_11 + 0x3014) = (float)local_280;
  *(undefined4 *)(param_11 + 0x3018) = local_280._4_4_;
  *(float *)(param_11 + 0x301c) = fStack_278;
  *(float *)(param_11 + 0x3020) = fStack_274;
  *(undefined4 *)(param_11 + 0x3024) = (undefined4)local_270;
  *(undefined4 *)(param_11 + 0x3028) = local_270._4_4_;
  *(float *)(param_11 + 0x302c) = local_268;
  pfVar9 = local_1d4;
  pfVar16 = (float *)(param_11 + 0x3050);
  for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar16 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar16 = pfVar16 + 1;
  }
  *(undefined4 *)(param_11 + 0x3030) = unaff_EDI;
  *(float *)(param_11 + 0x3040) = local_204;
  *(float *)(param_11 + 0x3044) = fStack_200;
  *(float *)(param_11 + 0x3048) = fStack_1fc;
  *(float *)(param_11 + 0x304c) = fStack_1f8;
  return;
}

