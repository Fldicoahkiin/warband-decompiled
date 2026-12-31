// hkpPredGskfAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Windows 0x699610

void __thiscall FUN_00699610(int param_1,float *param_2,float *param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  LPVOID pvVar11;
  float *pfVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  byte *unaff_EBX;
  int *piStack_3b4;
  int *piStack_3b0;
  float local_390;
  float local_38c;
  undefined1 *local_388;
  float *local_384;
  float local_380;
  float local_37c;
  float **local_378;
  float *local_374;
  float fStack_370;
  float fStack_36c;
  float fStack_368;
  float fStack_364;
  float fStack_360;
  float fStack_35c;
  float fStack_358;
  float fStack_354;
  float *local_350;
  float *pfStack_34c;
  undefined4 uStack_348;
  int iStack_344;
  undefined4 uStack_340;
  float fStack_2f0;
  float fStack_2e0;
  float afStack_2dc [3];
  uint local_2d0;
  uint local_2cc;
  uint local_2c8;
  uint local_2c4;
  undefined4 local_2c0;
  int local_2bc;
  undefined1 local_2b0 [180];
  undefined1 auStack_1fc [44];
  float fStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  undefined1 local_150 [332];
  
  pvVar11 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar1 = "TtGsk";
    uVar9 = rdtsc();
    puVar1[1] = (int)uVar9;
    *(undefined4 **)((int)pvVar11 + 4) = puVar1 + 3;
  }
  if (*(float *)(param_4 + 0x50) == *(float *)(param_1 + 0x18)) {
LAB_006997cd:
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_4 + 0x54);
    fVar2 = param_2[2];
    fVar3 = param_3[2];
    local_380 = *(float *)((int)fVar2 + 0x40) - *(float *)((int)fVar2 + 0x50);
    local_37c = *(float *)((int)fVar2 + 0x44) - *(float *)((int)fVar2 + 0x54);
    local_378 = (float **)(*(float *)((int)fVar2 + 0x48) - *(float *)((int)fVar2 + 0x58));
    local_390 = *(float *)((int)fVar3 + 0x50) - *(float *)((int)fVar3 + 0x40);
    local_38c = *(float *)((int)fVar3 + 0x54) - *(float *)((int)fVar3 + 0x44);
    local_388 = (undefined1 *)(*(float *)((int)fVar3 + 0x58) - *(float *)((int)fVar3 + 0x48));
    fVar5 = *(float *)(param_4 + 0x58) * *(float *)((int)fVar2 + 0x5c);
    fVar6 = *(float *)(param_4 + 0x58) * *(float *)((int)fVar3 + 0x5c);
    fVar10 = fVar5 * local_380 + fVar6 * local_390;
    fVar8 = local_38c * fVar6 + local_37c * fVar5;
    fVar7 = (float)local_388 * fVar6 + (float)local_378 * fVar5;
    pfVar12 = (float *)(param_1 + 0x20);
    fVar2 = fVar6 * *(float *)((int)fVar3 + 0x9c) * *(float *)((int)fVar3 + 0xa0) +
            *(float *)((int)fVar2 + 0xa0) * *(float *)((int)fVar2 + 0x9c) * fVar5;
    pfVar4 = *(float **)(param_4 + 0x60);
    fVar3 = (*(float *)(param_1 + 0x2c) -
            (fVar8 * *(float *)(param_1 + 0x24) + fVar10 * *pfVar12 +
            fVar7 * *(float *)(param_1 + 0x28))) - fVar2;
    if ((*pfVar4 < fVar3) && (*(float *)(param_1 + 0x1c) * 0.5 < fVar3)) {
      *(float *)(param_1 + 0x2c) = fVar3;
      if (*(char *)(param_1 + 0x32) != '\0') {
        FUN_00701220(param_1 + 0x30,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_5 + 4));
      }
      goto LAB_00699daf;
    }
    if (pfVar4[4] != 0.0) {
      pfStack_34c = param_3;
      uStack_340 = *(undefined4 *)(param_1 + 8);
      uStack_348 = 0;
      local_350 = param_2;
      iStack_344 = param_4;
      fVar5 = pfVar4[6] * *(float *)(param_1 + 0x1c);
      fVar6 = *(float *)(param_1 + 0x2c) + pfVar4[7] * *(float *)(param_1 + 0x1c);
      if (fVar5 < fVar6) {
        fVar6 = fVar5;
      }
      fStack_2f0 = fVar3;
      fStack_2e0 = fVar10;
      afStack_2dc[0] = fVar8;
      afStack_2dc[1] = fVar7;
      afStack_2dc[2] = fVar2;
      if ((NAN(fVar6) || NAN(fVar3)) || fVar6 < fVar3 == (fVar6 == fVar3)) {
        fVar3 = pfVar4[10] * *(float *)(param_1 + 0x1c);
        fVar2 = pfVar4[0xb] * *(float *)(param_1 + 0x1c) + *(float *)(param_1 + 0x2c);
        if (fVar3 < fVar2) {
          fVar2 = fVar3;
        }
        FUN_00716310(&local_350,*(undefined4 *)(param_1 + 0x1c),fVar6,fVar2,param_1 + 0xc,pfVar12,
                     param_5);
        goto LAB_00699d9e;
      }
    }
    if (pfVar4[3] < fVar3) {
      *(float *)(param_1 + 0x2c) = fVar3;
      fStack_1b8 = *(float *)(param_4 + 4);
      fStack_1c0 = (float)((int *)*param_2)[4];
      fStack_1bc = *(float *)((int)*param_3 + 0x10);
      fStack_1b4 = fStack_1c0 + fStack_1b8 + fStack_1bc;
      fStack_1b4 = fStack_1b4 * fStack_1b4;
      fStack_1d0 = *pfVar12;
      uStack_1cc = *(undefined4 *)(param_1 + 0x24);
      uStack_1c8 = *(undefined4 *)(param_1 + 0x28);
      uStack_1c4 = *(undefined4 *)(param_1 + 0x2c);
      pbVar13 = (byte *)(param_1 + 0x30);
      if (*(byte *)(param_1 + 0x32) != 0) {
        (**(code **)(*(int *)*param_2 + 0x3c))
                  (param_1 + 0x34 + (uint)*(byte *)(param_1 + 0x32) * 8,*(byte *)(param_1 + 0x30),
                   &local_2d0);
        pfVar12 = (float *)param_2[2];
        fVar2 = pfVar12[1];
        fVar3 = *pfVar12;
        fVar5 = pfVar12[2];
        fStack_368 = pfVar12[5];
        fStack_36c = pfVar12[4];
        fStack_360 = pfVar12[7];
        fStack_364 = pfVar12[6];
        fVar6 = pfVar12[9];
        fVar7 = pfVar12[8];
        local_390 = pfVar12[0xb];
        fVar8 = pfVar12[10];
        local_388 = (undefined1 *)pfVar12[0xd];
        local_38c = pfVar12[0xc];
        local_380 = pfVar12[0xf];
        local_384 = (float *)pfVar12[0xe];
        uVar15 = (uint)*unaff_EBX;
        iVar14 = uVar15 - 1;
        pfVar12 = afStack_2dc + iVar14 * 4 + 2;
        while( true ) {
          fStack_370 = pfVar12[-2];
          iVar14 = iVar14 + -1;
          local_374 = (float *)pfVar12[-1];
          local_378 = (float **)*pfVar12;
          pfVar12[-2] = local_38c +
                        (float)local_378 * fVar7 +
                        fStack_370 * fVar3 + (float)local_374 * fStack_36c;
          pfVar12[-1] = fVar6 * (float)local_378 +
                        fVar2 * fStack_370 + fStack_368 * (float)local_374 + (float)local_388;
          *pfVar12 = (float)local_378 * fVar8 + fStack_370 * fVar5 + fStack_364 * (float)local_374 +
                     (float)local_384;
          pfVar12[1] = 0.0;
          if (iVar14 < 0) break;
          pfVar12 = pfVar12 + -4;
        }
        (**(code **)(*piStack_3b0 + 0x3c))
                  ((int)piStack_3b4 + uVar15 * 2,unaff_EBX[1],afStack_2dc + uVar15 * 4);
        pfVar12 = (float *)param_3[2];
        local_37c = pfVar12[1];
        local_380 = *pfVar12;
        local_374 = (float *)pfVar12[3];
        local_378 = (float **)pfVar12[2];
        local_38c = pfVar12[5];
        local_390 = pfVar12[4];
        local_384 = (float *)pfVar12[7];
        local_388 = (undefined1 *)pfVar12[6];
        fStack_35c = pfVar12[9];
        fStack_360 = pfVar12[8];
        fStack_354 = pfVar12[0xb];
        fStack_358 = pfVar12[10];
        fVar2 = pfVar12[0xd];
        fVar3 = pfVar12[0xc];
        fVar5 = pfVar12[0xe];
        iVar14 = unaff_EBX[1] - 1;
        pfVar12 = afStack_2dc + uVar15 * 4 + iVar14 * 4 + 2;
        do {
          fStack_364 = pfVar12[-2];
          iVar14 = iVar14 + -1;
          fStack_36c = pfVar12[-1];
          fStack_368 = *pfVar12;
          pfVar12[-2] = fVar3 + fStack_368 * fStack_360 +
                                fStack_364 * local_380 + fStack_36c * local_390;
          pfVar12[-1] = fStack_35c * fStack_368 + local_38c * fStack_36c + local_37c * fStack_364 +
                        fVar2;
          *pfVar12 = fStack_368 * fStack_358 +
                     fStack_364 * (float)local_378 + (float)local_388 * fStack_36c + fVar5;
          pfVar12[1] = 0.0;
          pfVar12 = pfVar12 + -4;
        } while (-1 < iVar14);
        pbVar13 = unaff_EBX;
      }
      FUN_00702c00(pbVar13,&local_2d0,0,param_5,*(undefined4 *)(param_1 + 8));
      goto LAB_00699daf;
    }
  }
  else {
    if (*(int *)(*(int *)(param_4 + 0x60) + 0x10) != 0) {
      local_38c = param_2[1];
      local_390 = *param_2;
      local_388 = local_150;
      local_380 = *param_3;
      local_378 = &local_350;
      local_374 = param_3;
      local_37c = param_3[1];
      local_384 = param_2;
      FUN_00757220((int)param_2[2] + 0x40,*(undefined4 *)(param_4 + 0x50),local_150);
      FUN_00757220((int)param_3[2] + 0x40,*(undefined4 *)(param_4 + 0x50),&local_350);
      local_2d0 = (uint)*(byte *)(param_1 + 0x14);
      local_2cc = (uint)*(byte *)(param_1 + 0x15);
      local_2c8 = *(byte *)(param_1 + 0x16) & 0xf;
      local_2c4 = (uint)(*(byte *)(param_1 + 0x16) >> 4);
      local_2c0 = 0;
      local_2bc = 0;
      (**(code **)(*(int *)*param_2 + 0x3c))(param_1 + 0xc,local_2d0,local_2b0);
      (**(code **)(*piStack_3b4 + 0x3c))
                (param_1 + 0xc + (int)afStack_2dc[0] * 2,afStack_2dc[1],auStack_1fc);
      FUN_0069fc10(&local_390,&local_380,**(undefined4 **)(param_4 + 0x60),&local_2d0,param_1 + 0x20
                  );
      if (local_2bc != 0) {
        FUN_00707830(param_1 + 0xc);
      }
      goto LAB_006997cd;
    }
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_4 + 0x54);
  }
LAB_00699d9e:
  FUN_006a0a30(param_2,param_3,param_4,param_5);
LAB_00699daf:
  pvVar11 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar9 = rdtsc();
    puVar1[1] = (int)uVar9;
    *(undefined4 **)((int)pvVar11 + 4) = puVar1 + 3;
  }
  return;
}

