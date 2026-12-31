// Agent::do_dynamics_havok(float const&, bool const&)  Windows 0x4cd9c0

void __thiscall FUN_004cd9c0(int param_1,float *param_2,byte *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  int *piVar11;
  float afStack_2a0 [2];
  float *pfStack_298;
  float *pfStack_294;
  float *pfStack_290;
  float fStack_28c;
  undefined1 *puStack_288;
  float *pfStack_284;
  float *pfStack_280;
  float *pfStack_27c;
  float *pfStack_278;
  undefined4 uStack_274;
  undefined1 auStack_262 [2];
  float local_260;
  float local_25c;
  float local_258;
  float fStack_254;
  float fStack_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float fStack_23c;
  float local_238;
  float local_234;
  float local_230;
  float fStack_22c;
  float local_228;
  float local_224;
  float local_220;
  undefined4 uStack_21c;
  float local_218;
  float fStack_214;
  float local_210 [2];
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  undefined4 uStack_1dc;
  float local_1d8 [4];
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float fStack_1b0;
  float fStack_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  undefined4 local_19c;
  undefined1 auStack_198 [4];
  float fStack_194;
  undefined1 auStack_190 [8];
  float local_188;
  float local_184;
  undefined1 auStack_180 [16];
  int aiStack_170 [12];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [4];
  int iStack_12c;
  undefined **appuStack_128 [8];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 local_a0 [16];
  int aiStack_90 [14];
  undefined1 auStack_58 [84];
  
  local_1f8 = 0.0;
  local_1f4 = 0.0;
  local_1f0 = 0.0;
  if ((((*(int *)(param_1 + 0x868) != 0) && (*(int *)(param_1 + 0x6b4) != -1)) &&
      (*(int *)(param_1 + 0x6bc) != -1)) &&
     (iVar8 = *(int *)(param_1 + 0x6b4) * 0x134 + **(int **)(param_1 + 0x714),
     (*(uint *)(iVar8 + 0x98) & 0x4000) != 0)) {
    iVar8 = *(int *)(param_1 + 0x6bc) * 0x13c + *(int *)(iVar8 + 0x90);
    uStack_274 = (undefined ***)(iVar8 + 0x128);
    pfStack_278 = &local_260;
    fVar1 = 1.0 / *(float *)(iVar8 + 0x18);
    pfStack_27c = (float *)0x4cda56;
    pfVar5 = (float *)FUN_00417770();
    local_208 = fVar1 * *pfVar5;
    local_204 = pfVar5[1] * fVar1;
    local_1ec = local_1fc;
    local_200 = fVar1 * pfVar5[2];
    local_1f8 = local_208;
    local_1f4 = local_204;
    local_1f0 = local_200;
  }
  if (*(int *)(param_1 + 0x6b0) == 0) {
    uStack_274 = (undefined ***)0x4cdaac;
    FUN_004ac830();
  }
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x14);
  pfVar5 = (float *)(param_1 + 0x84);
  pfVar10 = local_1d8;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar10 = pfVar10 + 1;
  }
  uStack_274 = (undefined ***)0x4cdae0;
  local_1c8 = fVar1;
  local_1c4 = fVar2;
  FUN_00410c90();
  local_1a8 = (float)*(undefined4 *)(param_1 + 0x40);
  local_1a4 = (float)*(undefined4 *)(param_1 + 0x44);
  local_19c = *(undefined4 *)(param_1 + 0x4c);
  local_1a0 = (float)*(undefined4 *)(param_1 + 0x48);
  pfVar5 = local_1d8;
  pfVar10 = afStack_2a0;
  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar10 = pfVar10 + 1;
  }
  FUN_00426600(local_a0);
  local_188 = *param_2;
  local_184 = 1.0 / local_188;
  local_228 = 0.0;
  local_224 = 0.0;
  local_220 = 0.0;
  if ((*(byte *)(param_1 + 0x128) & 1) != 0) {
    local_218 = (float)((&DAT_008b84c8)[*(int *)(param_1 + 0x130) * 2] - *(uint *)(param_1 + 0x138))
    ;
    fStack_214 = (float)(((&DAT_008b84cc)[*(int *)(param_1 + 0x130) * 2] - *(int *)(param_1 + 0x13c)
                         ) - (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x130) * 2] <
                                   *(uint *)(param_1 + 0x138)));
    if (0.0 <= (float)((float10)CONCAT44(fStack_214,local_218) / (float10)100000.0)) {
      iVar8 = *(int *)(param_1 + 0x334);
      if ((*(uint *)(iVar8 + 8) & 0x80010) == 0) {
        local_238 = local_1d8[0] * *(float *)(param_1 + 700);
        local_234 = local_1d8[1] * *(float *)(param_1 + 700);
        local_230 = local_1d8[2] * *(float *)(param_1 + 700);
        local_260 = local_1c8 * *(float *)(param_1 + 0x2c0);
        local_25c = local_1c4 * *(float *)(param_1 + 0x2c0);
        local_258 = local_1c0 * *(float *)(param_1 + 0x2c0);
        local_24c = local_260 + local_238;
        *(float *)(param_1 + 0x5f68) = local_24c;
        local_248 = local_25c + local_234;
        *(float *)(param_1 + 0x5f6c) = local_248;
        local_244 = local_258 + local_230;
        *(float *)(param_1 + 0x5f70) = local_244;
        *(float *)(param_1 + 0x5f74) = local_240;
      }
      else {
        local_24c = local_1c4 * *(float *)(iVar8 + 0xcc) - local_1c0 * *(float *)(iVar8 + 200);
        local_248 = local_1c0 * *(float *)(iVar8 + 0xc4) - local_1c8 * *(float *)(iVar8 + 0xcc);
        local_244 = local_1c8 * *(float *)(iVar8 + 200) - *(float *)(iVar8 + 0xc4) * local_1c4;
        local_238 = local_244 * *(float *)(iVar8 + 200) - local_248 * *(float *)(iVar8 + 0xcc);
        local_234 = local_24c * *(float *)(iVar8 + 0xcc) - *(float *)(iVar8 + 0xc4) * local_244;
        local_230 = local_248 * *(float *)(iVar8 + 0xc4) - *(float *)(iVar8 + 200) * local_24c;
        if (*(float *)(iVar8 + 0xcc) < 0.8) {
          local_234 = local_1c4;
          local_238 = local_1c8;
          uStack_274 = (undefined ***)0x4cdca5;
          FUN_0040f340();
        }
        local_260 = *(float *)(param_1 + 700) * local_1d8[0];
        local_25c = *(float *)(param_1 + 700) * local_1d8[1];
        local_258 = *(float *)(param_1 + 700) * local_1d8[2];
        local_218 = local_238 * *(float *)(param_1 + 0x2c0);
        fStack_214 = local_234 * *(float *)(param_1 + 0x2c0);
        local_210[0] = local_230 * *(float *)(param_1 + 0x2c0);
        local_24c = local_218 + local_260;
        *(float *)(param_1 + 0x5f68) = local_24c;
        local_248 = fStack_214 + local_25c;
        *(float *)(param_1 + 0x5f6c) = local_248;
        local_244 = local_210[0] + local_258;
        *(float *)(param_1 + 0x5f70) = local_244;
        *(float *)(param_1 + 0x5f74) = local_240;
      }
      uStack_274 = *(undefined ****)(iVar8 + 0xc);
      if (-1 < (int)uStack_274) {
        pfStack_278 = (float *)0x4cde28;
        piVar6 = (int *)FUN_004195e0();
        if (piVar6 != (int *)0x0) {
          uStack_274 = (undefined ***)0x4cde3f;
          cVar4 = (**(code **)(*piVar6 + 0x44))();
          if (((cVar4 != '\0') && (0.0 < *param_2)) && (*(int *)(param_1 + 0x338) < 1)) {
            if ((((float)piVar6[0x50] == 1.0) && ((float)piVar6[0x51] == 1.0)) &&
               ((float)piVar6[0x52] == 1.0)) {
              uStack_274 = (undefined ***)(param_1 + 0x40);
              pfStack_278 = &local_260;
              pfStack_27c = (float *)0x4cde9f;
              FUN_00410d10();
              uStack_274 = (undefined ***)&local_260;
              pfStack_278 = &local_24c;
              pfStack_27c = (float *)0x4cdeb1;
              pfVar5 = (float *)FUN_0040f400();
              local_238 = *pfVar5;
              local_234 = pfVar5[1];
              local_230 = pfVar5[2];
              fStack_22c = pfVar5[3];
            }
            else {
              piVar9 = piVar6 + 6;
              piVar11 = aiStack_170;
              for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
                *piVar11 = *piVar9;
                piVar9 = piVar9 + 1;
                piVar11 = piVar11 + 1;
              }
              uStack_274 = (undefined ***)&local_260;
              local_260 = 1.0 / (float)piVar6[0x50];
              local_25c = 1.0 / (float)piVar6[0x51];
              local_258 = 1.0 / (float)piVar6[0x52];
              pfStack_278 = (float *)0x4cdf21;
              FUN_00446cc0();
              piVar6 = piVar6 + 0x16;
              piVar9 = aiStack_90;
              for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
                *piVar9 = *piVar6;
                piVar6 = piVar6 + 1;
                piVar9 = piVar9 + 1;
              }
              uStack_274 = (undefined ***)&local_260;
              pfStack_278 = (float *)0x4cdf43;
              FUN_00446cc0();
              uStack_274 = (undefined ***)(param_1 + 0x40);
              pfStack_278 = &local_260;
              pfStack_27c = (float *)0x4cdf58;
              FUN_00410d10();
              uStack_274 = (undefined ***)&local_260;
              pfStack_278 = &local_24c;
              pfStack_27c = (float *)0x4cdf6e;
              pfVar5 = (float *)FUN_0040f400();
              local_238 = *pfVar5;
              local_234 = pfVar5[1];
              local_230 = pfVar5[2];
              fStack_22c = pfVar5[3];
            }
            if (0.0 < *param_2) {
              local_244 = 1.0 / *param_2;
              local_24c = local_244 * (local_238 - *(float *)(param_1 + 0x40));
              local_248 = (local_234 - *(float *)(param_1 + 0x44)) * local_244;
              uStack_21c = local_240;
              local_244 = local_244 * (local_230 - *(float *)(param_1 + 0x48));
              local_228 = local_24c;
              local_224 = local_248;
              local_220 = local_244;
            }
          }
        }
      }
    }
  }
  if ((0.0 < *(float *)(param_1 + 0x5f60)) &&
     (fVar1 = *(float *)(param_1 + 0x5f60) * 1.5, fVar1 < *(float *)(param_1 + 0x5f70))) {
    if (*(float *)(param_1 + 0x5f70) < fVar1) {
      fVar1 = *(float *)(param_1 + 0x5f70);
    }
    *(float *)(param_1 + 0x5f70) = fVar1;
    fStack_23c = fVar1;
  }
  pfVar5 = (float *)(param_1 + 0x5f68);
  *(float *)(param_1 + 0x6198) = (1.0 - *param_2) * *(float *)(param_1 + 0x6198);
  if ((*(byte *)(param_1 + 0x128) & 1) == 0) {
    fVar1 = 1.0 - (*(float *)(param_1 + 0x5f70) * *(float *)(param_1 + 0x5f70) +
                  *pfVar5 * *pfVar5 + *(float *)(param_1 + 0x5f6c) * *(float *)(param_1 + 0x5f6c)) *
                  0.002 * *param_2;
    *pfVar5 = fVar1 * *pfVar5;
    *(float *)(param_1 + 0x5f6c) = fVar1 * *(float *)(param_1 + 0x5f6c);
    *(float *)(param_1 + 0x5f70) = fVar1 * *(float *)(param_1 + 0x5f70);
  }
  else {
    fVar1 = 1.0 - *param_2 * 0.4;
    *pfVar5 = fVar1 * *pfVar5;
    *(float *)(param_1 + 0x5f6c) = *(float *)(param_1 + 0x5f6c) * fVar1;
    *(float *)(param_1 + 0x5f70) = fVar1 * *(float *)(param_1 + 0x5f70);
    *pfVar5 = *pfVar5 + local_228;
    *(float *)(param_1 + 0x5f6c) = local_224 + *(float *)(param_1 + 0x5f6c);
    *(float *)(param_1 + 0x5f70) = local_220 + *(float *)(param_1 + 0x5f70);
    local_218 = (float)((&DAT_008b84c8)[*(int *)(param_1 + 0x130) * 2] - *(uint *)(param_1 + 0x138))
    ;
    fStack_214 = (float)(((&DAT_008b84cc)[*(int *)(param_1 + 0x130) * 2] - *(int *)(param_1 + 0x13c)
                         ) - (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x130) * 2] <
                                   *(uint *)(param_1 + 0x138)));
    if ((float)((float10)CONCAT44(fStack_214,local_218) / (float10)100000.0) < 0.0) {
      if (*(int *)(param_1 + 0x28) == 0) {
        fVar1 = 1.0 - *param_2 * 0.75;
        fVar2 = fVar1 * *pfVar5;
      }
      else {
        fVar1 = 1.0 - *param_2 * 0.2;
        fVar2 = fVar1 * *pfVar5;
      }
      *pfVar5 = fVar2;
      *(float *)(param_1 + 0x5f6c) = *(float *)(param_1 + 0x5f6c) * fVar1;
      *(float *)(param_1 + 0x5f70) = fVar1 * *(float *)(param_1 + 0x5f70);
    }
  }
  local_208 = *pfVar5 + local_1f8;
  local_204 = *(float *)(param_1 + 0x5f6c) + local_1f4;
  local_200 = *(float *)(param_1 + 0x5f70) + local_1f0;
  local_260 = local_208 * *param_2;
  local_25c = local_204 * *param_2;
  local_258 = local_200 * *param_2;
  pfVar10 = (float *)(param_1 + 0x40);
  local_228 = *pfVar10 + local_260;
  local_224 = *(float *)(param_1 + 0x44) + local_25c;
  local_220 = *(float *)(param_1 + 0x48) + local_258;
  uStack_274 = (undefined ***)pfVar10;
  if (*(int *)(param_1 + 0x28) == 0) {
    pfStack_278 = &local_260;
    pfStack_27c = (float *)0x4ce228;
    uStack_274 = (undefined ***)FUN_004265c0();
    pfStack_278 = (float *)0x4ce237;
    FUN_0073d170();
  }
  else {
    pfStack_278 = &local_260;
    pfStack_27c = (float *)0x4ce243;
    puVar7 = (undefined4 *)FUN_004265c0();
    uStack_140 = *puVar7;
    uStack_13c = puVar7[1];
    uStack_138 = puVar7[2];
    uStack_134 = puVar7[3];
    uStack_274 = (undefined ***)local_a0;
    pfStack_278 = (float *)0x4ce281;
    FUN_006484d0();
    uStack_274 = (undefined ***)aiStack_170;
    pfStack_278 = (float *)0x4ce294;
    FUN_0073d1d0();
    pfStack_278 = (float *)0x4ce29b;
    FUN_006b0750();
  }
  uStack_274 = (undefined ***)&local_208;
  pfStack_278 = &local_260;
  pfStack_27c = (float *)0x4ce2aa;
  uStack_274 = (undefined ***)FUN_004265c0();
  pfStack_278 = (float *)0x4ce2b9;
  FUN_0073d1b0();
  uStack_274 = (undefined ***)0x4ce2ca;
  (**(code **)(*(int *)(param_1 + 0x350) + 8))();
  uStack_274 = (undefined ***)0x4ce2db;
  (**(code **)(*(int *)(param_1 + 0x500) + 8))();
  uStack_274 = (undefined ***)(param_1 + 0x500);
  pfStack_278 = (float *)(param_1 + 0x350);
  pfStack_27c = (float *)(DAT_00a6f3a8 + 0x10);
  pfStack_280 = (float *)auStack_190;
  pfStack_284 = (float *)0x4ce306;
  FUN_0073eae0();
  uStack_274 = (undefined ***)0x4ce311;
  uStack_274 = (undefined ***)FUN_0073d160();
  pfStack_278 = &fStack_1e8;
  pfStack_27c = (float *)0x4ce31f;
  FUN_004265e0();
  local_238 = fStack_1e8 - *pfVar10;
  local_234 = fStack_1e4 - *(float *)(param_1 + 0x44);
  local_230 = fStack_1e0 - *(float *)(param_1 + 0x48);
  if (*(float *)(param_1 + 0x5f60) <= 0.0) {
    fStack_23c = 0.0;
  }
  else {
    fStack_23c = *(float *)(param_1 + 0x5f60);
  }
  fStack_23c = *param_2 * 4.5 + fStack_23c;
  if (fStack_23c < local_230) {
    fStack_1e0 = fStack_23c + *(float *)(param_1 + 0x48);
    local_230 = fStack_23c;
  }
  fStack_23c = 0.0;
  if (*(int *)(param_1 + 0x28) == 1) {
    fStack_23c = *(float *)(param_1 + 0x5fb0) * *param_2;
    local_218 = *(float *)(param_1 + 0x14);
    fStack_214 = -*(float *)(param_1 + 0x10);
  }
  fStack_194 = fStack_23c;
  local_260 = 0.0;
  local_25c = 0.0;
  local_258 = 0.0;
  uStack_274 = (undefined ***)0x4ce3f0;
  FUN_00410da0();
  uStack_274 = appuStack_128;
  appuStack_128[0] = rglCapsule::vftable;
  pfStack_278 = (float *)0x4ce40a;
  FUN_004a2340();
  local_244 = local_230;
  local_24c = local_238;
  local_248 = local_234;
  local_1a4 = fStack_1e4;
  uStack_274 = (undefined ***)local_1d8;
  local_240 = fStack_22c;
  local_1a8 = fStack_1e8;
  local_1a0 = fStack_1e0;
  local_19c = uStack_1dc;
  pfStack_278 = (float *)0x4ce476;
  FUN_004112e0();
  uStack_274 = (undefined ***)auStack_180;
  pfStack_278 = (float *)0x4ce491;
  puVar7 = (undefined4 *)(*(code *)appuStack_128[0][0xc])();
  uStack_108 = *puVar7;
  uStack_104 = puVar7[1];
  uStack_100 = puVar7[2];
  uStack_fc = puVar7[3];
  pfStack_278 = &local_184;
  pfStack_27c = (float *)0x4ce4d3;
  puVar7 = (undefined4 *)(**(code **)(iStack_12c + 0x34))();
  uStack_fc = *puVar7;
  uStack_f8 = puVar7[1];
  uStack_f4 = puVar7[2];
  uStack_f0 = puVar7[3];
  pfStack_27c = (float *)(auStack_262 + -10);
  pfStack_280 = (float *)(auStack_262 + -6);
  pfStack_284 = &fStack_1e0;
  puStack_288 = (undefined1 *)uStack_21c;
  fStack_28c = local_220;
  pfStack_290 = &local_244;
  pfStack_294 = &fStack_254;
  pfStack_298 = (float *)auStack_130;
  afStack_2a0[1] = 7.061713e-39;
  FUN_004cc410();
  if (((local_1f0 - local_230 != 0.0) || (local_1ec - fStack_22c != 0.0)) ||
     (fStack_1e8 - local_228 != 0.0)) {
    local_260 = local_238 - local_24c;
    if (((local_240 - fStack_254 != 0.0) || (fStack_23c - fStack_250 != 0.0)) || (local_260 != 0.0))
    {
      pfStack_27c = &fStack_1b0;
      *(float *)(*(int *)(param_1 + 0x6b0) + 0xa8) =
           *(float *)(*(int *)(param_1 + 0x6b0) + 0xa8) * 4.0;
      pfStack_280 = &local_188;
      pfStack_284 = (float *)0x4ce613;
      pfStack_27c = (float *)FUN_004265c0();
      pfStack_280 = (float *)0x4ce622;
      FUN_0073d170();
      pfStack_27c = (float *)&DAT_02dad250;
      pfStack_280 = (float *)0x4ce632;
      FUN_0073d1b0();
      pfStack_27c = (float *)0x4ce645;
      (**(code **)(*(int *)(param_1 + 0x350) + 8))();
      pfStack_27c = (float *)0x4ce656;
      (**(code **)(*(int *)(param_1 + 0x500) + 8))();
      pfStack_27c = (float *)(param_1 + 0x500);
      pfStack_284 = (float *)(DAT_00a6f3a8 + 0x10);
      puStack_288 = auStack_198;
      fStack_28c = 7.062179e-39;
      pfStack_280 = (float *)(param_1 + 0x350);
      FUN_0073eae0();
      *(float *)(*(int *)(param_1 + 0x6b0) + 0xa8) =
           *(float *)(*(int *)(param_1 + 0x6b0) + 0xa8) * 0.25;
      pfStack_27c = (float *)0x4ce69e;
      pfStack_27c = (float *)FUN_0073d160();
      pfStack_280 = &fStack_254;
      pfStack_284 = (float *)0x4ce6a9;
      FUN_004265e0();
      fVar3 = local_1a8;
      fVar1 = fStack_1b0 - fStack_254;
      fStack_1b0 = fStack_254;
      fVar2 = fStack_1ac - fStack_250;
      fStack_1ac = fStack_250;
      local_1a8 = local_24c;
      *(float *)(param_1 + 0x2ac) = fVar1 + *(float *)(param_1 + 0x2ac);
      *(float *)(param_1 + 0x2b0) = fVar2 + *(float *)(param_1 + 0x2b0);
      *(float *)(param_1 + 0x2b4) = (fVar3 - local_24c) + *(float *)(param_1 + 0x2b4);
      goto LAB_004ce781;
    }
  }
  fStack_1b0 = *pfVar10 + fStack_254;
  fStack_1ac = *(float *)(param_1 + 0x44) + fStack_250;
  local_1a8 = local_24c + *(float *)(param_1 + 0x48);
LAB_004ce781:
  pfStack_280 = (float *)(uint)*param_3;
  pfStack_27c = local_210;
  puStack_288 = (undefined1 *)0x0;
  pfStack_294 = (float *)(auStack_262 + -6);
  local_260 = local_1a8 - local_228;
  pfStack_298 = &fStack_1b0;
  fStack_28c = (float)local_19c;
  pfStack_290 = (float *)local_244;
  afStack_2a0[1] = *param_2;
  afStack_2a0[0] = 7.062705e-39;
  fStack_254 = fStack_1b0;
  fStack_250 = fStack_1ac;
  local_24c = local_1a8;
  local_1a4 = local_248;
  FUN_004bd270();
  pfStack_27c = &fStack_1e0;
  pfStack_280 = (float *)0x4ce807;
  FUN_00644cf0();
  pfStack_27c = (float *)auStack_58;
  pfStack_280 = (float *)0x4ce81a;
  FUN_0073d1d0();
  pfStack_280 = (float *)0x4ce821;
  FUN_006b0750();
  if ((*(byte *)(param_1 + 0x128) & 1) != 0) {
    pfStack_27c = (float *)0x4ce835;
    pfStack_27c = (float *)FUN_0073d1a0();
    pfStack_280 = &local_188;
    pfStack_284 = (float *)0x4ce843;
    FUN_004265e0();
    puStack_288 = auStack_262 + -6;
    fStack_28c = 7.062833e-39;
    pfStack_284 = pfVar5;
    pfStack_27c = (float *)FUN_004265c0();
    pfStack_280 = (float *)0x4ce85d;
    FUN_0073d1b0();
  }
  *pfVar5 = *pfVar5 - local_200;
  *(float *)(param_1 + 0x5f6c) = *(float *)(param_1 + 0x5f6c) - local_1fc;
  *(float *)(param_1 + 0x5f70) = *(float *)(param_1 + 0x5f70) - local_1f8;
  return;
}

