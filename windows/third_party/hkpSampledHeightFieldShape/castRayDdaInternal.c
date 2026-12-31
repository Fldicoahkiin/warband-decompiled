// hkpSampledHeightFieldShape::castRayDdaInternal(hkpShapeRayCastInput const&, hkpCdBody const&, hkBool, float, hkpRayHitCollector&) const  Windows 0x6787e0

void __thiscall
FUN_006787e0(int *param_1,float *param_2,undefined4 param_3,char param_4,float param_5,
            undefined4 *param_6)

{
  undefined8 uVar1;
  bool bVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  bool bVar5;
  float unaff_EBX;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  float unaff_ESI;
  float fVar10;
  float fVar11;
  float fVar12;
  bool bVar13;
  float10 fVar14;
  char cVar15;
  undefined4 uStack_124;
  float local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  float fStack_114;
  float fStack_110;
  float *pfStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float afStack_fc [2];
  uint uStack_f4;
  uint local_f0 [3];
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float afStack_d4 [3];
  int iStack_c8;
  float afStack_c4 [4];
  float fStack_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  int iStack_70;
  undefined4 uStack_64;
  float fStack_44;
  float fStack_34;
  float fStack_24;
  float fStack_1c;
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar4 = "TtrcHeightFild";
    uVar1 = rdtsc();
    local_120 = (float)uVar1;
    puVar4[1] = local_120;
    *(undefined4 **)((int)pvVar3 + 4) = puVar4 + 3;
  }
  local_a4 = DAT_008673ac;
  afStack_c4[1] = (*param_2 + (float)param_1[0x10]) * (float)param_1[0xc] + DAT_008673a0;
  afStack_c4[3] = DAT_008673a8 + (float)param_1[0xe] * ((float)param_1[0x12] + param_2[2]);
  fVar10 = (float)(int)(short)((uint)afStack_c4[1] >> 6);
  local_a0 = *param_2 * (float)param_1[0xc];
  uVar6 = (uint)(short)((uint)afStack_c4[3] >> 6);
  local_9c = (float)param_1[0xd] * param_2[1];
  local_98 = (float)param_1[0xe] * param_2[2];
  local_b0 = param_2[4] * (float)param_1[0xc];
  local_ac = param_2[5] * (float)param_1[0xd];
  local_a8 = param_2[6] * (float)param_1[0xe];
  afStack_fc[1] = fVar10;
  local_f0[0] = uVar6;
  (**(code **)(*param_1 + 0x38))((int)&uStack_124 + 3);
  fStack_d8 = local_a0;
  uVar9 = (uint)uStack_118;
  cVar15 = (char)((uint)unaff_EBX >> 0x18);
  local_98 = local_a0;
  local_a8 = local_b0;
  if (cVar15 == '\0') {
    local_a0 = local_9c + local_a4;
    local_b0 = fStack_b4 + local_ac;
  }
  else {
    local_a0 = local_a4 - local_9c;
    local_b0 = fStack_b4 - local_ac;
  }
  local_f0[2] = 1;
  fVar12 = fStack_b4 - local_a4;
  fStack_34 = ABS(fVar12);
  if (3.0517578e-05 <= fStack_34) {
    fStack_108 = 1.0 / fVar12;
    fStack_24 = fStack_108;
    if (0.0 <= fVar12) {
      fVar10 = (float)((int)fVar10 + 1);
      afStack_c4[0] = fStack_108;
      local_f0[0] = 1;
      afStack_fc[0] = fVar10;
    }
    else {
      local_f0[0] = 0xffffffff;
      afStack_c4[0] = -fStack_108;
    }
    afStack_d4[0] = ((float)(int)afStack_fc[0] - local_a4) * fStack_108;
  }
  else {
    local_f0[0] = 0xffffffff;
    afStack_c4[0] = 0.0;
    afStack_d4[0] = 3.40282e+38;
  }
  fVar12 = local_b0 - local_a0;
  if (3.0517578e-05 <= ABS(fVar12)) {
    fStack_108 = 1.0 / fVar12;
    if (0.0 <= fVar12) {
      afStack_fc[1] = (float)((int)afStack_fc[1] + 1);
      afStack_c4[1] = fStack_108;
      local_f0[1] = 1;
    }
    else {
      local_f0[1] = -1;
      afStack_c4[1] = -fStack_108;
    }
    afStack_d4[1] = fStack_108 * ((float)(int)afStack_fc[1] - local_a0);
  }
  else {
    local_f0[1] = -1;
    afStack_c4[1] = 0.0;
    afStack_d4[1] = 3.40282e+38;
  }
  fStack_114 = local_ac - local_9c;
  fStack_100 = ABS(fStack_114);
  if (3.0517578e-05 <= fStack_100) {
    fStack_108 = 1.0 / fStack_114;
    fStack_1c = fStack_108;
    if (0.0 <= fStack_114) {
      uVar6 = uVar6 + 1;
      afStack_c4[2] = fStack_108;
      uStack_f4 = uVar6;
    }
    else {
      local_f0[2] = 0xffffffff;
      afStack_c4[2] = -fStack_108;
    }
    afStack_d4[2] = ((float)(int)uStack_f4 - local_9c) * fStack_108;
  }
  else {
    local_f0[2] = 0xffffffff;
    afStack_c4[2] = 0.0;
    afStack_d4[2] = 3.40282e+38;
  }
  uStack_124 = fStack_100;
  if (((afStack_c4[0] + afStack_c4[2] == 0.0) || (afStack_c4[1] + afStack_c4[0] == 0.0)) ||
     (afStack_c4[1] + afStack_c4[2] == 0.0)) {
    if (((uint)(param_1[4] + -1) <= (uint)fVar10) || (param_1[5] - 1U <= uVar6)) {
      pvVar3 = TlsGetValue(DAT_02dad244);
      puVar4 = *(undefined4 **)((int)pvVar3 + 4);
      if (*(undefined4 **)((int)pvVar3 + 0xc) <= puVar4) {
        return;
      }
      *puVar4 = &DAT_0083b1d0;
      uVar1 = rdtsc();
      uStack_124 = (float)uVar1;
      goto LAB_00679e71;
    }
    fStack_74 = 1.0;
    iStack_70 = -1;
    uStack_64 = 0xffffffff;
    fStack_44 = 0.0;
    fStack_114 = local_9c - (float)(int)uStack_f4;
    fStack_84 = 1.0;
    fStack_80 = 1.0;
    fStack_7c = 1.0;
    fStack_78 = 1.0;
    fStack_100 = local_a4 - (float)(int)afStack_fc[0];
    (**(code **)(*param_1 + 0x38))((int)&uStack_118 + 3);
    if (uStack_11c._3_1_ == '\0') {
      (**(code **)(*param_1 + 0x34))((int)fVar10 + 1,uVar6);
      (**(code **)(*param_1 + 0x34))(fVar10,uVar6 + 1);
      if (fStack_114 + unaff_EBX <= 1.0) {
        fVar14 = (float10)(**(code **)(*param_1 + 0x34))(fVar10,uVar6);
        fVar12 = (float)fVar14;
        local_120 = uStack_124 - fVar12;
        fStack_7c = uStack_11c - fVar12;
        goto LAB_00679bb8;
      }
      fVar14 = (float10)(**(code **)(*param_1 + 0x34))((int)fVar10 + 1,uVar6 + 1);
      local_120 = (float)fVar14 - uStack_11c;
      uStack_11c = 1.4013e-45;
      fStack_7c = (float)fVar14 - uStack_124;
      uStack_124 = fStack_7c * fStack_114 + uStack_124 + local_120 * (fStack_100 - 1.0);
    }
    else {
      fVar14 = (float10)(**(code **)(*param_1 + 0x34))(fVar10);
      (**(code **)(*param_1 + 0x34))((int)fVar10 + 1,uVar6 + 1);
      if (fStack_114 <= (float)fVar14) {
        fVar14 = (float10)(**(code **)(*param_1 + 0x34))(fVar10,uVar6 + 1);
        local_120 = uStack_124 - (float)fVar14;
        fStack_7c = (float)fVar14 - uStack_11c;
        fVar12 = uStack_11c;
LAB_00679bb8:
        uStack_11c = 0.0;
      }
      else {
        fVar14 = (float10)(**(code **)(*param_1 + 0x34))((int)fVar10 + 1,uVar6);
        fVar12 = uStack_11c;
        uStack_11c = 1.4013e-45;
        local_120 = (float)fVar14 - fVar12;
        fStack_7c = uStack_124 - (float)fVar14;
      }
      uStack_124 = local_120 * fStack_100 + fStack_7c * fStack_114 + fVar12;
    }
    fStack_84 = -local_120;
    fStack_7c = -fStack_7c;
    local_120 = local_98 - uStack_124;
    pfStack_10c = (float *)(local_a8 - uStack_124);
    if (local_120 < (float)pfStack_10c) {
      pvVar3 = TlsGetValue(DAT_02dad244);
      puVar4 = *(undefined4 **)((int)pvVar3 + 4);
      if (*(undefined4 **)((int)pvVar3 + 0xc) <= puVar4) {
        return;
      }
      *puVar4 = &DAT_0083b1d0;
      uVar1 = rdtsc();
      uStack_124 = (float)uVar1;
      goto LAB_00679e71;
    }
    if (param_4 == '\0') {
      if (0.0 <= local_120) goto LAB_00679cb4;
LAB_00679e21:
      pvVar3 = TlsGetValue(DAT_02dad244);
      puVar4 = *(undefined4 **)((int)pvVar3 + 4);
      if (*(undefined4 **)((int)pvVar3 + 0xc) <= puVar4) {
        return;
      }
      *puVar4 = &DAT_0083b1d0;
      uVar1 = rdtsc();
      uStack_124 = (float)uVar1;
    }
    else {
      if (0.0 <= local_120) {
LAB_00679cb4:
        if (!NAN((float)pfStack_10c) && 0.0 < (float)pfStack_10c != ((float)pfStack_10c == 0.0))
        goto LAB_00679e21;
        uStack_124 = local_120 / (local_120 - (float)pfStack_10c);
      }
      else {
        if (local_120 - param_5 < (float)pfStack_10c) {
          pvVar3 = TlsGetValue(DAT_02dad244);
          puVar4 = *(undefined4 **)((int)pvVar3 + 4);
          if (*(undefined4 **)((int)pvVar3 + 0xc) <= puVar4) {
            return;
          }
          *puVar4 = &DAT_0083b1d0;
          uVar1 = rdtsc();
          uStack_124 = (float)uVar1;
          goto LAB_00679e71;
        }
        uStack_124 = 0.0;
      }
      if (uStack_124 < (float)param_6[1]) {
        fStack_84 = fStack_84 * (float)param_1[0xc];
        fStack_80 = (float)param_1[0xd] * fStack_80;
        fStack_7c = (float)param_1[0xe] * fStack_7c;
        fStack_78 = (float)param_1[0xf] * fStack_78;
        pfStack_10c = (float *)(fStack_7c * fStack_7c +
                               fStack_80 * fStack_80 + fStack_84 * fStack_84);
        if ((float)pfStack_10c == 0.0) {
          fStack_110 = 0.0;
        }
        else {
          fVar14 = (float10)FUN_00623ff0();
          pfStack_10c = (float *)(float)fVar14;
          fStack_110 = 1.0 / (float)pfStack_10c;
        }
        iStack_70 = (int)uStack_11c + (uVar6 * 0x8000 + (int)fVar10) * 2;
        fStack_84 = fStack_110 * fStack_84;
        fStack_80 = fStack_80 * fStack_110;
        fStack_7c = fStack_7c * fStack_110;
        fStack_78 = fStack_110 * fStack_78;
        fStack_74 = uStack_124;
        (**(code **)*param_6)(param_3,&fStack_84);
      }
      pvVar3 = TlsGetValue(DAT_02dad244);
      puVar4 = *(undefined4 **)((int)pvVar3 + 4);
      if (*(undefined4 **)((int)pvVar3 + 0xc) <= puVar4) {
        return;
      }
      *puVar4 = &DAT_0083b1d0;
      uVar1 = rdtsc();
      uStack_124 = (float)uVar1;
    }
    goto LAB_00679e71;
  }
  fStack_e4 = local_a4;
  fStack_e0 = local_a0;
  fStack_dc = local_9c;
  fVar12 = fVar10;
  fStack_110 = fVar10;
  if ((int)local_f0[0] < 1) {
    fVar11 = (float)(param_1[4] + -2);
    if ((int)fVar11 < (int)fVar10) {
      uStack_124 = (float)(param_1[4] + -1);
      if (uStack_124 < fStack_b4) {
        pvVar3 = TlsGetValue(DAT_02dad244);
        puVar4 = *(undefined4 **)((int)pvVar3 + 4);
        if (*(undefined4 **)((int)pvVar3 + 0xc) <= puVar4) {
          return;
        }
        *puVar4 = &DAT_0083b1d0;
        uVar1 = rdtsc();
        uStack_124 = (float)uVar1;
        goto LAB_00679e71;
      }
      uStack_124 = local_a4 - uStack_124;
      goto LAB_00678cb2;
    }
  }
  else if ((int)fVar10 < 1) {
    if (fStack_b4 < 0.0) {
      pvVar3 = TlsGetValue(DAT_02dad244);
      puVar4 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar4 = &DAT_0083b1d0;
        uVar1 = rdtsc();
        puVar4[1] = (int)uVar1;
        *(undefined4 **)((int)pvVar3 + 4) = puVar4 + 3;
        return;
      }
      return;
    }
    fVar11 = 1.4013e-45;
    uStack_124 = -local_a4;
LAB_00678cb2:
    uStack_11c = uStack_124 * afStack_c4[0];
    afStack_fc[0] = fVar11;
    afStack_d4[0] = uStack_11c + afStack_c4[0];
    fStack_e0 = local_b0 * uStack_11c + (1.0 - uStack_11c) * local_a0;
    fStack_dc = local_9c * (1.0 - uStack_11c) + local_ac * uStack_11c;
    uStack_11c = uStack_11c * fStack_100;
    iVar7 = (uVar6 - 2) + local_f0[2] * (int)ROUND(uStack_11c);
    fVar12 = (float)iVar7;
    if ((!NAN(fVar12) && !NAN(fStack_dc)) && fVar12 < fStack_dc != (fVar12 == fStack_dc)) {
      do {
        iVar7 = iVar7 + 1;
        fVar12 = (float)iVar7;
      } while ((!NAN(fVar12) && !NAN(fStack_dc)) && fVar12 < fStack_dc != (fVar12 == fStack_dc));
    }
    uVar6 = iVar7 + ((int)local_f0[2] >> 1);
    uStack_f4 = uVar6;
    afStack_d4[2] = fStack_1c * ((float)(int)uVar6 - local_9c);
    fVar12 = fVar11;
    uStack_124 = (float)(int)ROUND(uStack_11c);
  }
  if ((int)local_f0[2] < 1) {
    uVar8 = param_1[5] - 2;
    if ((int)uVar8 < (int)uVar6) {
      uStack_124 = (float)(param_1[5] + -1);
      if (uStack_124 < local_ac) {
        pvVar3 = TlsGetValue(DAT_02dad244);
        puVar4 = *(undefined4 **)((int)pvVar3 + 4);
        if (*(undefined4 **)((int)pvVar3 + 0xc) <= puVar4) {
          return;
        }
        *puVar4 = &DAT_0083b1d0;
        uVar1 = rdtsc();
        uStack_124 = (float)uVar1;
        goto LAB_00679e71;
      }
      uStack_124 = local_9c - uStack_124;
      goto LAB_00678e77;
    }
  }
  else if ((int)uVar6 < 1) {
    if (local_ac < 0.0) {
      pvVar3 = TlsGetValue(DAT_02dad244);
      puVar4 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar4 = &DAT_0083b1d0;
        uVar1 = rdtsc();
        puVar4[1] = (int)uVar1;
        *(undefined4 **)((int)pvVar3 + 4) = puVar4 + 3;
        return;
      }
      return;
    }
    uVar8 = 1;
    uStack_124 = -local_9c;
LAB_00678e77:
    uStack_11c = uStack_124 * afStack_c4[2];
    uStack_f4 = uVar8;
    afStack_d4[2] = uStack_11c + afStack_c4[2];
    fStack_e4 = fStack_b4 * uStack_11c + (1.0 - uStack_11c) * local_a4;
    fStack_e0 = local_b0 * uStack_11c + local_a0 * (1.0 - uStack_11c);
    uStack_11c = uStack_11c * fStack_34;
    uStack_124 = (float)(int)ROUND(uStack_11c);
    iVar7 = local_f0[0] * (int)uStack_124 + -2 + (int)fVar10;
    fVar10 = (float)iVar7;
    if ((!NAN(fVar10) && !NAN(fStack_e4)) && fVar10 < fStack_e4 != (fVar10 == fStack_e4)) {
      do {
        iVar7 = iVar7 + 1;
        fVar10 = (float)iVar7;
      } while ((!NAN(fVar10) && !NAN(fStack_e4)) && fVar10 < fStack_e4 != (fVar10 == fStack_e4));
    }
    fVar12 = (float)(iVar7 + ((int)local_f0[0] >> 1));
    afStack_fc[0] = fVar12;
    afStack_d4[0] = fStack_24 * ((float)(int)fVar12 - local_a4);
    uVar6 = uVar8;
  }
  if ((uint)param_1[4] <= (uint)fVar12) {
    pvVar3 = TlsGetValue(DAT_02dad244);
    puVar4 = *(undefined4 **)((int)pvVar3 + 4);
    if (*(undefined4 **)((int)pvVar3 + 0xc) <= puVar4) {
      return;
    }
    *puVar4 = &DAT_0083b1d0;
    uVar1 = rdtsc();
    uStack_124 = (float)uVar1;
    goto LAB_00679e71;
  }
  if ((uint)param_1[4] <= (int)fVar12 - local_f0[0]) {
    pvVar3 = TlsGetValue(DAT_02dad244);
    puVar4 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar4 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar4 = &DAT_0083b1d0;
      uVar1 = rdtsc();
      puVar4[1] = (int)uVar1;
      *(undefined4 **)((int)pvVar3 + 4) = puVar4 + 3;
      return;
    }
    return;
  }
  bVar13 = afStack_c4[1] == 0.0;
  bVar5 = -1 < (int)(local_f0[2] ^ local_f0[0]) != (cVar15 != '\0');
  uStack_118 = (float)CONCAT13(bVar5,(undefined3)uStack_118);
  if (bVar13) {
    uStack_118 = (float)(uVar9 & 0xffffff);
  }
  bVar2 = true;
  uStack_124 = 2.8026e-45;
  if (cVar15 != '\0') {
    uVar6 = -uVar6;
  }
  afStack_fc[1] = (float)((int)fVar12 + uVar6);
  if (bVar13 || !bVar5) {
    if (0.0 < (float)(int)local_f0[1] * (fStack_e0 - (float)(int)afStack_fc[1])) {
      bVar2 = false;
      uStack_124 = 0.0;
      uVar6 = local_f0[1];
      goto LAB_00679091;
    }
  }
  else if (ABS(fStack_e0 - (float)(int)afStack_fc[1]) <= 1.0) {
    bVar2 = false;
    uStack_124 = 0.0;
  }
  else {
    uVar6 = -local_f0[1];
LAB_00679091:
    afStack_fc[1] = (float)((int)afStack_fc[1] + uVar6);
  }
  if (afStack_c4[1] == 0.0) {
    afStack_d4[1] = 3.40282e+38;
  }
  else {
    afStack_d4[1] = ((float)(int)afStack_fc[1] - local_a0) * afStack_c4[1] * (float)(int)local_f0[1]
    ;
  }
  if (afStack_c4[0] == 0.0) {
    fStack_e4 = -3.40282e+38;
  }
  else {
    fStack_e4 = afStack_d4[0] - afStack_c4[0];
  }
  if (afStack_c4[1] == 0.0) {
    fStack_e0 = -3.40282e+38;
  }
  else {
    fStack_e0 = afStack_d4[1] - afStack_c4[1];
  }
  if (afStack_c4[2] == 0.0) {
    fStack_dc = -3.40282e+38;
  }
  else {
    fStack_dc = afStack_d4[2] - afStack_c4[2];
  }
  if (bVar13 || !bVar5) {
    if (fStack_100 <= fStack_34) {
      if (bVar2) {
        fStack_108 = 0.0;
      }
      else {
        fStack_108 = 1.4013e-45;
        if (fStack_e0 <= fStack_dc) goto LAB_0067918d;
      }
    }
    else if (bVar2) {
LAB_0067918d:
      fStack_108 = 2.8026e-45;
    }
    else {
      if (fStack_e4 <= fStack_e0) goto LAB_00679126;
      fStack_108 = 0.0;
    }
  }
  else if (bVar2) {
    if (fStack_e4 <= fStack_dc) goto LAB_0067918d;
    fStack_108 = 0.0;
  }
  else {
LAB_00679126:
    fStack_108 = 1.4013e-45;
  }
  afStack_fc[(int)fStack_108] =
       (float)((int)afStack_fc[(int)fStack_108] - local_f0[(int)fStack_108]);
  afStack_d4[(int)fStack_108] = afStack_d4[(int)fStack_108] - afStack_c4[(int)fStack_108];
  uStack_11c = 3.40282e+38;
  fStack_88 = 0.0;
  fStack_8c = -1.0;
  if ((uint)afStack_fc[0] < (uint)param_1[4]) {
    do {
      uVar6 = uStack_f4;
      fVar10 = afStack_fc[0];
      if ((uint)param_1[5] <= uStack_f4) break;
      if ((float)param_6[1] < fStack_8c) {
        pvVar3 = TlsGetValue(DAT_02dad244);
        puVar4 = *(undefined4 **)((int)pvVar3 + 4);
        if (*(undefined4 **)((int)pvVar3 + 0xc) <= puVar4) {
          return;
        }
        *puVar4 = &DAT_0083b1d0;
        uVar1 = rdtsc();
        uStack_124 = (float)uVar1;
        goto LAB_00679e71;
      }
      fStack_114 = afStack_d4[(int)fStack_108];
      pfStack_10c = afStack_d4 + (int)fStack_108;
      iStack_c8 = (int)afStack_fc[0] - local_f0[0];
      fStack_110 = 1.0 - fStack_114;
      fStack_e4 = fStack_b4 * fStack_114 + fStack_110 * local_a4;
      fStack_dc = fStack_114 * local_ac + fStack_110 * local_9c;
      fStack_d8 = fStack_114 * local_a8 + local_98 * fStack_110;
      if (fStack_108 == 0.0) {
        fVar14 = (float10)(**(code **)(*param_1 + 0x34))(afStack_fc[0],uStack_f4 - local_f0[2]);
        pfStack_10c = (float *)(float)fVar14;
        fVar14 = (float10)(**(code **)(*param_1 + 0x34))(fVar10,uVar6);
        local_120 = (float)fVar14;
        fStack_110 = ABS(fStack_dc - (float)(int)uStack_f4);
        fStack_104 = (fStack_104 - local_120) * fStack_110 + local_120;
      }
      else if (fStack_108 == 2.8026e-45) {
        fVar14 = (float10)(**(code **)(*param_1 + 0x34))(iStack_c8,uStack_f4);
        uStack_118 = (float)fVar14;
        fVar14 = (float10)(**(code **)(*param_1 + 0x34))(fVar10,uVar6);
        local_120 = ABS(fStack_e4 - (float)(int)afStack_fc[0]);
        fStack_104 = (fStack_110 - (float)fVar14) * local_120 + (float)fVar14;
      }
      else {
        fStack_110 = (float)uStack_f4;
        local_120 = ABS(fStack_e4 - (float)(int)afStack_fc[0]);
        if (uStack_118._3_1_ == '\0') {
          uVar9 = uStack_f4 - local_f0[2];
        }
        else {
          fStack_110 = (float)(uStack_f4 - local_f0[2]);
          uVar9 = uStack_f4;
        }
        fStack_104 = local_120;
        fVar14 = (float10)(**(code **)(*param_1 + 0x34))(iStack_c8,uVar9);
        unaff_EBX = (float)fVar14;
        fVar14 = (float10)(**(code **)(*param_1 + 0x34))(fVar10,uStack_118);
        fStack_110 = (float)fVar14;
        fStack_104 = fStack_110 + fStack_104 * (local_120 - fStack_110);
      }
      if (param_4 == '\0') {
        if (((!NAN(fStack_104) && !NAN(fStack_d8)) &&
             fStack_104 < fStack_d8 != (fStack_104 == fStack_d8)) || (fStack_88 < uStack_11c))
        goto LAB_0067988b;
LAB_006794bc:
        fStack_110 = fStack_d8 - fStack_104;
        if (NAN(fStack_8c) || 0.0 < fStack_8c == (fStack_8c == 0.0)) {
          fVar10 = fStack_114 / (fStack_114 - fStack_8c);
          local_120 = (1.0 - fVar10) * fStack_104 + fVar10 * uStack_11c;
          uStack_11c = local_98 - local_120;
          if (uStack_11c < 0.0) {
            if (param_4 == '\0') goto LAB_0067988b;
            uStack_11c = 0.0;
          }
          local_120 = uStack_11c / (uStack_11c - fStack_110);
          fStack_110 = local_120 * fStack_114;
        }
        else {
          local_120 = (fStack_88 - uStack_11c) / ((fStack_88 - uStack_11c) - fStack_110);
          fStack_110 = (fStack_114 - fStack_8c) * local_120 + fStack_8c;
        }
LAB_00679576:
        fStack_88 = fStack_d8;
        uStack_11c = fStack_104;
        fStack_8c = fStack_114;
        if ((float)param_6[1] < fStack_110) {
          pvVar3 = TlsGetValue(DAT_02dad244);
          puVar4 = *(undefined4 **)((int)pvVar3 + 4);
          if (*(undefined4 **)((int)pvVar3 + 0xc) <= puVar4) {
            return;
          }
          *puVar4 = &DAT_0083b1d0;
          uVar1 = rdtsc();
          uStack_124 = (float)uVar1;
          goto LAB_00679e71;
        }
        fStack_74 = 1.0;
        uVar9 = uVar6 - local_f0[2];
        fStack_78 = 0.0;
        fStack_80 = 1.0;
        iStack_70 = 0xffffffff;
        fStack_44 = 0.0;
        uStack_64 = 0xffffffff;
        if (uStack_118._3_1_ == '\0') {
          fVar14 = (float10)(**(code **)(*param_1 + 0x34))(iStack_c8,uVar9);
          pfStack_10c = (float *)(float)fVar14;
          uVar8 = uVar6;
          fVar14 = (float10)(**(code **)(*param_1 + 0x34))(fStack_104);
          cVar15 = (char)(uVar8 >> 0x18);
          uStack_124 = (float)fVar14;
          if ((uStack_118 == 0.0) || ((uStack_118 == 1.4013e-45 && (fStack_44 < fStack_110)))) {
            fVar14 = (float10)(**(code **)(*param_1 + 0x34))(pfStack_10c,uVar9);
            local_9c = uStack_11c - (float)fVar14;
            fVar10 = (float)fVar14 - unaff_ESI;
            goto LAB_00679716;
          }
          fVar14 = (float10)(**(code **)(*param_1 + 0x34))(fStack_d8,uVar6);
          bVar5 = SBORROW4(uVar6,uVar9);
          bVar13 = (int)(uVar6 - uVar9) < 0;
          local_9c = (float)fVar14 - unaff_ESI;
          fVar10 = uStack_11c - (float)fVar14;
        }
        else {
          fVar14 = (float10)(**(code **)(*param_1 + 0x34))(afStack_fc[0],uVar9);
          uStack_11c = (float)fVar14;
          uVar8 = uVar6;
          fVar14 = (float10)(**(code **)(*param_1 + 0x34))(afStack_d4[1]);
          cVar15 = (char)(uVar8 >> 0x18);
          fStack_114 = (float)fVar14;
          if (uStack_118 == 1.4013e-45) {
            fVar14 = (float10)(**(code **)(*param_1 + 0x34))(fStack_d8,uVar9);
            local_9c = (float)fVar14 - unaff_ESI;
            fVar10 = (float)fVar14 - uStack_11c;
LAB_00679716:
            bVar5 = SBORROW4(uVar9,uVar6);
            bVar13 = (int)(uVar9 - uVar6) < 0;
          }
          else {
            fVar14 = (float10)(**(code **)(*param_1 + 0x34))(pfStack_10c,uVar6);
            bVar5 = SBORROW4(uVar6,uVar9);
            bVar13 = (int)(uVar6 - uVar9) < 0;
            local_9c = uStack_11c - (float)fVar14;
            fVar10 = unaff_ESI - (float)fVar14;
          }
        }
        local_9c = (float)param_1[0xc] * (float)(int)fStack_108 * local_9c;
        local_98 = (float)param_1[0xd] * local_98;
        fStack_94 = (float)param_1[0xe] * (float)(int)fStack_100 * fVar10;
        fStack_90 = (float)param_1[0xf] * fStack_90;
        fVar10 = 0.0;
        if (fStack_94 * fStack_94 + local_98 * local_98 + local_9c * local_9c != 0.0) {
          fVar14 = (float10)FUN_00623ff0();
          fVar10 = 1.0 / (float)fVar14;
        }
        local_9c = fVar10 * local_9c;
        local_98 = local_98 * fVar10;
        fStack_88 = (float)((((uVar9 != uVar6 && bVar5 == bVar13) != (cVar15 != '\0')) - 0x10002) +
                           (((uVar6 - ((int)fStack_100 >> 1)) * 0x8000 - ((int)fStack_108 >> 1)) +
                           (int)fStack_114) * 2);
        fStack_94 = fStack_94 * fVar10;
        fStack_90 = fVar10 * fStack_90;
        fStack_e0 = fVar10;
        fStack_8c = unaff_EBX;
        (**(code **)*param_6)(param_3,&local_9c);
        if (param_4 != '\0') {
          param_4 = '\0';
        }
      }
      else {
        if ((NAN(fStack_104) || NAN(fStack_d8)) ||
            fStack_104 < fStack_d8 == (fStack_104 == fStack_d8)) {
          fVar10 = fStack_88 - uStack_11c;
          local_120 = fStack_114 - fStack_8c;
          if (fStack_d8 - fStack_104 < fVar10 - local_120 * param_5) {
            if (0.0 < fVar10) goto LAB_006794bc;
            uStack_11c = fVar10;
            fVar14 = (float10)FUN_0064e0d0(0,fStack_8c);
            fStack_110 = (float)fVar14;
            goto LAB_00679576;
          }
        }
LAB_0067988b:
        fStack_88 = fStack_d8;
        fStack_8c = fStack_114;
        uStack_11c = fStack_104;
      }
      afStack_fc[(int)fStack_108] =
           (float)((int)afStack_fc[(int)fStack_108] + local_f0[(int)fStack_108]);
      uStack_124 = (float)((uint)uStack_124 ^ 2);
      *pfStack_10c = afStack_c4[(int)fStack_108] + *pfStack_10c;
      if (uStack_118._3_1_ == '\0') {
        if (fStack_100 <= fStack_34) {
          if (uStack_124 == 0.0) {
            fStack_108 = 1.4013e-45;
            if (afStack_d4[2] <= afStack_d4[1]) goto LAB_0067995f;
          }
          else {
            fStack_108 = 0.0;
          }
        }
        else if (uStack_124 == 0.0) {
          if (afStack_d4[1] <= afStack_d4[0]) goto LAB_006798d3;
          fStack_108 = 0.0;
        }
        else {
LAB_0067995f:
          fStack_108 = 2.8026e-45;
        }
      }
      else if (uStack_124 == 0.0) {
LAB_006798d3:
        fStack_108 = 1.4013e-45;
      }
      else {
        if (afStack_d4[2] <= afStack_d4[0]) goto LAB_0067995f;
        fStack_108 = 0.0;
      }
    } while ((uint)afStack_fc[0] < (uint)param_1[4]);
  }
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar3 + 4);
  if (*(undefined4 **)((int)pvVar3 + 0xc) <= puVar4) {
    return;
  }
  *puVar4 = &DAT_0083b1d0;
  uVar1 = rdtsc();
  uStack_124 = (float)uVar1;
LAB_00679e71:
  puVar4[1] = uStack_124;
  *(undefined4 **)((int)pvVar3 + 4) = puVar4 + 3;
  return;
}

