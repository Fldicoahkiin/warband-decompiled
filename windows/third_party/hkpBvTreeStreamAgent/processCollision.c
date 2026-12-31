// hkpBvTreeStreamAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Windows 0x6845f0

void FUN_006845f0(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  LPVOID pvVar10;
  char *pcVar11;
  undefined4 uVar12;
  float *pfVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  float unaff_EDI;
  undefined4 uVar20;
  float fVar21;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  float fStack_36c;
  float fStack_368;
  float fStack_364;
  float fStack_360;
  float fStack_35c;
  float fStack_358;
  float fStack_354;
  float local_350;
  float local_34c;
  float local_348;
  undefined4 local_344;
  float fStack_340;
  float fStack_33c;
  float fStack_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float fStack_320;
  float fStack_31c;
  float fStack_318;
  float local_314;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  float fStack_304;
  float fStack_300;
  int iStack_2f8;
  undefined1 auStack_2f4 [3];
  undefined1 uStack_2f1;
  float fStack_2f0;
  int local_2ec;
  undefined4 *local_2e0;
  undefined4 *local_2dc;
  undefined4 local_2d8;
  int local_2d4;
  undefined4 local_2d0;
  undefined1 local_2c0 [80];
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  undefined1 local_260 [44];
  undefined4 uStack_234;
  int iStack_230;
  int iStack_22c;
  int iStack_228;
  undefined4 *local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214 [132];
  
  pvVar10 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar1 = "LtBvTree3";
    puVar1[3] = "StQueryTree";
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar10 + 4) = puVar1 + 4;
  }
  local_2d0 = *(undefined4 *)(local_2ec + 8);
  iVar2 = param_1[2];
  local_2d8 = 0;
  local_2e0 = param_1;
  local_2dc = param_2;
  local_2d4 = param_3;
  local_330 = *(float *)(iVar2 + 0x40) - *(float *)(iVar2 + 0x50);
  iVar3 = param_2[2];
  local_32c = *(float *)(iVar2 + 0x44) - *(float *)(iVar2 + 0x54);
  local_328 = *(float *)(iVar2 + 0x48) - *(float *)(iVar2 + 0x58);
  local_324 = *(float *)(iVar2 + 0x4c) - *(float *)(iVar2 + 0x5c);
  local_37c = *(float *)(iVar3 + 0x54) - *(float *)(iVar3 + 0x44);
  local_378 = *(float *)(iVar3 + 0x58) - *(float *)(iVar3 + 0x48);
  local_374 = *(float *)(iVar3 + 0x5c) - *(float *)(iVar3 + 0x4c);
  fVar21 = *(float *)(param_3 + 0x58) * *(float *)(iVar2 + 0x5c);
  local_314 = *(float *)(param_3 + 0x58) * *(float *)(iVar3 + 0x5c);
  local_270 = fVar21 * local_330 + local_314 * (*(float *)(iVar3 + 0x50) - *(float *)(iVar3 + 0x40))
  ;
  local_26c = local_37c * local_314 + local_32c * fVar21;
  local_268 = local_378 * local_314 + local_328 * fVar21;
  local_264 = local_314 * *(float *)(iVar3 + 0x9c) * *(float *)(iVar3 + 0xa0) +
              *(float *)(iVar2 + 0xa0) * *(float *)(iVar2 + 0x9c) * fVar21;
  FUN_006450c0(iVar2,iVar3);
  local_220 = local_214;
  local_218 = 0x80000080;
  local_214[0] = 0xffffffff;
  local_21c = 1;
  FUN_00644ed0(local_2c0);
  pfVar13 = (float *)param_2[2];
  iVar2 = param_1[2];
  local_350 = local_270 * *pfVar13 + local_26c * pfVar13[1] + local_268 * pfVar13[2];
  local_34c = pfVar13[6] * local_268 + pfVar13[5] * local_26c + pfVar13[4] * local_270;
  local_348 = local_270 * pfVar13[8] + pfVar13[9] * local_26c + pfVar13[10] * local_268;
  local_344 = 0;
  if (*(int *)(*(int *)(param_3 + 0x60) + 0x10) == 0) {
    local_334 = *(float *)(param_3 + 4) * 0.5;
    (**(code **)(*(int *)*param_1 + 0x1c))(local_260,local_334,&local_370);
    fStack_33c = fStack_36c - local_37c;
    fStack_338 = fStack_368 - local_378;
    local_334 = fStack_364 - local_374;
    local_330 = fStack_360 - local_370;
  }
  else {
    local_314 = *(float *)(param_3 + 4) * 0.5 +
                (*(float *)(iVar2 + 0x9c) + pfVar13[0x27]) * *(float *)(iVar2 + 0xa0) +
                pfVar13[0x27] * pfVar13[0x27] * pfVar13[0x28];
    (**(code **)(*(int *)*param_1 + 0x1c))(local_260,local_314,&local_370);
    pfVar4 = (float *)param_2[2];
    fStack_340 = *(float *)(param_3 + 4) * 0.5 + *(float *)(iVar2 + 0xa0) + unaff_EDI;
    fVar21 = *(float *)(iVar2 + 0x50) - pfVar4[0xc];
    fStack_320 = *(float *)(iVar2 + 0x54) - pfVar4[0xd];
    fStack_2f0 = *(float *)(iVar2 + 0x58) - pfVar4[0xe];
    fVar6 = fVar21 * *pfVar4 + fStack_320 * pfVar4[1] + fStack_2f0 * pfVar4[2];
    fVar7 = pfVar4[6] * fStack_2f0 + pfVar4[4] * fVar21 + pfVar4[5] * fStack_320;
    fVar21 = fVar21 * pfVar4[8] + pfVar4[9] * fStack_320 + pfVar4[10] * fStack_2f0;
    if (local_37c <= fVar6 - fStack_340) {
      local_37c = fVar6 - fStack_340;
    }
    if (local_378 <= fVar7 - fStack_340) {
      local_378 = fVar7 - fStack_340;
    }
    if (local_374 <= fVar21 - fStack_340) {
      local_374 = fVar21 - fStack_340;
    }
    if (local_370 <= 0.0 - fStack_340) {
      local_370 = 0.0 - fStack_340;
    }
    if (fStack_340 + fVar6 <= fStack_36c) {
      fStack_36c = fStack_340 + fVar6;
    }
    if (fVar7 + fStack_340 <= fStack_368) {
      fStack_368 = fVar7 + fStack_340;
    }
    if (fVar21 + fStack_340 <= fStack_364) {
      fStack_364 = fVar21 + fStack_340;
    }
    if (fStack_340 + 0.0 <= fStack_360) {
      fStack_360 = fStack_340 + 0.0;
    }
    fStack_33c = fStack_36c - local_37c;
    fStack_338 = fStack_368 - local_378;
    local_334 = fStack_364 - local_374;
    local_330 = fStack_360 - local_370;
    if (0.0 < pfVar13[0x27]) {
      fStack_340 = pfVar13[0x17] * *(float *)(param_3 + 0x58);
      fStack_35c = fStack_35c +
                   fStack_340 *
                   ((fVar7 - pfVar13[0x21]) * pfVar13[0x26] -
                   (fVar21 - pfVar13[0x22]) * pfVar13[0x25]);
      fStack_358 = fStack_340 *
                   ((fVar21 - pfVar13[0x22]) * pfVar13[0x24] -
                   (fVar6 - pfVar13[0x20]) * pfVar13[0x26]) + fStack_358;
      fStack_354 = fStack_340 *
                   ((fVar6 - pfVar13[0x20]) * pfVar13[0x25] -
                   pfVar13[0x24] * (fVar7 - pfVar13[0x21])) + fStack_354;
      local_350 = fStack_340 * 0.0 + 0.0;
    }
    if (fStack_35c <= 0.0) {
      fStack_30c = fStack_35c;
    }
    else {
      fStack_30c = 0.0;
    }
    if (fStack_358 <= 0.0) {
      fStack_308 = fStack_358;
    }
    else {
      fStack_308 = 0.0;
    }
    if (fStack_354 <= 0.0) {
      fStack_304 = fStack_354;
    }
    else {
      fStack_304 = 0.0;
    }
    if (local_350 <= 0.0) {
      fStack_300 = local_350;
    }
    else {
      fStack_300 = 0.0;
    }
    if (0.0 <= fStack_35c) {
      fStack_31c = fStack_35c;
    }
    else {
      fStack_31c = 0.0;
    }
    if (0.0 <= fStack_358) {
      fStack_318 = fStack_358;
    }
    else {
      fStack_318 = 0.0;
    }
    if (0.0 <= fStack_354) {
      local_314 = fStack_354;
    }
    else {
      local_314 = 0.0;
    }
    if (0.0 <= local_350) {
      fStack_310 = local_350;
    }
    else {
      fStack_310 = 0.0;
    }
    local_37c = fStack_30c + local_37c;
    local_378 = fStack_308 + local_378;
    local_374 = fStack_304 + local_374;
    local_370 = fStack_300 + local_370;
    fStack_36c = fStack_31c + fStack_36c;
    fStack_368 = fStack_318 + fStack_368;
    fStack_364 = fStack_364 + local_314;
    fStack_360 = fStack_310 + fStack_360;
  }
  pfVar13 = (float *)(iStack_2f8 + 0x10);
  if (pfVar13 != (float *)0x0) {
    fVar21 = *pfVar13;
    if ((NAN(fVar21) || NAN(local_37c)) || fVar21 < local_37c == (fVar21 == local_37c)) {
      bVar18 = 0;
    }
    else {
      bVar18 = 8;
    }
    fVar21 = *(float *)(iStack_2f8 + 0x14);
    if ((NAN(fVar21) || NAN(local_378)) || fVar21 < local_378 == (fVar21 == local_378)) {
      bVar16 = 0;
    }
    else {
      bVar16 = 4;
    }
    if (local_374 < *(float *)(iStack_2f8 + 0x18)) {
      bVar14 = 0;
    }
    else {
      bVar14 = 2;
    }
    if (*(float *)(iStack_2f8 + 0x20) < fStack_36c) {
      bVar19 = 0;
    }
    else {
      bVar19 = 8;
    }
    if (*(float *)(iStack_2f8 + 0x24) < fStack_368) {
      bVar17 = 0;
    }
    else {
      bVar17 = 4;
    }
    if (*(float *)(iStack_2f8 + 0x28) < fStack_364) {
      bVar15 = 0;
    }
    else {
      bVar15 = 2;
    }
    if ((byte)((bVar15 | bVar17 | bVar19) & (bVar14 | bVar16 | bVar18)) == 0xe) {
      bVar9 = true;
      goto LAB_00685250;
    }
    if (fStack_35c <= 0.0) {
      fVar21 = fStack_35c;
    }
    else {
      fVar21 = 0.0;
    }
    if (fStack_358 <= 0.0) {
      fVar6 = fStack_358;
    }
    else {
      fVar6 = 0.0;
    }
    if (fStack_354 <= 0.0) {
      fVar7 = fStack_354;
    }
    else {
      fVar7 = 0.0;
    }
    if (local_350 <= 0.0) {
      fVar8 = local_350;
    }
    else {
      fVar8 = 0.0;
    }
    fStack_31c = fStack_35c;
    if (fStack_35c < 0.0) {
      fStack_31c = 0.0;
    }
    fStack_318 = fStack_358;
    if (fStack_358 < 0.0) {
      fStack_318 = 0.0;
    }
    local_314 = fStack_354;
    if (fStack_354 < 0.0) {
      local_314 = 0.0;
    }
    if (0.0 <= local_350) {
      fStack_310 = local_350;
    }
    else {
      fStack_310 = 0.0;
    }
    fStack_340 = *(float *)(param_3 + 4) * 0.5;
    fStack_35c = fStack_31c * -2.0;
    fStack_358 = fStack_318 * -2.0;
    fStack_354 = local_314 * -2.0;
    local_350 = fStack_310 * -2.0;
    fStack_33c = fStack_33c * 0.4;
    fStack_338 = fStack_338 * 0.4;
    local_334 = local_334 * 0.4;
    local_330 = local_330 * 0.4;
    fStack_30c = fVar21 * -2.0;
    if (fStack_33c <= fVar21 * -2.0) {
      fStack_30c = fStack_33c;
    }
    fStack_308 = fVar6 * -2.0;
    if (fStack_338 <= fVar6 * -2.0) {
      fStack_308 = fStack_338;
    }
    fStack_304 = fVar7 * -2.0;
    if (local_334 <= fVar7 * -2.0) {
      fStack_304 = local_334;
    }
    fStack_300 = fVar8 * -2.0;
    if (local_330 <= fVar8 * -2.0) {
      fStack_300 = local_330;
    }
    fStack_33c = -fStack_33c;
    fStack_338 = -fStack_338;
    local_334 = -local_334;
    local_330 = -local_330;
    if (fStack_35c <= fStack_33c) {
      fStack_35c = fStack_33c;
    }
    if (fStack_358 <= fStack_338) {
      fStack_358 = fStack_338;
    }
    if (fStack_354 <= local_334) {
      fStack_354 = local_334;
    }
    if (local_350 <= local_330) {
      local_350 = local_330;
    }
    local_37c = fStack_35c + (local_37c - fStack_340);
    local_378 = fStack_358 + (local_378 - fStack_340);
    local_374 = fStack_354 + (local_374 - fStack_340);
    local_370 = local_350 + (local_370 - fStack_340);
    fStack_36c = fStack_30c + fStack_36c + fStack_340;
    fStack_368 = fStack_308 + fStack_368 + fStack_340;
    fStack_364 = fStack_304 + fStack_364 + fStack_340;
    fStack_360 = fStack_300 + fStack_340 + fStack_360;
    *pfVar13 = local_37c;
    *(float *)(iStack_2f8 + 0x14) = local_378;
    *(float *)(iStack_2f8 + 0x18) = local_374;
    *(float *)(iStack_2f8 + 0x1c) = local_370;
    *(float *)(iStack_2f8 + 0x20) = fStack_36c;
    *(float *)(iStack_2f8 + 0x24) = fStack_368;
    *(float *)(iStack_2f8 + 0x28) = fStack_364;
    *(float *)(iStack_2f8 + 0x2c) = fStack_360;
  }
  (**(code **)(*(int *)*param_2 + 0x30))(&local_37c,&iStack_22c);
  bVar9 = false;
LAB_00685250:
  pvVar10 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar1 = "StNarrow";
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar10 + 4) = puVar1 + 3;
  }
  if (bVar9) {
    uVar12 = (**(code **)(*(int *)*param_2 + 0x10))();
    uVar20 = 0;
  }
  else {
    pcVar11 = (char *)(**(code **)(*DAT_02dad1f0 + 100))
                                (&uStack_2f1,
                                 ((((int)(iStack_228 + (iStack_228 >> 0x1f & 3U)) >> 2) -
                                  *(int *)(iStack_2f8 + 0x34)) + 1) * 0x200);
    if (*pcVar11 == '\0') {
      DAT_02dad1f0[1] = 1;
      pvVar10 = TlsGetValue(DAT_02dad244);
      puVar1 = *(undefined4 **)((int)pvVar10 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar10 + 0xc)) {
        *puVar1 = &DAT_007c0b54;
        uVar5 = rdtsc();
        puVar1[1] = (int)uVar5;
        *(undefined4 **)((int)pvVar10 + 4) = puVar1 + 3;
      }
      if (iStack_22c < 0) {
        return;
      }
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(uStack_234,iStack_22c * 4,0x18);
      return;
    }
    local_348 = (float)((uint)local_348 & 0xffffff00);
    if (1 < iStack_230) {
      FUN_00685970(uStack_234,0,iStack_230 + -1,local_348);
    }
    uVar12 = (**(code **)(*(int *)*param_2 + 0x10))();
    uVar20 = uStack_234;
  }
  FUN_006fe0b0((int)fStack_300 + 0x30,0,auStack_2f4,uVar12,uVar20,param_4);
  pvVar10 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar1 = &DAT_007c0b54;
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar10 + 4) = puVar1 + 3;
  }
  if (-1 < iStack_22c) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(uStack_234,iStack_22c * 4,0x18);
  }
  return;
}

