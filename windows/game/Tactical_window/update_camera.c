// Tactical_window::update_camera(float)  Windows 0x5d7b40

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005d7b40(int *param_1,float param_2)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  void *pvVar13;
  float *pfVar14;
  int iVar15;
  int *piVar16;
  float10 fVar17;
  float fVar18;
  float local_817c;
  float local_8178;
  float local_8174;
  int iStack_8170;
  float fStack_816c;
  undefined8 local_8168;
  float fStack_8160;
  float local_8158;
  float local_8154;
  float local_8150;
  int iStack_814c;
  float fStack_8148;
  float fStack_8144;
  float fStack_8140;
  int iStack_813c;
  undefined8 local_8138;
  float fStack_8130;
  int iStack_812c;
  int *piStack_8128;
  float fStack_8124;
  float local_8120;
  float local_811c [4];
  float fStack_810c;
  float fStack_8108;
  float fStack_8104;
  undefined4 uStack_8100;
  float fStack_80fc;
  float fStack_80f8;
  float fStack_80f4;
  int iStack_80f0;
  float local_80ec;
  float local_80e8;
  float local_80e4;
  int iStack_80e0;
  float local_80dc;
  float fStack_80d8;
  float fStack_80d4;
  float fStack_80d0;
  undefined4 local_80c8 [16];
  undefined1 auStack_8088 [136];
  int aiStack_8000 [8191];
  undefined4 uStack_4;
  
  uStack_4 = 0x5d7b4a;
  if (*(int *)(DAT_008b82a0 + 0x1938c) != 0) {
    param_2 = _DAT_008613a8;
  }
  pfVar6 = (float *)(param_1 + 0xdb);
  pfVar14 = local_811c;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar14 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar14 = pfVar14 + 1;
  }
  pfVar6 = (float *)FUN_004146c0(local_80c8);
  local_80dc = 0.03;
  pfVar14 = (float *)(param_1 + 0xdb);
  for (iVar10 = 0x10; iVar7 = DAT_008b82a0, iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar14 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar14 = pfVar14 + 1;
  }
  if (DAT_008619cc != 0) {
    local_80dc = 0.01;
  }
  local_8120 = (float)param_1[0xf4];
  if (*(int *)(DAT_008b82a0 + 0x1938c) != 0) {
    local_8168 = (double)CONCAT44(((&DAT_008b84cc)[*(int *)(DAT_008b82a0 + 0x19480) * 2] -
                                  *(int *)(DAT_008b82a0 + 0x1948c)) -
                                  (uint)((uint)(&DAT_008b84c8)[*(int *)(DAT_008b82a0 + 0x19480) * 2]
                                        < *(uint *)(DAT_008b82a0 + 0x19488)),
                                  (&DAT_008b84c8)[*(int *)(DAT_008b82a0 + 0x19480) * 2] -
                                  *(uint *)(DAT_008b82a0 + 0x19488));
    local_8138 = (double)CONCAT44(local_8138._4_4_,
                                  (float)((float10)(longlong)local_8168 / (float10)100000.0));
    if ((float)((float10)(longlong)local_8168 / (float10)100000.0) < 0.0) {
      local_817c = local_80ec - *(float *)(DAT_008b82a0 + 0x1946c);
      local_8178 = local_80e8 - *(float *)(DAT_008b82a0 + 0x19470);
      local_8174 = local_80e4 - *(float *)(DAT_008b82a0 + 0x19474);
      fVar18 = FUN_0040f340(&local_817c);
      fVar18 = (1.0 - param_2) * fVar18;
      local_8158 = fVar18 * local_817c;
      local_8154 = local_8178 * fVar18;
      local_8150 = local_8174 * fVar18;
      local_8174 = *(float *)(iVar7 + 0x19474) + local_8150;
      local_8168 = (double)CONCAT44(-local_8178,-local_817c);
      local_817c = local_8158 + *(float *)(iVar7 + 0x1946c);
      local_8178 = *(float *)(iVar7 + 0x19470) + local_8154;
      local_8138._0_4_ = fVar18;
      fVar17 = (float10)FUN_00629b1a();
      fStack_816c = (float)fVar17;
      local_8138 = (double)CONCAT44(local_8138._4_4_,fStack_816c);
      if ((float)param_1[0xeb] <= 3.1415927) {
        if ((float)param_1[0xeb] < -3.1415927) {
          fVar18 = (float)param_1[0xeb] + 6.2831855;
          goto LAB_005d7d2e;
        }
      }
      else {
        fVar18 = (float)param_1[0xeb] - 6.2831855;
LAB_005d7d2e:
        param_1[0xeb] = (int)fVar18;
      }
      if (fStack_816c <= 6.2831855) {
        if (fStack_816c < 0.0) {
          fStack_816c = fStack_816c + 6.2831855;
        }
      }
      else {
        fStack_816c = fStack_816c - 6.2831855;
      }
      fStack_816c = fStack_816c - (float)param_1[0xeb];
      if (3.1415927 < fStack_816c) {
        fStack_816c = -(6.2831855 - fStack_816c);
      }
      if (fStack_816c < -3.1415927) {
        fStack_816c = fStack_816c + 6.2831855;
      }
      local_80ec = local_817c;
      local_80e8 = local_8178;
      param_1[0xeb] = (int)(fStack_816c * param_2 + (float)param_1[0xeb]);
      local_80e4 = local_8174;
      iStack_80e0 = iStack_8170;
    }
  }
  uVar11 = 0xffffffff;
  if (*(char *)((int)DAT_008b829c + 0xbd31) == '\0') {
    uVar11 = *(uint *)((int)DAT_008b829c + 0x94);
    param_1[0xf9] = -1;
  }
  else {
    uVar2 = *(uint *)((int)DAT_008b829c + 0x94);
    if (((((int)uVar2 < 0) || (*(int *)((int)DAT_008b829c + 8) <= (int)uVar2)) ||
        (*(int *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) + (uVar2 >> 4) * 4) + 4 +
                 (uVar2 & 0xf) * 0x6200) == 0)) || (cVar5 = FUN_004a49f0(), cVar5 == '\0')) {
      pvVar13 = DAT_008b829c;
      if (-1 < param_1[0xfc]) {
        iVar10 = FUN_00474f50(param_1[0xfc]);
        if (iVar10 != 0) {
          cVar5 = FUN_004a49f0();
          if (cVar5 != '\0') {
            uVar11 = param_1[0xfc];
            goto LAB_005d80b2;
          }
          pvVar13 = DAT_008b829c;
        }
      }
      uVar2 = param_1[0xfa];
      if (((-1 < (int)uVar2) && ((int)uVar2 < *(int *)((int)pvVar13 + 8))) &&
         (*(int *)(*(int *)(*(int *)((int)pvVar13 + 0x20) + (uVar2 >> 4) * 4) + 4 +
                  (uVar2 & 0xf) * 0x6200) != 0)) {
        cVar5 = FUN_004a49f0();
        if (cVar5 != '\0') {
          uVar11 = param_1[0xfa];
          goto LAB_005d80b2;
        }
        pvVar13 = DAT_008b829c;
      }
      if (param_1[0xf9] == -1) {
        param_1[0xf9] = DAT_0087c2e0;
        param_1[0xfa] = -1;
        pvVar13 = DAT_008b829c;
      }
      if (param_1[0xf9] == 0) {
        if (-1 < param_1[0xfa]) goto LAB_005d7f5c;
        uVar11 = 0xffffffff;
      }
      else if (param_1[0xf9] - 1U < 3) {
LAB_005d7f5c:
        local_8138 = (double)CONCAT44(local_8138._4_4_,1);
        uVar11 = FUN_005a8510(&local_8138);
        pvVar13 = DAT_008b829c;
      }
      if ((((int)uVar11 < 0) || (*(int *)((int)pvVar13 + 8) <= (int)uVar11)) ||
         ((*(int *)(*(int *)(*(int *)((int)pvVar13 + 0x20) + (uVar11 >> 4) * 4) + 4 +
                   (uVar11 & 0xf) * 0x6200) == 0 ||
          ((cVar5 = FUN_004a49f0(), cVar5 == '\0' || (param_1[0xf9] == 0)))))) {
        if (9999.9 < local_80e4) {
          param_1[0xe7] = 0x3dcccccd;
          param_1[0xe8] = 0x3dcccccd;
          local_817c = 0.1;
          local_8178 = 0.1;
          param_1[0xe9] = 0x4121999a;
          local_8174 = 10.1;
          param_1[0xea] = iStack_8170;
          local_80ec = 0.1;
          local_80e8 = 0.1;
          local_80e4 = 10.1;
          iStack_80e0 = iStack_8170;
        }
        FUN_0042a180(&local_80ec,(float *)&local_8138,(int *)&local_8168);
        if ((float)local_8138 < 9999.0) {
          fVar18 = (float)local_8138 + 0.5;
          local_8138 = (double)CONCAT44(local_8138._4_4_,fVar18);
          if (local_80e4 <= fVar18) {
            local_80e4 = fVar18;
          }
        }
      }
    }
    else {
      uVar11 = *(uint *)((int)DAT_008b829c + 0x94);
      param_1[0xf9] = -1;
    }
  }
LAB_005d80b2:
  if (param_1[0xfa] != uVar11) {
    if ((int)uVar11 < 0) {
LAB_005d81f8:
      param_1[0xf2] = 0;
      fVar18 = 1.6;
    }
    else {
      if (*(int *)((int)DAT_008b829c + 8) <= (int)uVar11) {
LAB_005d814a:
        if (-1 < (int)uVar11) {
          if ((int)uVar11 < *(int *)((int)DAT_008b829c + 8)) {
            iVar7 = (uVar11 & 0xf) * 0x6200;
            iVar10 = (uVar11 >> 4) * 4;
            if ((*(int *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) + iVar10) + 4 + iVar7) != 0)
               && (*(char *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) + iVar10) + 300 + iVar7) !=
                   '\0')) {
              param_1[0xf2] = 0;
              fVar18 = *(float *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) + iVar10) + 0x288 +
                                 iVar7) * 1.1;
              goto LAB_005d8206;
            }
          }
          if ((-1 < (int)uVar11) && ((int)uVar11 < *(int *)((int)DAT_008b829c + 8))) {
            iVar7 = (uVar11 & 0xf) * 0x6200;
            iVar10 = (uVar11 >> 4) * 4;
            if (*(int *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) + iVar10) + 4 + iVar7) != 0) {
              param_1[0xf2] = 0;
              fVar18 = *(float *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) + iVar10) + 0x288 +
                                 iVar7) * 1.6;
              goto LAB_005d8206;
            }
          }
        }
        goto LAB_005d81f8;
      }
      iVar7 = (uVar11 & 0xf) * 0x6200;
      iVar10 = (uVar11 >> 4) * 4;
      if ((*(int *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) + iVar10) + 4 + iVar7) == 0) ||
         (*(int *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) + iVar10) + 0x114 + iVar7) < 0))
      goto LAB_005d814a;
      param_1[0xf2] = 0x3dcccccd;
      uVar2 = *(uint *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) + iVar10) + 0x114 + iVar7);
      fVar18 = *(float *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) + (uVar2 >> 4) * 4) + 0x288 +
                         (uVar2 & 0xf) * 0x6200) * 1.35 + 1.0;
    }
LAB_005d8206:
    param_1[0xf3] = (int)fVar18;
  }
  param_1[0xfa] = uVar11;
  if (-1 < (int)uVar11) {
    param_1[0xfb] = uVar11;
  }
  param_1[0xfc] = -1;
  iVar10 = DAT_008b82a0;
  pvVar13 = DAT_008b829c;
  if ((*(int *)(DAT_008b82a0 + 0x1938c) != 0) || (param_1[0xf9] == 0)) {
    local_8168._0_4_ = 1.5707964;
    FUN_00423c90(param_1 + 0xdb,(float *)&local_8168);
    FUN_00423dd0(param_1 + 0xeb);
    FUN_00423c90(param_1 + 0xdb,(float *)(param_1 + 0xec));
    fVar18 = 1.0 - param_2 * 5.0;
    local_8168 = (double)CONCAT44(local_8168._4_4_,fVar18);
    param_1[0x10e] = (int)(fVar18 * (float)param_1[0x10e]);
    param_1[0x10f] = (int)((float)param_1[0x10f] * fVar18);
    param_1[0x110] = (int)(fVar18 * (float)param_1[0x110]);
    if (-10.0 <= (float)param_1[0x10e]) {
      if (10.0 < (float)param_1[0x10e]) {
        param_1[0x10e] = 0x41200000;
      }
    }
    else {
      param_1[0x10e] = -0x3ee00000;
    }
    if (-10.0 <= (float)param_1[0x10f]) {
      if (20.0 < (float)param_1[0x10f]) {
        param_1[0x10f] = 0x41a00000;
      }
    }
    else {
      param_1[0x10f] = -0x3ee00000;
    }
    if (-10.0 <= (float)param_1[0x110]) {
      if (10.0 < (float)param_1[0x110]) {
        param_1[0x110] = 0x41200000;
      }
    }
    else {
      param_1[0x110] = -0x3ee00000;
    }
    local_8138 = (double)CONCAT44(local_8138._4_4_,*(float *)(DAT_008b82a0 + 0x193ac) * 25.0);
    if ((DAT_00870bec == '\0') &&
       ((*(int *)(DAT_008b82a0 + 0x1938c) != 0 ||
        (cVar5 = (**(code **)(*param_1 + 0x28))(), cVar5 == '\0')))) {
      iVar10 = DAT_008b82a0;
      if (DAT_008e2508 == 0) {
        cVar5 = FUN_0059e8a0(0);
        if ((((cVar5 == '\0') && (cVar5 = FUN_0059e8a0(1), cVar5 == '\0')) &&
            (cVar5 = FUN_0059e8a0(2), cVar5 == '\0')) &&
           ((cVar5 = FUN_0059e8a0(3), cVar5 == '\0' && (cVar5 = FUN_00570150(0x12), cVar5 == '\0')))
           ) {
          cVar5 = FUN_00570150(0x2e);
          if (cVar5 == '\0') goto LAB_005d93d2;
        }
        iVar7 = DAT_008b84c8;
        if (DAT_008b84c8 - *(int *)(iVar10 + 0x193b0) < 35000) {
          local_8168 = (double)CONCAT44(local_8168._4_4_,
                                        (float)(byte)((-(*(int *)(iVar10 + 0x1938c) != 0) & 0x1eU) +
                                                     2));
          piStack_8128 = (int *)(*(float *)(iVar10 + 0x193ac) + *(float *)(iVar10 + 0x193ac));
          fVar17 = (float10)FUN_0041ea60(&piStack_8128,&local_8168);
        }
        else {
          fVar17 = (float10)1;
        }
        *(float *)(iVar10 + 0x193ac) = (float)fVar17;
        *(int *)(iVar10 + 0x193b0) = iVar7;
        iVar10 = DAT_008b82a0;
      }
      else {
        if ((DAT_008e284c != 0) && (DAT_008e2c4c == 0)) {
          *(float *)(DAT_008b82a0 + 0x193ac) = *(float *)(DAT_008b82a0 + 0x193ac) * 2.5;
        }
        if ((DAT_008e2850 != 0) && (DAT_008e2c50 == 0)) {
          *(float *)(DAT_008b82a0 + 0x193ac) = *(float *)(DAT_008b82a0 + 0x193ac) * 0.4;
        }
        iVar10 = DAT_008b82a0;
        if ((DAT_008e281c != 0) && (DAT_008e2c1c == 0)) {
          *(undefined4 *)(DAT_008b82a0 + 0x193ac) = 0x3f800000;
          iVar10 = DAT_008b82a0;
        }
      }
LAB_005d93d2:
      bVar4 = false;
      if ((-1 < DAT_00dd8718) && (*(int *)(&DAT_008e2494 + DAT_00dd8718 * 4) != 0)) {
        bVar4 = true;
      }
      if (((-1 < DAT_00dd871c) && (*(int *)(&DAT_008e2494 + DAT_00dd871c * 4) != 0)) || (bVar4)) {
        param_1[0x10f] = (int)((float)local_8138 * param_2 + (float)param_1[0x10f]);
        iVar10 = DAT_008b82a0;
      }
      bVar4 = false;
      if ((-1 < DAT_00dd8720) && (*(int *)(&DAT_008e2494 + DAT_00dd8720 * 4) != 0)) {
        bVar4 = true;
      }
      if (((-1 < DAT_00dd8724) && (*(int *)(&DAT_008e2494 + DAT_00dd8724 * 4) != 0)) || (bVar4)) {
        param_1[0x10f] = (int)((float)param_1[0x10f] - (float)local_8138 * param_2);
        iVar10 = DAT_008b82a0;
      }
      bVar4 = false;
      if ((-1 < DAT_00dd8728) && (*(int *)(&DAT_008e2494 + DAT_00dd8728 * 4) != 0)) {
        bVar4 = true;
      }
      if (((-1 < DAT_00dd872c) && (*(int *)(&DAT_008e2494 + DAT_00dd872c * 4) != 0)) || (bVar4)) {
        param_1[0x10e] = (int)((float)param_1[0x10e] - (float)local_8138 * 0.7 * param_2);
        iVar10 = DAT_008b82a0;
      }
      bVar4 = false;
      if ((-1 < DAT_00dd8730) && (*(int *)(&DAT_008e2494 + DAT_00dd8730 * 4) != 0)) {
        bVar4 = true;
      }
      if (((-1 < DAT_00dd8734) && (*(int *)(&DAT_008e2494 + DAT_00dd8734 * 4) != 0)) || (bVar4)) {
        param_1[0x10e] = (int)((float)local_8138 * 0.7 * param_2 + (float)param_1[0x10e]);
        iVar10 = DAT_008b82a0;
      }
      if (*(int *)(iVar10 + 0x1938c) != 0) {
        if (DAT_008e24dc != 0) {
          param_1[0x110] = (int)((float)local_8138 * 0.7 * param_2 + (float)param_1[0x110]);
        }
        if (((DAT_008e254c != 0) && (DAT_008e2508 == 0)) && (DAT_008e2708 == 0)) {
          param_1[0x110] = (int)((float)param_1[0x110] - (float)local_8138 * 0.7 * param_2);
        }
      }
      bVar4 = false;
      if ((-1 < DAT_00dd8718) && (*(int *)(&DAT_008e2494 + DAT_00dd8718 * 4) != 0)) {
        bVar4 = true;
      }
      if (((DAT_00dd871c < 0) || (*(int *)(&DAT_008e2494 + DAT_00dd871c * 4) == 0)) && (!bVar4)) {
        if ((-1 < DAT_00dd8720) && (*(int *)(&DAT_008e2494 + DAT_00dd8720 * 4) != 0)) {
          bVar4 = true;
        }
        if ((((((DAT_00dd8724 < 0) || (*(int *)(&DAT_008e2494 + DAT_00dd8724 * 4) == 0)) && (!bVar4)
              ) && ((cVar5 = FUN_00540fb0(2), cVar5 == '\0' &&
                    (cVar5 = FUN_00540fb0(3), cVar5 == '\0')))) && (DAT_008e24dc == 0)) &&
           ((DAT_008e254c == 0 && ((char)param_1[0x11a] == '\0')))) {
          param_1[0x10e] = 0;
          param_1[0x10f] = 0;
          param_1[0x110] = 0;
        }
      }
      fStack_8148 = (float)param_1[0x110] * (float)param_1[0xdf];
      fStack_8144 = (float)param_1[0xe0] * (float)param_1[0x110];
      fStack_8140 = (float)param_1[0xe1] * (float)param_1[0x110];
      local_817c = fStack_8148 * param_2;
      local_8178 = fStack_8144 * param_2;
      local_8174 = param_2 * fStack_8140;
      local_80ec = ((local_80ec + (float)param_1[0xdb] * (float)param_1[0x10e] * param_2) -
                   (float)param_1[0xe3] * (float)param_1[0x10f] * param_2) + local_817c;
      local_80e8 = local_8178 +
                   (((float)param_1[0xdc] * (float)param_1[0x10e] * param_2 + local_80e8) -
                   (float)param_1[0xe4] * (float)param_1[0x10f] * param_2);
      local_80e4 = local_8174 +
                   (((float)param_1[0xdd] * (float)param_1[0x10e] * param_2 + local_80e4) -
                   (float)param_1[0xe5] * (float)param_1[0x10f] * param_2);
    }
    param_1[0xe7] = (int)local_80ec;
    param_1[0xe8] = (int)local_80e8;
    param_1[0xe9] = (int)local_80e4;
    param_1[0xea] = iStack_80e0;
    iVar10 = DAT_008b82a0;
    *(float *)(DAT_008b82a0 + 0x194d4) = local_80ec;
    *(float *)(iVar10 + 0x194d8) = local_80e8;
    *(float *)(iVar10 + 0x194dc) = local_80e4;
    *(int *)(iVar10 + 0x194e0) = iStack_80e0;
    goto LAB_005d97e5;
  }
  if (*(int *)((int)DAT_008b829c + 0xc834) != 0) {
    piVar8 = (int *)FUN_005a3820(local_80c8,&local_8120);
    piVar12 = param_1 + 0xdb;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *piVar12 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar12 = piVar12 + 1;
    }
    goto LAB_005d97e5;
  }
  local_8168 = (double)CONCAT44(local_8168._4_4_,(int)DAT_008b829c + 4);
  iVar7 = FUN_00474f50(uVar11);
  if (((iVar7 != 0) && (*(int *)(iVar10 + 0x140d4) != 0)) &&
     (uVar11 == *(uint *)((int)pvVar13 + 0x94))) {
    iVar7 = (uVar11 & 0xf) * 0x6200;
    iVar10 = (uVar11 >> 4) * 4;
    fVar18 = (float)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) + iVar10) + iVar7);
    if (*(int *)((int)fVar18 + 0x28) == 0) {
      *(undefined4 *)((int)fVar18 + 0x120) = 2;
      iVar15 = *(int *)(iVar10 + *(int *)((int)DAT_008b829c + 0x20));
      fStack_8124 = *(float *)(iVar15 + 0x868 + iVar7);
      fStack_816c = fVar18;
      if (fStack_8124 == 0.0) {
        pfVar6 = local_811c;
        pfVar14 = (float *)(param_1 + 0xdb);
        for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar14 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfVar14 = pfVar14 + 1;
        }
        goto LAB_005d97e5;
      }
      if ((*(int *)(DAT_008b82a0 + 0x140d4) == 0) || (*(int *)(iVar15 + iVar7 + 0x114) < 0))
      goto LAB_005d8421;
      if (DAT_00861954 == 3) {
LAB_005d83e9:
        param_1[0xeb] =
             (int)(*(float *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) +
                                      (*(uint *)((int)fStack_816c + 0x114) >> 4) * 4) + 0x5fb0 +
                             (*(uint *)((int)fStack_816c + 0x114) & 0xf) * 0x6200) * param_2 +
                  (float)param_1[0xeb]);
      }
      else {
        if (DAT_00861954 == 2) {
          piVar8 = (int *)FUN_004a38d0((void *)(*(int *)(iVar10 + *(int *)((int)DAT_008b829c + 0x20)
                                                        ) + iVar7),(int *)&local_8168,0);
          if (-1 < *piVar8) {
            FUN_004a38d0((void *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) + iVar10) + iVar7),
                         (int *)&local_8168,0);
            cVar5 = FUN_00490d70();
            if (cVar5 != '\0') goto LAB_005d8391;
          }
          goto LAB_005d83e9;
        }
LAB_005d8391:
        if ((DAT_00861954 == 1) &&
           (piVar8 = (int *)FUN_004a38d0((void *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) +
                                                          iVar10) + iVar7),(int *)&local_8168,0),
           0 < *piVar8)) {
          FUN_004a38d0((void *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) + iVar10) + iVar7),
                       (int *)&local_8168,0);
          cVar5 = FUN_00490d70();
          if (cVar5 != '\0') goto LAB_005d83e9;
        }
      }
LAB_005d8421:
      local_8138._0_4_ = 1.26117e-44;
      if ((*(uint *)(*(int *)((int)fStack_816c + 0x6b4) * 0x134 + 0x98 +
                    **(int **)((int)fStack_816c + 0x714)) & 0x2000) == 0) {
        iVar10 = FUN_004accb0(&local_8138);
        fVar1 = *(float *)(iVar10 + 0x30);
        fVar3 = *(float *)(iVar10 + 0x34);
        local_8150 = *(float *)(iVar10 + 0x38);
        iStack_814c = *(int *)(iVar10 + 0x3c);
        pfVar6 = (float *)(param_1 + 0xf5);
        local_817c = fVar1 - *pfVar6;
        local_8178 = fVar3 - (float)param_1[0xf6];
        local_8174 = local_8150 - (float)param_1[0xf7];
        local_8158 = fVar1;
        local_8154 = fVar3;
        fVar17 = (float10)FUN_0040f310();
        fVar18 = (float)fVar17;
        local_8138 = (double)CONCAT44(local_8138._4_4_,fVar18);
        if (fVar18 <= 1.0) {
          local_8138 = (double)CONCAT44(local_8138._4_4_,0x3f800000);
          piStack_8128 = (int *)0x0;
          local_8168._0_4_ = fVar18 * param_2 * 200.0;
          fVar17 = (float10)FUN_00416670(&local_8168,&piStack_8128,&local_8138);
          local_8150 = (float)fVar17;
          local_8168 = (double)CONCAT44(local_8168._4_4_,local_8150);
          local_8158 = local_8150 * local_817c;
          local_8154 = local_8178 * local_8150;
          local_8150 = local_8150 * local_8174;
          *pfVar6 = *pfVar6 + local_8158;
          param_1[0xf6] = (int)(local_8154 + (float)param_1[0xf6]);
          param_1[0xf7] = (int)(local_8150 + (float)param_1[0xf7]);
        }
        else {
          *pfVar6 = fVar1;
          param_1[0xf6] = (int)fVar3;
          param_1[0xf7] = (int)local_8150;
          param_1[0xf8] = iStack_814c;
        }
        FUN_0040f400((void *)((int)fStack_8124 + 0x58),&fStack_8148,pfVar6);
        local_8168 = (double)CONCAT44(local_8168._4_4_,0x3fc90fdb);
        param_1[0xe7] = (int)fStack_8148;
        param_1[0xe8] = (int)fStack_8144;
        param_1[0xe9] = (int)fStack_8140;
        param_1[0xea] = iStack_813c;
        FUN_00423c90(param_1 + 0xdb,(float *)&local_8168);
        FUN_00423dd0(param_1 + 0xeb);
        FUN_00423c90(param_1 + 0xdb,(float *)(param_1 + 0xec));
        local_817c = *(float *)((int)fStack_816c + 0x288) * (float)param_1[0xe3] * 0.02;
        local_8178 = (float)param_1[0xe4] * 0.02 * *(float *)((int)fStack_816c + 0x288);
        local_8168 = (double)CONCAT44(local_8178,local_817c);
        fStack_8160 = (float)param_1[0xe5] * 0.02 * *(float *)((int)fStack_816c + 0x288);
        local_8158 = *(float *)((int)fStack_816c + 0x288) * (float)param_1[0xdf] * 0.15;
        local_8154 = (float)param_1[0xe0] * 0.15 * *(float *)((int)fStack_816c + 0x288);
        local_8150 = (float)param_1[0xe1] * 0.15 * *(float *)((int)fStack_816c + 0x288);
        local_817c = local_8158 - local_817c;
        local_8178 = local_8154 - local_8178;
        local_8174 = local_8150 - fStack_8160;
        param_1[0xe7] = (int)(local_817c + (float)param_1[0xe7]);
        param_1[0xe8] = (int)(local_8178 + (float)param_1[0xe8]);
        param_1[0xe9] = (int)(local_8174 + (float)param_1[0xe9]);
      }
      else {
        uVar9 = FUN_004accb0(&local_8138);
        pfVar6 = (float *)FUN_00417920(local_80c8,uVar9);
        pfVar14 = (float *)(param_1 + 0xdb);
        for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar14 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfVar14 = pfVar14 + 1;
        }
        FUN_00410c90((float *)(param_1 + 0xdb));
        local_8138 = (double)CONCAT44(local_8138._4_4_,0x40490fdb);
        FUN_00423dd0(&local_8138);
        local_817c = (float)param_1[0xdf] * 0.15;
        local_8178 = (float)param_1[0xe0] * 0.15;
        local_8174 = (float)param_1[0xe1] * 0.15;
        local_8158 = *(float *)((int)fStack_816c + 0x288) * local_817c;
        local_8154 = local_8178 * *(float *)((int)fStack_816c + 0x288);
        local_8150 = local_8174 * *(float *)((int)fStack_816c + 0x288);
        param_1[0xe7] = (int)((float)param_1[0xe7] + local_8158);
        param_1[0xe8] = (int)(local_8154 + (float)param_1[0xe8]);
        param_1[0xe9] = (int)(local_8150 + (float)param_1[0xe9]);
      }
      goto LAB_005d97e5;
    }
  }
  iVar10 = FUN_00474f50(uVar11);
  if (iVar10 == 0) {
    local_8168 = (double)CONCAT44(local_8168._4_4_,0x3fc90fdb);
    FUN_00423c90(param_1 + 0xdb,(float *)&local_8168);
    FUN_00423dd0(param_1 + 0xeb);
    FUN_00423c90(param_1 + 0xdb,(float *)(param_1 + 0xec));
    FUN_005a0320();
  }
  else {
    iVar15 = (uVar11 & 0xf) * 0x6200;
    iVar10 = (uVar11 >> 4) * 4;
    iVar7 = *(int *)(*(int *)((int)DAT_008b829c + 0x20) + iVar10) + iVar15;
    *(undefined4 *)(iVar7 + 0x120) = 1;
    local_8168 = (double)CONCAT44(local_8168._4_4_,iVar7);
    if (((DAT_00870bec == '\0') && (cVar5 = FUN_00540fb0(0x14), cVar5 != '\0')) &&
       ((*(int *)(DAT_008b82a0 + 0x140d4) != 3 || (uVar11 == *(uint *)((int)DAT_008b829c + 0x94)))))
    {
      fStack_8124 = 0.8;
      fStack_816c = 0.5;
      if (-1 < *(int *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) + iVar10) + 0x114 + iVar15)) {
        fStack_8124 = 1.1;
        fStack_816c = 1.0;
      }
      param_1[0xf3] =
           (int)((float)param_1[0xf3] + param_2 * (fStack_8124 - (float)param_1[0xf3]) * 3.0);
      param_1[0xf2] =
           (int)((fStack_816c - (float)param_1[0xf2]) * 3.0 * param_2 + (float)param_1[0xf2]);
    }
    else {
      iVar7 = *(int *)(*(int *)((int)DAT_008b829c + 0x20) + iVar10);
      if (*(int *)(iVar7 + 0x114 + iVar15) < 0) {
        cVar5 = *(char *)(iVar7 + iVar15 + 300);
        param_1[0xf2] = (int)((float)param_1[0xf2] + param_2 * (0.0 - (float)param_1[0xf2]));
        fVar18 = *(float *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) + iVar10) + 0x288 + iVar15);
        if (cVar5 == '\0') {
          fVar18 = fVar18 * 1.6;
        }
        else {
          fVar18 = fVar18 * 1.1;
        }
      }
      else {
        param_1[0xf2] = (int)((float)param_1[0xf2] + param_2 * (0.1 - (float)param_1[0xf2]));
        uVar11 = *(uint *)(*(int *)(iVar10 + *(int *)((int)DAT_008b829c + 0x20)) + 0x114 + iVar15);
        fVar18 = *(float *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) + (uVar11 >> 4) * 4) + 0x288
                           + (uVar11 & 0xf) * 0x6200) * 1.35 + 1.0;
      }
      param_1[0xf3] = (int)((fVar18 - (float)param_1[0xf3]) * param_2 * 1.5 + (float)param_1[0xf3]);
    }
    iVar7 = *(int *)((int)(float)local_8168 + 0x868);
    if (iVar7 != 0) {
      local_8158 = *(float *)(iVar7 + 0x88);
      local_8154 = *(float *)(iVar7 + 0x8c);
      local_8150 = *(float *)((int)(float)local_8168 + 0x2b4) +
                   *(float *)((int)(float)local_8168 + 0x48) +
                   *(float *)((int)(float)local_8168 + 0x58) + (float)param_1[0xf3];
      if (((*(int *)((int)(float)local_8168 + 0x610c) == 0) &&
          (*(int *)((int)(float)local_8168 + 0x6b4) != 0x8c)) &&
         (*(int *)((int)(float)local_8168 + 0x6b8) != 0x8c)) {
        param_1[0xd7] = (int)local_8158;
        param_1[0xd8] = (int)local_8154;
        param_1[0xd9] = (int)local_8150;
        param_1[0xda] = iStack_814c;
      }
      else {
        local_8158 = (local_8158 - (float)param_1[0xd7]) * 5.0;
        local_8154 = (local_8154 - (float)param_1[0xd8]) * 5.0;
        local_8150 = (local_8150 - (float)param_1[0xd9]) * 5.0;
        local_817c = local_8158 * param_2;
        local_8178 = local_8154 * param_2;
        local_8174 = param_2 * local_8150;
        param_1[0xd7] = (int)((float)param_1[0xd7] + local_817c);
        param_1[0xd8] = (int)(local_8178 + (float)param_1[0xd8]);
        param_1[0xd9] = (int)(local_8174 + (float)param_1[0xd9]);
      }
    }
    pfVar6 = (float *)(param_1 + 0xdb);
    local_8168._0_4_ = 1.5707964;
    FUN_00423c90(pfVar6,(float *)&local_8168);
    iVar7 = FUN_00474f50(*(undefined4 *)((int)DAT_008b829c + 0x94));
    if ((iVar7 == 0) && (DAT_0087c2e0 == 3)) {
      iVar10 = *(int *)(*(int *)((int)DAT_008b829c + 0x20) + iVar10);
      local_8168._0_4_ = *(float *)(iVar10 + 0x74 + iVar15) + *(float *)(iVar10 + iVar15 + 0x61b4);
      piVar8 = (int *)&local_8168;
    }
    else {
      piVar8 = param_1 + 0xeb;
    }
    FUN_00423dd0(piVar8);
    FUN_00423c90(pfVar6,(float *)(param_1 + 0xec));
    FUN_00410c90(pfVar6);
    param_1[0xe7] = param_1[0xd7];
    param_1[0xe8] = param_1[0xd8];
    param_1[0xe9] = param_1[0xd9];
    param_1[0xea] = param_1[0xda];
    fStack_816c = (float)param_1[0xf2] + _DAT_00dd8178;
    local_817c = fStack_816c * (float)param_1[0xe3];
    local_8178 = (float)param_1[0xe4] * fStack_816c;
    local_8174 = fStack_816c * (float)param_1[0xe5];
    param_1[0xe7] = (int)((float)param_1[0xe7] + local_817c);
    param_1[0xe8] = (int)(local_8178 + (float)param_1[0xe8]);
    param_1[0xe9] = (int)(local_8174 + (float)param_1[0xe9]);
    local_8168._0_4_ = 1.5;
    fVar17 = (float10)FUN_0041ea60(&fStack_816c,&local_8168);
    local_8150 = (float)fVar17;
    local_8168 = (double)CONCAT44(local_8168._4_4_,local_8150);
    local_817c = (float)param_1[0xdf] * 0.37;
    local_8178 = (float)param_1[0xe0] * 0.37;
    local_8174 = (float)param_1[0xe1] * 0.37;
    local_8158 = local_8150 * local_817c;
    local_8154 = local_8178 * local_8150;
    local_8150 = local_8150 * local_8174;
    param_1[0xe7] = (int)((float)param_1[0xe7] + local_8158);
    param_1[0xe8] = (int)(local_8154 + (float)param_1[0xe8]);
    param_1[0xe9] = (int)(local_8150 + (float)param_1[0xe9]);
    if (*(int *)(DAT_008b82a0 + 0x1938c) == 0) {
      fStack_8130 = (float)param_1[0xe9];
      local_8138 = *(double *)(param_1 + 0xe7);
      iStack_812c = param_1[0xea];
      fStack_8148 = (float)param_1[0xe7] - fStack_816c * (float)param_1[0xe3];
      fStack_8144 = (float)param_1[0xe8] - (float)param_1[0xe4] * fStack_816c;
      fStack_8140 = (float)param_1[0xe9] - (float)param_1[0xe5] * fStack_816c;
      local_8174 = fStack_816c * 1.25;
      local_817c = local_8174 * (float)param_1[0xe3];
      local_8178 = (float)param_1[0xe4] * local_8174;
      local_8174 = local_8174 * (float)param_1[0xe5];
      local_8158 = (float)param_1[0xe7] - local_817c;
      local_8154 = (float)param_1[0xe8] - local_8178;
      local_8150 = (float)param_1[0xe9] - local_8174;
      local_8168 = (double)CONCAT44(local_8168._4_4_,0x3fc00000);
      fVar17 = (float10)FUN_0041ea60(&fStack_816c,&local_8168);
      fStack_8160 = (float)fVar17;
      fVar1 = fStack_8160 * (float)param_1[0xdf] * 0.25;
      fVar18 = (float)param_1[0xe0] * 0.25 * fStack_8160;
      local_8168 = (double)CONCAT44(fVar18,fVar1);
      fStack_8160 = fStack_8160 * (float)param_1[0xe1] * 0.25;
      local_8158 = local_8158 - fVar1;
      local_8154 = local_8154 - fVar18;
      local_8150 = local_8150 - fStack_8160;
      local_817c = local_8158 - (float)local_8138;
      local_8178 = local_8154 - local_8138._4_4_;
      local_8174 = local_8150 - fStack_8130;
      FUN_0040f340(&local_817c);
      local_8168 = (double)CONCAT44(local_8178 * 0.4,local_817c * 0.4);
      fStack_8160 = local_8174 * 0.4;
      fStack_80d8 = (float)local_8138 - local_817c * 0.4;
      fStack_80d4 = local_8138._4_4_ - local_8178 * 0.4;
      fStack_80d0 = fStack_8130 - fStack_8160;
      FUN_00435660(0x3727c5ac,&local_8158,&fStack_80d8);
      FUN_00435fb0(&local_8138,&local_8158,&DAT_01318114,aiStack_8000,&local_8168);
      fVar18 = (float)local_8168;
      iVar10 = 0;
      fStack_8124 = 1e+07;
      if (0 < (int)(float)local_8168) {
        do {
          piVar8 = (int *)aiStack_8000[iVar10];
          iVar7 = (**(code **)(*piVar8 + 4))();
          if ((iVar7 == 2) && (iVar7 = FUN_00414470(piVar8,auStack_8088,1,local_811c), iVar7 != 0))
          {
            fStack_80d8 = fStack_810c - local_8158;
            fStack_80d4 = fStack_8108 - local_8154;
            fStack_80d0 = fStack_8104 - local_8150;
            fVar17 = (float10)FUN_00410a80();
            local_8168 = (double)CONCAT44(local_8168._4_4_,(float)fVar17);
            fVar17 = (float10)FUN_00410c60(&local_817c,piVar8 + 0x31);
            local_8138 = (double)CONCAT44(local_8138._4_4_,(float)fVar17);
            if ((0.0 < (float)fVar17) && ((float)local_8168 < fStack_8124)) {
              fStack_8124 = (float)local_8168;
              piStack_8128 = (int *)0x3dcccccd;
              fVar17 = (float10)FUN_00623ff0();
              fStack_816c = (float)fVar17;
              local_8168 = (double)(local_80dc * 2.5);
              fVar17 = (float10)FUN_004176f0(&local_8138,&piStack_8128);
              fVar1 = (float)((float10)local_8168 / fVar17 + (float10)0.6000000238418579);
              local_8168 = (double)CONCAT44(local_8168._4_4_,fVar1);
              fStack_816c = fStack_816c - fVar1;
              if (fStack_816c < 0.25) {
                fStack_816c = 0.25;
              }
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)fVar18);
      }
      param_1[0x10a] =
           (int)((fStack_816c - (float)param_1[0x10a]) * 11.0 * param_2 + (float)param_1[0x10a]);
      local_8158 = (float)param_1[0x10a] * (float)param_1[0xe3];
      local_8154 = (float)param_1[0xe4] * (float)param_1[0x10a];
      local_8150 = (float)param_1[0xe5] * (float)param_1[0x10a];
      local_817c = local_8158 + fStack_8148;
      param_1[0xe7] = (int)local_817c;
      local_8178 = local_8154 + fStack_8144;
      param_1[0xe8] = (int)local_8178;
      local_8174 = local_8150 + fStack_8140;
      param_1[0xe9] = (int)local_8174;
      param_1[0xea] = iStack_8170;
    }
  }
LAB_005d97e5:
  pvVar13 = DAT_008b829c;
  if (*(int *)((int)DAT_008b829c + 0xc834) == 0) {
    if (0.0 < *(float *)((int)DAT_008b829c + 0xc8c4)) {
      local_8168._4_4_ =
           ((&DAT_008b84cc)[*(int *)((int)DAT_008b829c + 0xc8c8) * 2] -
           *(int *)((int)DAT_008b829c + 0xc8d4)) -
           (uint)((uint)(&DAT_008b84c8)[*(int *)((int)DAT_008b829c + 0xc8c8) * 2] <
                 *(uint *)((int)DAT_008b829c + 0xc8d0));
      local_8168 = (double)CONCAT44(local_8168._4_4_,
                                    (&DAT_008b84c8)[*(int *)((int)DAT_008b829c + 0xc8c8) * 2] -
                                    *(uint *)((int)DAT_008b829c + 0xc8d0));
      iVar10 = *(int *)((int)DAT_008b829c + 0xc8e0);
      fStack_816c = (float)((float10)(longlong)local_8168 / (float10)100000.0) /
                    *(float *)((int)DAT_008b829c + 0xc8c4);
      local_8168 = (double)CONCAT44(local_8168._4_4_,iVar10);
      if (0 < iVar10) {
        local_8138 = (double)((float)iVar10 * 3.1415927);
        local_8168._0_4_ = (fStack_816c - 0.5) * (float)iVar10 * 3.1415927;
        fVar17 = (float10)FUN_0062a180();
        piStack_8128 = (int *)(float)fVar17;
        local_8168._0_4_ = (float)((float10)local_8138 * (float10)0.5);
        fVar17 = (float10)FUN_0062a180();
        fVar18 = (float)fVar17;
        local_8168 = (double)CONCAT44(local_8168._4_4_,fVar18);
        fStack_816c = (float)piStack_8128 / (fVar18 + fVar18) + 0.5;
      }
      if (fStack_816c < 1.0) {
        local_817c = -*(float *)((int)pvVar13 + 0xc888);
        local_8178 = -*(float *)((int)pvVar13 + 0xc88c);
        iStack_80f0 = iStack_8170;
        fStack_8104 = *(float *)((int)pvVar13 + 0xc8a0);
        local_8174 = -*(float *)((int)pvVar13 + 0xc890);
        local_811c[1] = *(float *)((int)pvVar13 + 0xc87c);
        fStack_810c = *(float *)((int)pvVar13 + 0xc898);
        fStack_8108 = *(float *)((int)pvVar13 + 0xc89c);
        local_80ec = *(float *)((int)pvVar13 + 0xc8a8);
        uStack_8100 = *(undefined4 *)((int)pvVar13 + 0xc8a4);
        local_811c[0] = *(float *)((int)pvVar13 + 0xc878);
        iStack_80e0 = *(int *)((int)pvVar13 + 0xc8b4);
        local_811c[2] = *(float *)((int)pvVar13 + 0xc880);
        local_811c[3] = *(float *)((int)pvVar13 + 0xc884);
        uVar11 = *(uint *)((int)pvVar13 + 0xc8d8);
        local_80e8 = *(float *)((int)pvVar13 + 0xc8ac);
        local_80e4 = *(float *)((int)pvVar13 + 0xc8b0);
        fStack_80fc = local_817c;
        fStack_80f8 = local_8178;
        fStack_80f4 = local_8174;
        if (-1 < (int)uVar11) {
          if (*(int *)((int)pvVar13 + 0xc8dc) == 0) {
            iVar10 = *(int *)(*(int *)(*(int *)((int)pvVar13 + 0x20) + (uVar11 >> 4) * 4) + 0x868 +
                             (uVar11 & 0xf) * 0x6200);
            local_80ec = local_80ec + *(float *)(iVar10 + 0x88);
            local_80e8 = *(float *)(iVar10 + 0x8c) + local_80e8;
            local_80e4 = *(float *)(iVar10 + 0x90) + local_80e4;
          }
          else {
            pfVar6 = (float *)FUN_00417920(local_80c8,local_811c);
            pfVar14 = local_811c;
            for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
              *pfVar14 = *pfVar6;
              pfVar6 = pfVar6 + 1;
              pfVar14 = pfVar14 + 1;
            }
          }
        }
        fVar18 = 1.0 - fStack_816c;
        param_1[0xe7] = (int)(fStack_816c * (float)param_1[0xe7] + fVar18 * local_80ec);
        param_1[0xe8] = (int)((float)param_1[0xe8] * fStack_816c + fVar18 * local_80e8);
        param_1[0xe9] = (int)((float)param_1[0xe9] * fStack_816c + fVar18 * local_80e4);
        param_1[0xea] = iStack_8170;
        param_1[0xe3] = (int)(fStack_816c * (float)param_1[0xe3] + fVar18 * fStack_80fc);
        param_1[0xe4] = (int)((float)param_1[0xe4] * fStack_816c + fVar18 * fStack_80f8);
        param_1[0xe5] = (int)((float)param_1[0xe5] * fStack_816c + fVar18 * fStack_80f4);
        param_1[0xe6] = iStack_8170;
        param_1[0xdf] = (int)(fStack_816c * (float)param_1[0xdf] + fVar18 * fStack_810c);
        param_1[0xe0] = (int)((float)param_1[0xe0] * fStack_816c + fVar18 * fStack_8108);
        param_1[0xe1] = (int)((float)param_1[0xe1] * fStack_816c + fVar18 * fStack_8104);
        local_8168 = (double)CONCAT44(local_8168._4_4_,fVar18);
        param_1[0xe2] = iStack_8170;
        local_8158 = fVar18 * local_811c[0];
        local_8154 = fVar18 * local_811c[1];
        local_8150 = fVar18 * local_811c[2];
        fStack_8148 = fStack_816c * (float)param_1[0xdb];
        fStack_8144 = (float)param_1[0xdc] * fStack_816c;
        fStack_8140 = (float)param_1[0xdd] * fStack_816c;
        local_817c = fStack_8148 + local_8158;
        param_1[0xdb] = (int)local_817c;
        local_8178 = fStack_8144 + local_8154;
        param_1[0xdc] = (int)local_8178;
        local_8174 = fStack_8140 + local_8150;
        param_1[0xdd] = (int)local_8174;
        param_1[0xde] = iStack_8170;
        local_8120 = fVar18 * *(float *)((int)DAT_008b829c + 0xc8c0) + local_8120 * fStack_816c;
      }
      else {
        *(undefined4 *)((int)pvVar13 + 0xc8c4) = 0;
      }
      FUN_00410c90((float *)(param_1 + 0xdb));
    }
    pvVar13 = DAT_008b829c;
    if (*(int *)((int)DAT_008b829c + 0xc834) == 0) {
      fVar18 = (float)param_1[0xe4];
      fVar1 = (float)param_1[0xe5];
      *(float *)((int)DAT_008b829c + 0xc848) = -(float)param_1[0xe3];
      *(float *)((int)pvVar13 + 0xc84c) = -fVar18;
      *(float *)((int)pvVar13 + 0xc850) = -fVar1;
      *(int *)((int)pvVar13 + 0xc854) = iStack_8170;
      pvVar13 = DAT_008b829c;
      *(int *)((int)DAT_008b829c + 0xc858) = param_1[0xdf];
      *(int *)((int)pvVar13 + 0xc85c) = param_1[0xe0];
      *(int *)((int)pvVar13 + 0xc860) = param_1[0xe1];
      *(int *)((int)pvVar13 + 0xc864) = param_1[0xe2];
      pvVar13 = DAT_008b829c;
      local_817c = -(float)param_1[0xdb];
      local_8178 = -(float)param_1[0xdc];
      local_8174 = (float)param_1[0xdd];
      *(float *)((int)DAT_008b829c + 0xc838) = local_817c;
      *(float *)((int)pvVar13 + 0xc83c) = local_8178;
      local_8174 = -local_8174;
      *(float *)((int)pvVar13 + 0xc840) = local_8174;
      *(int *)((int)pvVar13 + 0xc844) = iStack_8170;
      pvVar13 = DAT_008b829c;
      *(int *)((int)DAT_008b829c + 0xc868) = param_1[0xe7];
      *(int *)((int)pvVar13 + 0xc86c) = param_1[0xe8];
      *(int *)((int)pvVar13 + 0xc870) = param_1[0xe9];
      *(int *)((int)pvVar13 + 0xc874) = param_1[0xea];
      *(float *)((int)DAT_008b829c + 0xc8bc) = local_8120;
    }
  }
  piVar8 = param_1 + 0x8d;
  local_8168._0_4_ = _DAT_0086cd88 / _DAT_0086cd8c;
  piStack_8128 = param_1 + 0xdb;
  piVar12 = piStack_8128;
  piVar16 = param_1 + 0xbf;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *piVar16 = *piVar12;
    piVar12 = piVar12 + 1;
    piVar16 = piVar16 + 1;
  }
  FUN_00417b70((char *)piVar8);
  fVar18 = (float)local_8168;
  local_8168._0_4_ = local_8120 * 0.017453292;
  FUN_005890f0(piVar8,(float)local_8168,fVar18,local_80dc,_DAT_00861524);
  piVar12 = (int *)(param_1[0x54] + 0x34c);
  for (iVar10 = 0x4a; iVar10 != 0; iVar10 = iVar10 + -1) {
    *piVar12 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar12 = piVar12 + 1;
  }
  local_8168 = (double)CONCAT44(local_8168._4_4_,75.0 / local_8120);
  FUN_005d5060(DAT_008b829c,piStack_8128,&local_8168);
  return;
}

