// hkpBvTreeAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Windows 0x6874d0

void __thiscall FUN_006874d0(int param_1,int *param_2,undefined4 *param_3,int *param_4,int param_5)

{
  int *piVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  uint uVar9;
  char *pcVar10;
  float fVar11;
  float *pfVar12;
  float fVar13;
  undefined4 uVar14;
  int *piVar15;
  byte bVar16;
  byte bVar17;
  int *piVar18;
  int iVar19;
  float *pfVar20;
  byte bVar21;
  byte bVar22;
  int iVar23;
  uint uVar24;
  undefined4 *unaff_ESI;
  float *pfVar25;
  byte bVar26;
  byte bVar27;
  int iVar28;
  float *pfVar29;
  float *pfStack_744;
  float *pfStack_740;
  float *local_73c;
  float fStack_738;
  float local_734;
  float *local_730;
  float local_72c;
  undefined4 local_728;
  float *pfStack_724;
  float *pfStack_71c;
  float local_718;
  float fStack_714;
  float *local_710;
  float fStack_70c;
  float fStack_708;
  float fStack_704;
  float fStack_700;
  float *pfStack_6fc;
  float fStack_6f8;
  float fStack_6f4;
  float *local_6f0;
  float *local_6ec;
  float local_6e8;
  float fStack_6e4;
  float *local_6e0;
  float local_6dc;
  float local_6d8;
  float *local_6d4;
  int iStack_6d0;
  float *pfStack_6cc;
  float fStack_6c8;
  float local_6c4;
  float *local_6c0;
  float *local_6bc;
  float local_6b8;
  float fStack_6b4;
  float *pfStack_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  int *piStack_6a4;
  int *piStack_6a0;
  undefined4 local_694;
  undefined4 *puStack_690;
  undefined1 local_680 [48];
  undefined4 uStack_650;
  int *piStack_64c;
  int aiStack_648 [2];
  undefined4 uStack_640;
  undefined4 *puStack_63c;
  undefined1 auStack_62c [512];
  float *pfStack_42c;
  float fStack_428;
  int iStack_424;
  undefined1 *local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined1 local_414 [504];
  undefined1 auStack_21c [536];
  
  local_6c4 = (float)param_1;
  pvVar7 = TlsGetValue(DAT_02dad244);
  puVar8 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar8 = "LtBvTree";
    puVar8[3] = "StQueryTree";
    uVar2 = rdtsc();
    local_734 = (float)uVar2;
    puVar8[1] = local_734;
    *(undefined4 **)((int)pvVar7 + 4) = puVar8 + 4;
  }
  local_694 = *(undefined4 *)(param_5 + 4);
  local_420 = local_414;
  local_41c = 0;
  local_418 = 0x80000080;
  FUN_006450c0(param_3[2],param_2[2]);
  iVar28 = param_2[2];
  iVar23 = param_3[2];
  local_6c0 = (float *)(*(float *)(iVar28 + 0x40) - *(float *)(iVar28 + 0x50));
  local_6bc = (float *)(*(float *)(iVar28 + 0x44) - *(float *)(iVar28 + 0x54));
  local_6b8 = *(float *)(iVar28 + 0x48) - *(float *)(iVar28 + 0x58);
  local_6f0 = (float *)(*(float *)(iVar23 + 0x50) - *(float *)(iVar23 + 0x40));
  local_6ec = (float *)(*(float *)(iVar23 + 0x54) - *(float *)(iVar23 + 0x44));
  local_6e8 = *(float *)(iVar23 + 0x58) - *(float *)(iVar23 + 0x48);
  fVar11 = (float)param_4[0x16] * *(float *)(iVar28 + 0x5c);
  fVar13 = (float)param_4[0x16] * *(float *)(iVar23 + 0x5c);
  local_730 = (float *)(fVar13 * (float)local_6f0 + fVar11 * (float)local_6c0);
  local_72c = (float)local_6ec * fVar13 + (float)local_6bc * fVar11;
  local_728 = fVar13 * local_6e8 + fVar11 * local_6b8;
  if (DAT_008677ec == '\0') {
    local_718 = 0.0;
  }
  else {
    local_718 = (float)(param_1 + 0x20);
  }
  pfVar29 = (float *)param_3[2];
  local_6e0 = (float *)(local_72c * pfVar29[1] + (float)local_730 * *pfVar29 +
                       local_728 * pfVar29[2]);
  local_6dc = pfVar29[6] * local_728 + pfVar29[5] * local_72c + pfVar29[4] * (float)local_730;
  local_6d8 = pfVar29[8] * (float)local_730 + pfVar29[9] * local_72c + pfVar29[10] * local_728;
  local_6d4 = (float *)0x0;
  if (*(int *)(param_4[0x18] + 0x10) == 0) {
    local_73c = (float *)((float)param_4[1] * 0.5);
    (**(code **)(*(int *)*param_2 + 0x1c))(local_680,local_73c,&local_710);
    pfStack_6cc = (float *)(fStack_70c - (float)pfStack_71c);
    fStack_6c8 = fStack_708 - local_718;
    local_6c4 = fStack_704 - fStack_714;
    local_6c0 = (float *)(fStack_700 - (float)local_710);
  }
  else {
    local_734 = pfVar29[0x27] * pfVar29[0x27] * pfVar29[0x28];
    local_73c = (float *)((float)param_4[1] * 0.5 +
                         (*(float *)(iVar28 + 0x9c) + pfVar29[0x27]) * *(float *)(iVar28 + 0xa0) +
                         local_734);
    (**(code **)(*(int *)*param_2 + 0x1c))(local_680,local_73c,&local_710);
    pfVar25 = (float *)param_3[2];
    fVar11 = (float)param_4[1] * 0.5 + *(float *)(iVar28 + 0xa0) + (float)pfStack_740;
    piStack_6a4 = (int *)(*(float *)(iVar28 + 0x50) - pfVar25[0xc]);
    fVar13 = *(float *)(iVar28 + 0x54) - pfVar25[0xd];
    fVar3 = *(float *)(iVar28 + 0x58) - pfVar25[0xe];
    fVar4 = fVar13 * pfVar25[1] + (float)piStack_6a4 * *pfVar25 + fVar3 * pfVar25[2];
    fVar5 = pfVar25[6] * fVar3 + pfVar25[4] * (float)piStack_6a4 + pfVar25[5] * fVar13;
    fVar13 = fVar3 * pfVar25[10] + pfVar25[9] * fVar13 + pfVar25[8] * (float)piStack_6a4;
    pfStack_6fc = (float *)(fVar4 - fVar11);
    fStack_6f8 = fVar5 - fVar11;
    fStack_6f4 = fVar13 - fVar11;
    local_6f0 = (float *)(0.0 - fVar11);
    if ((float)pfStack_71c <= (float)pfStack_6fc) {
      pfStack_71c = pfStack_6fc;
    }
    if (local_718 <= fStack_6f8) {
      local_718 = fStack_6f8;
    }
    if (fStack_714 <= fStack_6f4) {
      fStack_714 = fStack_6f4;
    }
    if ((float)local_710 <= (float)local_6f0) {
      local_710 = local_6f0;
    }
    if (fVar11 + fVar4 <= fStack_70c) {
      fStack_70c = fVar11 + fVar4;
    }
    if (fVar5 + fVar11 <= fStack_708) {
      fStack_708 = fVar5 + fVar11;
    }
    if (fVar13 + fVar11 <= fStack_704) {
      fStack_704 = fVar13 + fVar11;
    }
    if (fVar11 + 0.0 <= fStack_700) {
      fStack_700 = fVar11 + 0.0;
    }
    pfStack_6cc = (float *)(fStack_70c - (float)pfStack_71c);
    fStack_6c8 = fStack_708 - local_718;
    local_6c4 = fStack_704 - fStack_714;
    local_6c0 = (float *)(fStack_700 - (float)local_710);
    if (0.0 < pfVar29[0x27]) {
      pfStack_6fc = (float *)(fVar4 - pfVar29[0x20]);
      fStack_6f8 = fVar5 - pfVar29[0x21];
      fStack_6f4 = fVar13 - pfVar29[0x22];
      fVar11 = pfVar29[0x17] * (float)param_4[0x16];
      local_6ec = (float *)((float)local_6ec +
                           fVar11 * (fStack_6f8 * pfVar29[0x26] - fStack_6f4 * pfVar29[0x25]));
      local_6e8 = fVar11 * (fStack_6f4 * pfVar29[0x24] - (float)pfStack_6fc * pfVar29[0x26]) +
                  local_6e8;
      fStack_6e4 = fVar11 * ((float)pfStack_6fc * pfVar29[0x25] - pfVar29[0x24] * fStack_6f8) +
                   fStack_6e4;
      local_6e0 = (float *)(fVar11 * 0.0 + 0.0);
    }
    if ((float)local_6ec <= 0.0) {
      local_73c = local_6ec;
    }
    else {
      local_73c = (float *)0x0;
    }
    if (local_6e8 <= 0.0) {
      fStack_738 = local_6e8;
    }
    else {
      fStack_738 = 0.0;
    }
    if (fStack_6e4 <= 0.0) {
      local_734 = fStack_6e4;
    }
    else {
      local_734 = 0.0;
    }
    if ((float)local_6e0 <= 0.0) {
      local_730 = local_6e0;
    }
    else {
      local_730 = (float *)0x0;
    }
    if (0.0 <= (float)local_6ec) {
      local_6bc = local_6ec;
    }
    else {
      local_6bc = (float *)0x0;
    }
    if (0.0 <= local_6e8) {
      local_6b8 = local_6e8;
    }
    else {
      local_6b8 = 0.0;
    }
    if (0.0 <= fStack_6e4) {
      fStack_6b4 = fStack_6e4;
    }
    else {
      fStack_6b4 = 0.0;
    }
    if (0.0 <= (float)local_6e0) {
      pfStack_6b0 = local_6e0;
    }
    else {
      pfStack_6b0 = (float *)0x0;
    }
    pfStack_71c = (float *)((float)local_73c + (float)pfStack_71c);
    local_718 = fStack_738 + local_718;
    fStack_714 = local_734 + fStack_714;
    local_710 = (float *)((float)local_730 + (float)local_710);
    fStack_70c = (float)local_6bc + fStack_70c;
    fStack_708 = local_6b8 + fStack_708;
    fStack_704 = fStack_704 + fStack_6b4;
    fStack_700 = (float)pfStack_6b0 + fStack_700;
  }
  if (pfStack_724 != (float *)0x0) {
    fVar11 = *pfStack_724;
    if ((NAN(fVar11) || NAN((float)pfStack_71c)) ||
        fVar11 < (float)pfStack_71c == (fVar11 == (float)pfStack_71c)) {
      bVar26 = 0;
    }
    else {
      bVar26 = 8;
    }
    fVar11 = pfStack_724[1];
    if ((NAN(fVar11) || NAN(local_718)) || fVar11 < local_718 == (fVar11 == local_718)) {
      bVar21 = 0;
    }
    else {
      bVar21 = 4;
    }
    if (fStack_714 < pfStack_724[2]) {
      bVar16 = 0;
    }
    else {
      bVar16 = 2;
    }
    if (pfStack_724[4] < fStack_70c) {
      bVar22 = 0;
    }
    else {
      bVar22 = 8;
    }
    if (pfStack_724[5] < fStack_708) {
      bVar27 = 0;
    }
    else {
      bVar27 = 4;
    }
    if (pfStack_724[6] < fStack_704) {
      bVar17 = 0;
    }
    else {
      bVar17 = 2;
    }
    iVar28 = iStack_424;
    if ((byte)((bVar17 | bVar27 | bVar22) & (bVar16 | bVar21 | bVar26)) == 0xe)
    goto joined_r0x006887e9;
    if ((float)local_6ec <= 0.0) {
      pfStack_6fc = local_6ec;
    }
    else {
      pfStack_6fc = (float *)0x0;
    }
    if (local_6e8 <= 0.0) {
      fVar11 = local_6e8;
    }
    else {
      fVar11 = 0.0;
    }
    if (fStack_6e4 <= 0.0) {
      fVar13 = fStack_6e4;
    }
    else {
      fVar13 = 0.0;
    }
    if ((float)local_6e0 <= 0.0) {
      pfVar29 = local_6e0;
    }
    else {
      pfVar29 = (float *)0x0;
    }
    local_6bc = local_6ec;
    if ((float)local_6ec < 0.0) {
      local_6bc = (float *)0x0;
    }
    local_6b8 = local_6e8;
    if (local_6e8 < 0.0) {
      local_6b8 = 0.0;
    }
    fStack_6b4 = fStack_6e4;
    if (fStack_6e4 < 0.0) {
      fStack_6b4 = 0.0;
    }
    if (0.0 <= (float)local_6e0) {
      pfStack_6b0 = local_6e0;
    }
    else {
      pfStack_6b0 = (float *)0x0;
    }
    fVar3 = (float)param_4[1] * 0.5;
    local_6ec = (float *)((float)local_6bc * -2.0);
    local_6e8 = local_6b8 * -2.0;
    fStack_6e4 = fStack_6b4 * -2.0;
    local_6e0 = (float *)((float)pfStack_6b0 * -2.0);
    local_73c = (float *)((float)pfStack_6fc * -2.0);
    pfStack_6fc = (float *)((float)pfStack_6cc * 0.4);
    fStack_6f8 = fStack_6c8 * 0.4;
    fStack_6f4 = local_6c4 * 0.4;
    local_6f0 = (float *)((float)local_6c0 * 0.4);
    if ((float)pfStack_6fc <= (float)local_73c) {
      local_73c = pfStack_6fc;
    }
    fStack_738 = fVar11 * -2.0;
    if (fStack_6f8 <= fVar11 * -2.0) {
      fStack_738 = fStack_6f8;
    }
    local_734 = fVar13 * -2.0;
    if (fStack_6f4 <= fVar13 * -2.0) {
      local_734 = fStack_6f4;
    }
    local_730 = (float *)((float)pfVar29 * -2.0);
    if ((float)local_6f0 <= (float)pfVar29 * -2.0) {
      local_730 = local_6f0;
    }
    pfStack_6cc = (float *)-(float)pfStack_6fc;
    fStack_6c8 = -fStack_6f8;
    local_6c4 = -fStack_6f4;
    local_6c0 = (float *)-(float)local_6f0;
    if ((float)local_6ec <= (float)pfStack_6cc) {
      local_6ec = pfStack_6cc;
    }
    if (local_6e8 <= fStack_6c8) {
      local_6e8 = fStack_6c8;
    }
    if (fStack_6e4 <= local_6c4) {
      fStack_6e4 = local_6c4;
    }
    if ((float)local_6e0 <= (float)local_6c0) {
      local_6e0 = local_6c0;
    }
    pfStack_71c = (float *)((float)local_6ec + ((float)pfStack_71c - fVar3));
    local_718 = local_6e8 + (local_718 - fVar3);
    fStack_714 = fStack_6e4 + (fStack_714 - fVar3);
    local_710 = (float *)((float)local_6e0 + ((float)local_710 - fVar3));
    fStack_70c = (float)local_73c + fStack_70c + fVar3;
    fStack_708 = fStack_738 + fStack_708 + fVar3;
    fStack_704 = local_734 + fStack_704 + fVar3;
    fStack_700 = (float)local_730 + fVar3 + fStack_700;
    *pfStack_724 = (float)pfStack_71c;
    pfStack_724[1] = local_718;
    pfStack_724[2] = fStack_714;
    pfStack_724[3] = (float)local_710;
    pfStack_724[4] = fStack_70c;
    pfStack_724[5] = fStack_708;
    pfStack_724[6] = fStack_704;
    pfStack_724[7] = fStack_700;
  }
  (**(code **)(*(int *)*param_3 + 0x30))(&pfStack_71c,&pfStack_42c);
  piStack_64c = (int *)(**(code **)(*(int *)*param_3 + 0x10))();
  uStack_640 = param_3[2];
  puStack_63c = param_3;
  if (DAT_02daf4e0 == '\0') {
    local_6d4 = (float *)((uint)local_6d4 & 0xffffff00);
    if (1 < (int)fStack_428) {
      FUN_00685970(pfStack_42c,0,(int)fStack_428 + -1,local_6d4);
    }
    fVar11 = fStack_428;
    pfVar20 = pfStack_42c;
    pfVar25 = *(float **)(param_1 + 0xc);
    uVar14 = *(undefined4 *)(param_1 + 8);
    pfStack_724 = pfVar25 + *(int *)(param_1 + 0x10) * 3;
    pfVar29 = pfStack_42c + (int)fStack_428;
    local_73c = (float *)0x0;
    fStack_738 = 0.0;
    local_734 = -0.0;
    piVar15 = TlsGetValue(DAT_02dad240);
    pfVar12 = (float *)piVar15[8];
    uVar24 = (int)fVar11 * 0xc + 0x10U & 0xfffffff0;
    uVar9 = (int)pfVar12 + uVar24;
    local_6d4 = pfVar12;
    if ((uint)piVar15[0xb] < uVar9) {
      pfVar12 = (float *)(**(code **)(*piVar15 + 0x14))(uVar24);
    }
    else {
      piVar15[8] = uVar9;
    }
    local_734 = (float)((uint)fVar11 | 0x80000000);
    local_73c = pfVar12;
    local_730 = pfVar12;
    if ((int)((uint)fVar11 & 0x3fffffff) < (int)fStack_428) {
      fVar11 = (float)(((uint)fVar11 & 0x3fffffff) * 2);
      fVar13 = fStack_428;
      if ((int)fStack_428 < (int)fVar11) {
        fVar13 = fVar11;
      }
      FUN_00645390(&local_73c,fVar13,0xc);
    }
    fStack_738 = fStack_428;
    piStack_6a4 = piStack_64c;
    pfStack_744 = local_73c;
    pfVar12 = local_73c;
    iVar28 = iStack_6d0;
    if (pfVar25 != pfStack_724) {
      do {
        if (pfVar20 == pfVar29) {
          iVar28 = iStack_6d0;
          if (pfVar25 != pfStack_724) {
            do {
              if (pfVar25[2] != 0.0) {
                (**(code **)(*(int *)pfVar25[2] + 0x1c))(piStack_6a0);
              }
              pfVar25 = pfVar25 + 3;
              iVar28 = iStack_6d0;
            } while (pfVar25 != pfStack_724);
          }
          break;
        }
        piVar15 = (int *)*pfVar20;
        piVar1 = (int *)*pfVar25;
        if (piVar15 == piVar1) {
          *pfVar12 = (float)piVar1;
          pfVar12[1] = pfVar25[1];
          pfVar12[2] = pfVar25[2];
          pfVar12 = pfVar12 + 3;
          pfVar25 = pfVar25 + 3;
          pfVar20 = pfVar20 + 1;
          pfStack_744 = pfVar12;
        }
        else if (piVar15 < piVar1) {
          uStack_650 = (**(code **)(*piStack_64c + 0x14))(piVar15,auStack_62c);
          piStack_64c = piVar15;
          pcVar10 = (char *)(**(code **)(*(int *)(param_4[2] + 0xc) + 4))
                                      ((int)&local_728 + 3,param_4,param_2,param_3,uStack_6ac,
                                       *pfVar20);
          if (*pcVar10 == '\0') {
            fVar11 = (float)FUN_0069f7d0();
            pfStack_744[2] = fVar11;
          }
          else {
            local_6d4 = *(float **)(aiStack_648[0] + 0xc);
            iVar23 = *param_4;
            iVar28 = iVar23 + 0x5a0;
            if (param_4[4] == 0) {
              iVar28 = iVar23 + 0x1a0;
            }
            fVar11 = (float)(**(code **)(iVar23 + 0x9a0 +
                                        (uint)*(byte *)(*(int *)(*param_2 + 0xc) * 0x20 + iVar28 +
                                                       (int)local_6d4) * 0x14))
                                      (param_2,aiStack_648,param_4,uVar14);
            pfStack_744[2] = fVar11;
          }
          *pfStack_744 = *pfVar20;
          pfVar12 = pfStack_744 + 3;
          pfVar20 = pfVar20 + 1;
          pfStack_744 = pfVar12;
        }
        else {
          if (pfVar25[2] != 0.0) {
            (**(code **)(*(int *)pfVar25[2] + 0x1c))(piStack_6a0);
            pfVar12 = pfStack_744;
          }
          pfVar25 = pfVar25 + 3;
        }
        iVar28 = iStack_6d0;
      } while (pfVar25 != pfStack_724);
    }
    for (; iStack_6d0 = iVar28, pfVar20 != pfVar29; pfVar20 = pfVar20 + 1) {
      piVar15 = (int *)*pfVar20;
      uStack_650 = (**(code **)(*piStack_64c + 0x14))(piVar15,auStack_62c);
      piStack_64c = piVar15;
      pcVar10 = (char *)(**(code **)(*(int *)(param_4[2] + 0xc) + 4))
                                  ((int)&local_728 + 3,param_4,param_2,param_3,uStack_6ac,*pfVar20);
      if (*pcVar10 == '\0') {
        fVar11 = (float)FUN_0069f7d0();
        pfStack_744[2] = fVar11;
      }
      else {
        iVar23 = *param_4;
        iVar28 = iVar23 + 0x5a0;
        if (param_4[4] == 0) {
          iVar28 = iVar23 + 0x1a0;
        }
        fVar11 = (float)(**(code **)(iVar23 + 0x9a0 +
                                    (uint)*(byte *)(*(int *)(*param_2 + 0xc) * 0x20 + iVar28 +
                                                   *(int *)(aiStack_648[0] + 0xc)) * 0x14))
                                  (param_2,aiStack_648,param_4,uVar14);
        pfStack_744[2] = fVar11;
      }
      *pfStack_744 = *pfVar20;
      pfStack_744 = pfStack_744 + 3;
      iVar28 = iStack_6d0;
    }
    uVar9 = *(uint *)(iVar28 + 0x14) & 0x3fffffff;
    if ((int)uVar9 < (int)fStack_738) {
      if (-1 < (int)*(uint *)(iVar28 + 0x14)) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(*(undefined4 *)(iVar28 + 0xc),uVar9 * 0xc,0x18);
      }
      TlsGetValue(DAT_02dad240);
      uVar14 = FUN_00645ab0((int)fStack_738 * 0xc,0x18);
      *(undefined4 *)(iVar28 + 0xc) = uVar14;
      *(uint *)(iVar28 + 0x14) = *(uint *)(iVar28 + 0x14) & 0x40000000 | (uint)fStack_738;
    }
    pfVar25 = local_730;
    pfVar29 = *(float **)(iVar28 + 0xc);
    *(float *)(iVar28 + 0x10) = fStack_738;
    if (0 < (int)fStack_738) {
      pfVar12 = local_73c;
      fVar11 = fStack_738;
      do {
        *pfVar29 = *pfVar12;
        pfVar29[1] = pfVar12[1];
        pfVar29[2] = pfVar12[2];
        pfVar12 = pfVar12 + 3;
        pfVar29 = pfVar29 + 3;
        fVar11 = (float)((int)fVar11 + -1);
      } while (fVar11 != 0.0);
    }
    piVar15 = TlsGetValue(DAT_02dad240);
    piVar15[8] = (int)pfVar25;
    if (pfVar25 == (float *)piVar15[10]) {
      (**(code **)(*piVar15 + 0x18))(pfVar25);
    }
    iVar28 = iStack_424;
    if (-1 < (int)local_734) {
      uVar9 = (uint)local_734 & 0x3fffffff;
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_73c,uVar9 * 0xc,0x18);
      iVar28 = iStack_424;
    }
  }
  else {
    pfVar25 = *(float **)(param_1 + 0xc);
    local_6d4 = *(float **)(param_1 + 8);
    piVar15 = (int *)(param_1 + 0xc);
    pfStack_744 = pfVar25 + *(int *)(param_1 + 0x10) * 3;
    pfVar29 = pfStack_42c + (int)fStack_428;
    pfVar20 = pfStack_42c;
    pfVar12 = pfStack_42c;
    if (pfVar25 != pfStack_744) {
      do {
        if ((pfVar12 == pfVar29) || (*pfVar25 != *pfVar12)) {
          pfStack_724 = pfVar20;
          if (pfVar20 != pfVar29) {
            pfVar12 = pfVar20;
            do {
              if (*pfVar25 == *pfVar12) goto LAB_00688100;
              pfVar12 = pfVar12 + 1;
            } while (pfVar12 != pfVar29);
            pfStack_724 = pfVar12;
          }
          pfVar12 = pfStack_724;
          (**(code **)(*(int *)pfVar25[2] + 0x1c))(piStack_6a0);
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
          iVar28 = ((int)pfVar25 - *piVar15) / 0xc;
          if (iVar28 < *(int *)(param_1 + 0x10)) {
            iVar23 = iVar28 * 0xc;
            do {
              puVar8 = (undefined4 *)(*piVar15 + iVar23);
              *puVar8 = *(undefined4 *)(*piVar15 + 0xc + iVar23);
              puVar8[1] = puVar8[4];
              iVar28 = iVar28 + 1;
              puVar8[2] = puVar8[5];
              iVar23 = iVar23 + 0xc;
            } while (iVar28 < *(int *)(param_1 + 0x10));
            pfVar12 = pfStack_724;
          }
          pfVar25 = pfVar25 + -3;
          pfStack_744 = pfStack_744 + -3;
          pfVar20 = pfStack_42c;
        }
        else {
LAB_00688100:
          pfVar12 = pfVar12 + 1;
        }
        pfVar25 = pfVar25 + 3;
      } while (pfVar25 != pfStack_744);
    }
    piStack_6a0 = piStack_64c;
    fVar11 = *(float *)(param_1 + 0x10);
    iVar28 = iStack_424;
    if (fStack_428 != fVar11) {
      pfVar29 = (float *)*piVar15;
      pfStack_724 = pfVar20 + (int)fStack_428;
      pfStack_740 = pfVar29 + (int)fVar11 * 3;
      if (pfVar20 != pfStack_724) {
        pfStack_744 = pfVar20;
        do {
          if ((pfVar29 == pfStack_740) || (*pfVar29 != *pfStack_744)) {
            piStack_6a4 = (int *)((int)fVar11 + 1);
            iVar28 = (int)pfStack_744 - (int)pfVar20 >> 2;
            uVar9 = *(uint *)(param_1 + 0x14) & 0x3fffffff;
            if ((int)uVar9 < (int)piStack_6a4) {
              piVar1 = (int *)(uVar9 * 2);
              piVar18 = piStack_6a4;
              if ((int)piStack_6a4 < (int)piVar1) {
                piVar18 = piVar1;
              }
              FUN_00645390(piVar15,piVar18,0xc);
            }
            iVar6 = iVar28 * 0xc;
            iVar23 = *piVar15 + iVar6;
            iVar19 = ((int)fVar11 - iVar28) + -1;
            iVar28 = iVar23 + 0xc;
            if (-1 < iVar19) {
              puVar8 = (undefined4 *)(iVar28 + iVar19 * 0xc);
              iVar23 = iVar23 - iVar28;
              do {
                *puVar8 = *(undefined4 *)(iVar23 + (int)puVar8);
                puVar8[1] = *(undefined4 *)(iVar23 + 4 + (int)puVar8);
                puVar8[2] = *(undefined4 *)(iVar23 + 8 + (int)puVar8);
                iVar19 = iVar19 + -1;
                puVar8 = puVar8 + -3;
              } while (-1 < iVar19);
            }
            *(int **)(param_1 + 0x10) = piStack_6a4;
            pfVar29 = (float *)(*piVar15 + iVar6);
            piVar1 = (int *)*pfStack_744;
            uStack_650 = (**(code **)(*piStack_64c + 0x14))(piVar1,auStack_62c);
            piStack_64c = piVar1;
            pcVar10 = (char *)(**(code **)(*(int *)(param_4[2] + 0xc) + 4))
                                        ((int)&local_728 + 3,param_4,param_2,param_3,uStack_6a8,
                                         *unaff_ESI);
            if (*pcVar10 == '\0') {
              fVar11 = (float)FUN_0069f7d0();
            }
            else {
              iVar23 = *param_4;
              iVar28 = iVar23 + 0x5a0;
              if (param_4[4] == 0) {
                iVar28 = iVar23 + 0x1a0;
              }
              fVar11 = (float)(**(code **)(iVar23 + 0x9a0 +
                                          (uint)*(byte *)(*(int *)(*param_2 + 0xc) * 0x20 + iVar28 +
                                                         *(int *)(aiStack_648[0] + 0xc)) * 0x14))
                                        (param_2,aiStack_648,param_4,local_6d4);
            }
            pfVar29[2] = fVar11;
            *pfVar29 = *pfStack_744;
            fVar11 = *(float *)(param_1 + 0x10);
            pfStack_740 = (float *)(*piVar15 + (int)fVar11 * 0xc);
            pfVar20 = pfStack_42c;
          }
          pfStack_744 = pfStack_744 + 1;
          pfVar29 = pfVar29 + 3;
          iVar28 = iStack_424;
        } while (pfStack_744 != pfStack_724);
      }
    }
  }
joined_r0x006887e9:
  if (-1 < iVar28) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pfStack_42c,iVar28 * 4,0x18);
  }
  pfVar25 = *(float **)(iStack_6d0 + 0xc);
  pfVar29 = pfVar25 + *(int *)(iStack_6d0 + 0x10) * 3;
  local_694 = param_3[2];
  puStack_690 = param_3;
  pvVar7 = TlsGetValue(DAT_02dad244);
  puVar8 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar8 = "StNarrowPhase";
    uVar2 = rdtsc();
    iStack_6d0 = (int)uVar2;
    puVar8[1] = iStack_6d0;
    *(undefined4 **)((int)pvVar7 + 4) = puVar8 + 3;
  }
  piVar15 = (int *)(**(code **)(*(int *)*param_3 + 0x10))();
  for (; pfVar25 != pfVar29; pfVar25 = pfVar25 + 3) {
    piStack_6a4 = (int *)(**(code **)(*piVar15 + 0x14))(*pfVar25,auStack_21c);
    piStack_6a0 = (int *)*pfVar25;
    (**(code **)(*(int *)pfVar25[2] + 0x18))(param_2,&piStack_6a4,param_4,param_5);
  }
  pvVar7 = TlsGetValue(DAT_02dad244);
  puVar8 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar8 = &DAT_007c0b54;
    uVar2 = rdtsc();
    puVar8[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar7 + 4) = puVar8 + 3;
  }
  return;
}

