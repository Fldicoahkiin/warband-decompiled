// hkpGskBaseAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Windows 0x6a0090

void FUN_006a0090(int *param_1,int *param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  undefined8 uVar6;
  float fVar7;
  LPVOID pvVar8;
  int iVar9;
  undefined1 auStack_282 [6];
  undefined1 local_27c [8];
  byte local_274;
  byte local_273;
  byte local_272;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_208;
  float fStack_204;
  float local_200 [2];
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  float fStack_1bc;
  int *piStack_1b8;
  int *piStack_1b4;
  int iStack_19c;
  undefined4 uStack_198;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined1 local_170 [180];
  undefined1 auStack_bc [184];
  
  pvVar8 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar1 = "TtGsk";
    uVar6 = rdtsc();
    puVar1[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar1 + 3;
  }
  iVar9 = *param_1;
  iVar2 = *param_2;
  FUN_006450c0(param_1[2],param_2[2]);
  if (*(int *)(iVar2 + 0xc) == 3) {
    FUN_007053e0(iVar9,iVar2,local_200);
  }
  else {
    FUN_007051b0(iVar9,iVar2,local_200);
  }
  local_18c = (uint)local_273;
  local_190 = (uint)local_274;
  piVar3 = (int *)*param_1;
  piVar4 = (int *)*param_2;
  local_188 = local_272 & 0xf;
  local_184 = (uint)(local_272 >> 4);
  local_180 = 0;
  local_17c = 0;
  (**(code **)(*piVar3 + 0x3c))(local_27c,local_190,local_170);
  (**(code **)(*piVar4 + 0x3c))(auStack_282 + iStack_19c * 2 + -6,uStack_198,auStack_bc);
  iVar9 = FUN_00709bd0(piVar3,piVar4,&fStack_218,auStack_282 + -6);
  if (iVar9 == 0) {
    FUN_00707920(auStack_282 + -6,&fStack_268);
    FUN_00646270(param_1[2],&fStack_268);
    fStack_248 = (fStack_248 - (float)piVar3[4]) - (float)piVar4[4];
    if (fStack_248 < *(float *)(param_3 + 4)) {
      fVar7 = -(float)piVar3[4];
      fStack_258 = fStack_258 + fVar7 * fStack_268;
      fStack_254 = fStack_264 * fVar7 + fStack_254;
      fStack_250 = fStack_260 * fVar7 + fStack_250;
      fStack_24c = fStack_24c + fStack_25c * fVar7;
      fVar7 = -fStack_248;
      fStack_26c = (fStack_258 + fVar7 * fStack_268) - fStack_1e8;
      fStack_1e4 = (fStack_264 * fVar7 + fStack_254) - fStack_1e4;
      fStack_270 = (fStack_260 * fVar7 + fStack_250) - fStack_1e0;
      fStack_238 = fStack_1e4 * fStack_214 + fStack_26c * fStack_218 + fStack_270 * fStack_210;
      fStack_234 = local_200[0] * fStack_270 + fStack_208 * fStack_26c + fStack_204 * fStack_1e4;
      piStack_1b8 = param_1;
      pfVar5 = (float *)param_2[2];
      piStack_1b4 = param_2;
      fStack_230 = fStack_270 * fStack_1f0 + fStack_1f4 * fStack_1e4 + fStack_1f8 * fStack_26c;
      uStack_22c = 0;
      fStack_1d8 = fStack_234 * pfVar5[4] + fStack_238 * *pfVar5 + fStack_230 * pfVar5[8] +
                   pfVar5[0xc];
      fStack_1d4 = pfVar5[9] * fStack_230 + pfVar5[1] * fStack_238 + pfVar5[5] * fStack_234 +
                   pfVar5[0xd];
      fStack_1d0 = fStack_230 * pfVar5[10] + pfVar5[6] * fStack_234 + pfVar5[2] * fStack_238 +
                   pfVar5[0xe];
      uStack_1cc = 0;
      uStack_1c8 = uStack_228;
      uStack_1c4 = uStack_224;
      uStack_1c0 = uStack_220;
      fStack_1bc = fStack_248;
      (**(code **)(*param_4 + 4))(&fStack_1d8);
    }
  }
  pvVar8 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar6 = rdtsc();
    puVar1[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar1 + 3;
  }
  return;
}

