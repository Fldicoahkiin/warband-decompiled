// hkpSimpleCollisionResponse::solveSingleContact(hkContactPoint const&, float, hkpSimpleConstraintUtilCollideParams&, hkpMotion*, hkpMotion*, hkpDynamicsContactMgr*, hkpSimpleCollisionResponse::SolveSingleOutput&)  Windows 0x6dfec0

void FUN_006dfec0(float *param_1,float param_2,undefined4 param_3,int *param_4,int *param_5,
                 int *param_6,float *param_7)

{
  int iVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  bool bVar5;
  float10 fVar6;
  int *piStack_364;
  undefined1 *puStack_360;
  int *piStack_35c;
  undefined1 *puStack_358;
  undefined1 *puStack_354;
  float fStack_344;
  float local_33c [2];
  float fStack_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float fStack_320;
  float fStack_31c;
  float afStack_318 [5];
  float fStack_304;
  float fStack_300;
  undefined4 uStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  int iStack_2b8;
  int iStack_2b4;
  int iStack_2b0;
  int iStack_2ac;
  int iStack_2a8;
  int iStack_2a4;
  int iStack_2a0;
  int iStack_29c;
  int iStack_298;
  int iStack_294;
  int iStack_290;
  int iStack_28c;
  int iStack_288;
  int iStack_284;
  int iStack_280;
  int iStack_27c;
  undefined1 auStack_278 [8];
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  undefined1 local_260 [48];
  int local_230;
  int local_22c;
  int local_228;
  int *local_224;
  undefined1 auStack_218 [4];
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  undefined1 auStack_204 [32];
  float afStack_1e4 [4];
  int iStack_1d4;
  int iStack_1d0;
  int iStack_1cc;
  int *piStack_1c8;
  undefined1 auStack_1bc [440];
  
  local_230 = param_4[0x30];
  local_22c = param_4[0x31];
  local_228 = param_4[0x32];
  local_224 = (int *)param_4[0x33];
  puStack_354 = local_260;
  fVar2 = (param_2 - (float)param_4[0x17]) * (float)param_4[0x1b];
  local_33c[0] = 1.0 - fVar2;
  local_330 = local_33c[0] * (float)param_4[0x14] + (float)param_4[0x18] * fVar2;
  local_32c = (float)param_4[0x19] * fVar2 + (float)param_4[0x15] * local_33c[0];
  local_328 = (float)param_4[0x1a] * fVar2 + (float)param_4[0x16] * local_33c[0];
  local_324 = local_33c[0] * (float)param_4[0x17] + (float)param_4[0x1b] * fVar2;
  local_270 = *param_1 - local_330;
  local_26c = param_1[1] - local_32c;
  local_268 = param_1[2] - local_328;
  local_264 = param_1[3] - local_324;
  puStack_358 = (undefined1 *)0x6dffb1;
  (**(code **)(*param_4 + 0x28))();
  iStack_1d4 = param_5[0x30];
  iStack_1d0 = param_5[0x31];
  iStack_1cc = param_5[0x32];
  piStack_1c8 = (int *)param_5[0x33];
  fVar2 = (param_2 - (float)param_5[0x17]) * (float)param_5[0x1b];
  fVar3 = 1.0 - fVar2;
  puStack_358 = auStack_204;
  fStack_334 = (float)param_5[0x18] * fVar2 + fVar3 * (float)param_5[0x14];
  local_330 = (float)param_5[0x19] * fVar2 + (float)param_5[0x15] * fVar3;
  local_32c = (float)param_5[0x1a] * fVar2 + (float)param_5[0x16] * fVar3;
  local_328 = fVar3 * (float)param_5[0x17] + (float)param_5[0x1b] * fVar2;
  fStack_214 = *param_1 - fStack_334;
  fStack_210 = param_1[1] - local_330;
  fStack_20c = param_1[2] - local_32c;
  fStack_208 = param_1[3] - local_328;
  piStack_35c = (int *)0x6e0099;
  local_224 = param_4 + 4;
  (**(code **)(*param_5 + 0x28))();
  iStack_298 = param_4[0x34];
  iStack_294 = param_4[0x35];
  iStack_290 = param_4[0x36];
  iStack_28c = param_4[0x37];
  iStack_288 = param_4[0x38];
  iStack_284 = param_4[0x39];
  iStack_280 = param_4[0x3a];
  iStack_27c = param_4[0x3b];
  iStack_2b8 = param_5[0x34];
  iStack_2b4 = param_5[0x35];
  iStack_2b0 = param_5[0x36];
  iStack_2ac = param_5[0x37];
  iStack_2a8 = param_5[0x38];
  iStack_2a4 = param_5[0x39];
  iStack_2a0 = param_5[0x3a];
  iStack_29c = param_5[0x3b];
  fStack_2cc = (float)param_4[0x1b];
  fStack_2d8 = fStack_2cc * ((float)param_4[0x18] - (float)param_4[0x14]);
  fStack_2d4 = ((float)param_4[0x19] - (float)param_4[0x15]) * fStack_2cc;
  fStack_2d0 = ((float)param_4[0x1a] - (float)param_4[0x16]) * fStack_2cc;
  fStack_2cc = fStack_2cc * ((float)param_4[0x1b] - (float)param_4[0x17]);
  fStack_2bc = (float)param_4[0x1b];
  fStack_2c8 = fStack_2bc * (float)param_4[0x28];
  fStack_2c4 = (float)param_4[0x29] * fStack_2bc;
  fStack_2c0 = (float)param_4[0x2a] * fStack_2bc;
  fStack_2bc = fStack_2bc * (float)param_4[0x2b];
  fStack_2ec = (float)param_5[0x1b];
  fStack_2f8 = fStack_2ec * ((float)param_5[0x18] - (float)param_5[0x14]);
  fStack_2f4 = ((float)param_5[0x19] - (float)param_5[0x15]) * fStack_2ec;
  fStack_2f0 = ((float)param_5[0x1a] - (float)param_5[0x16]) * fStack_2ec;
  fStack_2ec = fStack_2ec * ((float)param_5[0x1b] - (float)param_5[0x17]);
  fStack_2dc = (float)param_5[0x1b];
  fStack_2e8 = fStack_2dc * (float)param_5[0x28];
  fStack_2e4 = (float)param_5[0x29] * fStack_2dc;
  fStack_2e0 = (float)param_5[0x2a] * fStack_2dc;
  fStack_2dc = fStack_2dc * (float)param_5[0x2b];
  local_328 = param_1[4];
  local_324 = param_1[5];
  fStack_320 = param_1[6];
  fStack_31c = param_1[7];
  fVar2 = ABS(param_1[4]);
  fVar3 = ABS(param_1[5]);
  local_33c[0] = ABS(param_1[6]);
  bVar5 = fVar2 <= fVar3;
  fStack_344 = fVar2;
  if (!bVar5) {
    fStack_344 = fVar3;
  }
  uVar4 = 2;
  if (local_33c[0] < fStack_344) {
    uVar4 = (uint)(fVar3 < fVar2);
  }
  afStack_318[3] = 0.0;
  afStack_318[2] = 0.0;
  afStack_318[1] = 0.0;
  afStack_318[0] = 0.0;
  afStack_318[bVar5] = param_1[uVar4 + 4];
  afStack_318[uVar4] = -param_1[bVar5 + 4];
  piStack_1c8 = param_5 + 4;
  if (afStack_318[2] * afStack_318[2] +
      afStack_318[0] * afStack_318[0] + afStack_318[1] * afStack_318[1] == 0.0) {
    fStack_344 = 0.0;
  }
  else {
    piStack_35c = (int *)0x6e03bd;
    fVar6 = (float10)FUN_00623ff0();
    fStack_344 = 1.0 / (float)fVar6;
  }
  afStack_318[0] = fStack_344 * afStack_318[0];
  piStack_35c = &iStack_2b8;
  puStack_360 = auStack_218;
  piStack_364 = &iStack_298;
  afStack_318[1] = afStack_318[1] * fStack_344;
  afStack_318[2] = afStack_318[2] * fStack_344;
  afStack_318[3] = fStack_344 * afStack_318[3];
  fStack_304 = afStack_318[0] * param_1[6] - afStack_318[2] * param_1[4];
  local_33c[0] = afStack_318[1] * param_1[4] - param_1[5] * afStack_318[0];
  afStack_318[4] = afStack_318[2] * param_1[5] - param_1[6] * afStack_318[1];
  uStack_2fc = 0;
  fStack_300 = local_33c[0];
  (**(code **)(*param_6 + 0x38))(param_1,auStack_278);
  FUN_007ab850(&iStack_28c,&local_22c,local_33c,auStack_1bc);
  fVar6 = (float10)FUN_007ac4b0(auStack_1bc,param_3,&iStack_2ac,&fStack_2cc);
  puStack_354 = (undefined1 *)(float)fVar6;
  iVar1 = *param_6;
  *param_7 = (float)puStack_354;
  (**(code **)(iVar1 + 0x3c))(param_1,puStack_354,&iStack_28c,&iStack_2ac,&local_22c,&fStack_2cc);
  FUN_007ac2a0(&iStack_1d4,&fStack_304,&fStack_2e4,&piStack_364);
  FUN_007ac2a0(&iStack_1d4,&fStack_2c4,&local_324,afStack_1e4);
  param_7[1] = (float)piStack_364;
  param_7[2] = afStack_1e4[0];
  if ((char)param_4[2] != '\x05') {
    (**(code **)(*param_4 + 0x40))(&fStack_2c4);
    (**(code **)(*param_4 + 0x44))(&iStack_2b8);
  }
  if ((char)param_5[2] != '\x05') {
    (**(code **)(*param_5 + 0x40))(&fStack_2e4);
    (**(code **)(*param_5 + 0x44))(&fStack_2d8);
  }
  return;
}

