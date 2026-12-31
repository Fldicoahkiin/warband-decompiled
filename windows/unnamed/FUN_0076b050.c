// FUN_0076b050  Windows 0x76b050

float10 __thiscall FUN_0076b050(int param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined *puVar12;
  int iStack_298;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  float fStack_26c;
  int iStack_268;
  float local_264;
  float local_260;
  float fStack_25c;
  float fStack_258;
  float local_254;
  float local_250;
  float fStack_24c;
  float fStack_248;
  float local_244;
  float local_234;
  float afStack_230 [2];
  float local_228;
  float local_224;
  float fStack_220;
  float fStack_21c;
  float local_218;
  float local_214;
  undefined1 local_210 [524];
  
  iVar8 = 0;
  if (*(char *)(param_1 + 0x195) == '\0') {
    FUN_00651c90(local_210,0x200);
    uVar11 = *(undefined4 *)(param_1 + 400);
    puVar12 = &DAT_0084b4a0;
    FUN_00651600("No index available (");
    FUN_00651710(uVar11);
    FUN_00651600(puVar12);
    iVar4 = (**(code **)(*DAT_02dad2d0 + 0xc))
                      (3,0xe0e7,local_210,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                       0x13a);
    if (iVar4 != 0) {
      pcVar2 = (code *)swi(3);
      fVar9 = (float10)(*pcVar2)();
      return fVar9;
    }
    FUN_00651520();
  }
  local_218 = 3.40282e+38;
  local_214 = 3.40282e+38;
  local_228 = 3.40282e+38;
  local_260 = DAT_02dad250;
  local_224 = 3.40282e+38;
  local_250 = DAT_02dad250;
  local_264 = 3.40282e+38;
  local_254 = DAT_02dad25c;
  local_244 = DAT_02dad25c;
  fStack_25c = DAT_02dad254;
  fStack_258 = DAT_02dad258;
  fStack_24c = DAT_02dad254;
  fStack_248 = DAT_02dad258;
  if (*(int *)(param_1 + 0x188) == 3) {
    FUN_00768600(*(undefined4 *)(param_1 + 0x20),0);
    uVar3 = (uint)&fStack_26c & -(uint)(fStack_26c != 0.0);
    while (uVar3 != 0) {
      iVar8 = *(int *)((*(uint *)((int)fStack_26c + 0x14 + iStack_268 * 4) & 0xfffffffc) + 0x38);
      if (*(int *)((int)fStack_26c + 0x38) != iVar8) {
        iVar4 = *(int *)(param_1 + 0x38);
        iVar5 = *(int *)((int)fStack_26c + 0x38) * 0x10;
        pfVar6 = (float *)(iVar5 + iVar4);
        pfVar7 = (float *)(iVar8 * 0x10 + iVar4);
        fVar1 = (pfVar6[2] * param_2[2] +
                *pfVar6 * *param_2 + *(float *)(iVar5 + 4 + iVar4) * param_2[1]) *
                (pfVar7[2] * param_2[2] + pfVar7[1] * param_2[1] + *pfVar7 * *param_2);
        if (!NAN(fVar1) && fVar1 < 0.0 != (fVar1 == 0.0)) {
          fStack_280 = pfVar6[1] * pfVar7[2] - pfVar7[1] * pfVar6[2];
          fStack_27c = *pfVar7 * pfVar6[2] - *pfVar6 * pfVar7[2];
          fStack_278 = pfVar7[1] * *pfVar6 - *pfVar7 * pfVar6[1];
          fStack_274 = 0.0;
          fStack_290 = fStack_278 * param_2[1] - fStack_27c * param_2[2];
          fStack_28c = fStack_280 * param_2[2] - *param_2 * fStack_278;
          fStack_288 = *param_2 * fStack_27c - fStack_280 * param_2[1];
          fStack_284 = 0.0;
          if (fStack_288 * fStack_288 + fStack_28c * fStack_28c + fStack_290 * fStack_290 != 0.0) {
            fVar9 = (float10)FUN_00623ff0();
            fStack_284 = 1.0 / (float)fVar9;
            fStack_290 = fStack_284 * fStack_290;
            fStack_28c = fStack_28c * fStack_284;
            fStack_288 = fStack_288 * fStack_284;
            fStack_284 = fStack_284 * 0.0;
            fStack_280 = fStack_28c * param_2[2] - fStack_288 * param_2[1];
            fStack_27c = fStack_288 * *param_2 - fStack_290 * param_2[2];
            fStack_278 = fStack_290 * param_2[1] - *param_2 * fStack_28c;
            fStack_274 = 0.0;
            if (fStack_280 * fStack_280 + fStack_27c * fStack_27c + fStack_278 * fStack_278 != 0.0)
            {
              fVar9 = (float10)FUN_00623ff0();
              fStack_274 = 1.0 / (float)fVar9;
              fStack_280 = fStack_274 * fStack_280;
              fStack_27c = fStack_27c * fStack_274;
              fStack_278 = fStack_278 * fStack_274;
              fStack_274 = fStack_274 * 0.0;
              fVar9 = (float10)FUN_007683e0(&fStack_290,&fStack_220,&fStack_21c);
              fVar10 = (float10)FUN_007683e0(&fStack_280,&local_234,afStack_230);
              fVar1 = (float)fVar9 * (float)fVar10;
              if (fVar1 < local_264) {
                local_260 = fStack_290;
                fStack_25c = fStack_28c;
                fStack_258 = fStack_288;
                local_254 = fStack_284;
                local_250 = fStack_280;
                fStack_24c = fStack_27c;
                fStack_248 = fStack_278;
                local_244 = fStack_274;
                local_218 = (fStack_21c + fStack_220) * 0.5;
                local_214 = (afStack_230[0] + local_234) * 0.5;
                local_264 = fVar1;
                local_228 = (float)fVar9;
                local_224 = (float)fVar10;
              }
            }
          }
        }
      }
      FUN_007673b0();
      uVar3 = (uint)&fStack_26c & -(uint)(fStack_26c != 0.0);
    }
  }
  else if ((*(int *)(param_1 + 0x188) == 2) && (iStack_298 = 0, 0 < *(int *)(param_1 + 0x3c))) {
    do {
      fStack_280 = *(float *)(*(int *)(param_1 + 0x38) + iVar8);
      iVar4 = *(int *)(param_1 + 0x38) + iVar8;
      fStack_27c = *(float *)(iVar4 + 4);
      fStack_278 = *(float *)(iVar4 + 8);
      fStack_274 = *(float *)(iVar4 + 0xc);
      fStack_290 = fStack_278 * param_2[1] - fStack_27c * param_2[2];
      fStack_28c = fStack_280 * param_2[2] - *param_2 * fStack_278;
      fStack_288 = *param_2 * fStack_27c - fStack_280 * param_2[1];
      fStack_284 = 0.0;
      fVar1 = fStack_26c;
      if (fStack_288 * fStack_288 + fStack_290 * fStack_290 + fStack_28c * fStack_28c != 0.0) {
        fVar9 = (float10)FUN_00623ff0();
        fStack_284 = 1.0 / (float)fVar9;
        fStack_290 = fStack_284 * fStack_290;
        fStack_28c = fStack_28c * fStack_284;
        fStack_288 = fStack_288 * fStack_284;
        fStack_284 = fStack_284 * 0.0;
        fVar9 = (float10)FUN_007683e0(&fStack_280,&local_234,afStack_230);
        fStack_26c = (float)fVar9;
        fVar9 = (float10)FUN_007683e0(&fStack_290,&fStack_220,&fStack_21c);
        fVar1 = fStack_26c * (float)fVar9;
        if (fVar1 < local_264) {
          local_260 = fStack_280;
          fStack_25c = fStack_27c;
          fStack_258 = fStack_278;
          local_254 = fStack_274;
          local_250 = fStack_290;
          fStack_24c = fStack_28c;
          fStack_248 = fStack_288;
          local_244 = fStack_284;
          local_228 = fStack_26c;
          local_218 = (afStack_230[0] + local_234) * 0.5;
          local_214 = (fStack_21c + fStack_220) * 0.5;
          local_264 = fVar1;
          local_224 = (float)fVar9;
        }
      }
      fStack_26c = fVar1;
      iStack_298 = iStack_298 + 1;
      iVar8 = iVar8 + 0x10;
    } while (iStack_298 < *(int *)(param_1 + 0x3c));
  }
  param_4[0xc] = local_218 * local_260;
  param_4[0xd] = fStack_25c * local_218;
  param_4[0xe] = fStack_258 * local_218;
  param_4[0xf] = local_254 * local_218;
  param_4[0xc] = param_4[0xc] + local_214 * local_250;
  param_4[0xd] = fStack_24c * local_214 + param_4[0xd];
  param_4[0xe] = fStack_248 * local_214 + param_4[0xe];
  param_4[0xf] = local_214 * local_244 + param_4[0xf];
  fVar1 = param_2[3];
  param_4[0xc] = param_4[0xc] - fVar1 * *param_2;
  param_4[0xd] = param_4[0xd] - param_2[1] * fVar1;
  param_4[0xe] = param_4[0xe] - fVar1 * param_2[2];
  param_4[0xf] = param_4[0xf] - param_2[3] * fVar1;
  *param_4 = local_260;
  param_4[1] = fStack_25c;
  param_4[2] = fStack_258;
  param_4[3] = local_254;
  param_4[4] = local_250;
  param_4[5] = fStack_24c;
  param_4[6] = fStack_248;
  param_4[7] = local_244;
  param_4[8] = *param_2;
  param_4[9] = param_2[1];
  param_4[10] = param_2[2];
  param_4[0xb] = param_2[3];
  *param_3 = local_228 * 0.5;
  param_3[1] = local_224 * 0.5;
  param_3[2] = 0.0;
  param_3[3] = 0.0;
  return (float10)local_264;
}

