// hkpCharacterProxy::integrateImplementation(hkStepInfo const&, hkVector4f const&, hkpCharacterProxyIntegrateCommand*, hkpAllCdPointCollector&, hkpAllCdPointCollector&)  Windows 0x73eae0

void __thiscall FUN_0073eae0(int *param_1,int param_2,undefined4 param_3,int *param_4,int *param_5)

{
  float fVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  float *pfVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  int *piVar14;
  byte bVar15;
  uint uVar16;
  float10 fVar17;
  float fStack_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float fStack_10c;
  uint uStack_108;
  int local_104;
  int iStack_100;
  int iStack_fc;
  uint uStack_f8;
  int iStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  float local_cc;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined8 uStack_b8;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  float fStack_30;
  float fStack_2c;
  int iStack_28;
  int iStack_24;
  uint uStack_18;
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar7 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar7 = "LtupdateCharacter";
    puVar7[3] = "StCast";
    uVar2 = rdtsc();
    local_104 = (int)uVar2;
    puVar7[1] = local_104;
    *(undefined4 **)((int)pvVar3 + 4) = puVar7 + 4;
  }
  pfVar4 = (float *)FUN_0073d160();
  local_120 = *pfVar4;
  local_104 = 0;
  local_11c = pfVar4[1];
  local_118 = pfVar4[2];
  local_114 = pfVar4[3];
  local_110 = *(float *)(param_2 + 8);
  local_cc = (float)param_1[0x17] + (float)param_1[0x16];
  local_d0 = 0x3c23d70a;
  do {
    if ((local_110 <= 1.1920929e-07) || (param_1[0x2b] <= local_104)) {
      param_1[4] = local_90;
      param_1[5] = local_8c;
      param_1[6] = local_88;
      param_1[7] = local_84;
      FUN_006b07b0(&local_120,local_cc);
      pvVar3 = TlsGetValue(DAT_02dad244);
      puVar7 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar7 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar7 = &DAT_007c0b54;
        uVar2 = rdtsc();
        puVar7[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar3 + 4) = puVar7 + 3;
      }
      return;
    }
    pvVar3 = TlsGetValue(DAT_02dad244);
    puVar7 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar7 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar7 = "StInitialCast";
      uVar2 = rdtsc();
      local_bc = (undefined4)uVar2;
      puVar7[1] = local_bc;
      *(undefined4 **)((int)pvVar3 + 4) = puVar7 + 3;
    }
    local_e0 = (float)param_1[8] + local_120;
    local_dc = (float)param_1[9] + local_11c;
    local_d8 = (float)param_1[10] + local_118;
    local_d4 = (float)param_1[0xb] + local_114;
    (**(code **)(*param_4 + 8))();
    (**(code **)(*param_5 + 8))();
    (**(code **)(*(int *)param_1[0xc] + 0x38))(&local_120,&local_e0,param_4,param_5);
    if (0 < param_4[5]) {
      FUN_0066f320();
      FUN_0073cf70(param_4[4],param_4[5],param_1 + 8);
    }
    pvVar3 = TlsGetValue(DAT_02dad244);
    puVar7 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar7 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar7 = "StUpdateManifold";
      uVar2 = rdtsc();
      uStack_b8 = (double)CONCAT44((int)uVar2,(undefined4)uStack_b8);
      puVar7[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar3 + 4) = puVar7 + 3;
    }
    (**(code **)(*param_1 + 0xc))(param_5,param_4);
    uVar16 = param_1[0x1e] + 10 + param_1[0x19];
    iStack_100 = 0;
    iStack_fc = 0;
    uStack_f8 = 0x80000000;
    piVar5 = TlsGetValue(DAT_02dad240);
    iVar11 = piVar5[8];
    iVar13 = uVar16 * 0x40 + 0x10;
    uVar6 = iVar11 + iVar13;
    if ((uint)piVar5[0xb] < uVar6) {
      iVar11 = (**(code **)(*piVar5 + 0x14))(iVar13);
    }
    else {
      piVar5[8] = uVar6;
    }
    iStack_fc = param_1[0x1e];
    uStack_f8 = uVar16 | 0x80000000;
    iVar13 = 0;
    iStack_100 = iVar11;
    iStack_f4 = iVar11;
    if (0 < iStack_fc) {
      fStack_124 = 0.0;
      uStack_108 = 0;
      do {
        fStack_10c = *(float *)(param_2 + 8) - local_110;
        (**(code **)(*param_1 + 0x10))
                  (param_1[0x1d] + (int)fStack_124,uStack_108 + iStack_100,fStack_10c);
        FUN_0073d510(param_1[0x29],&iStack_100);
        uStack_108 = uStack_108 + 0x40;
        fStack_124 = (float)((int)fStack_124 + 0x30);
        iVar13 = iVar13 + 1;
      } while (iVar13 < param_1[0x1e]);
    }
    uVar6 = uStack_f8 & 0x3fffffff;
    if (((int)(uVar6 - iStack_fc) < param_1[0x19]) &&
       (iVar11 = iStack_fc + param_1[0x19], (int)uVar6 < iVar11)) {
      iVar13 = uVar6 * 2;
      if ((int)(uVar6 * 2) <= iVar11) {
        iVar13 = iVar11;
      }
      FUN_00645390(&iStack_100,iVar13,0x40);
    }
    pvVar3 = TlsGetValue(DAT_02dad244);
    puVar7 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar7 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar7 = "StSlexMove";
      uVar2 = rdtsc();
      uStack_ac = (undefined4)uVar2;
      puVar7[1] = uStack_ac;
      *(undefined4 **)((int)pvVar3 + 4) = puVar7 + 3;
    }
    iStack_40 = 0;
    uVar16 = param_1[0x19] + iStack_fc;
    iStack_3c = 0x3f800000;
    iStack_38 = 0;
    iStack_34 = 0;
    iStack_50 = 0x34000000;
    iStack_4c = 0x34000000;
    iStack_48 = 0x34000000;
    iStack_44 = 0x34000000;
    uStack_64 = 0;
    uStack_68 = 0;
    uStack_6c = 0;
    uStack_70 = 0;
    piVar5 = TlsGetValue(DAT_02dad240);
    fVar1 = (float)piVar5[8];
    iVar11 = (uVar16 + 1) * 0x10;
    uVar6 = (int)fVar1 + iVar11;
    if ((uint)piVar5[0xb] < uVar6) {
      fStack_10c = (float)(**(code **)(*piVar5 + 0x14))(iVar11);
    }
    else {
      piVar5[8] = uVar6;
      fStack_10c = fVar1;
    }
    fVar1 = fStack_10c;
    iStack_60 = param_1[4];
    iStack_5c = param_1[5];
    iStack_28 = iStack_100;
    uStack_18 = uVar16 | 0x80000000;
    iStack_58 = param_1[6];
    iStack_24 = iStack_fc;
    iStack_54 = param_1[7];
    fStack_30 = local_110;
    if ((float)param_1[6] * (float)param_1[6] +
        (float)param_1[4] * (float)param_1[4] + (float)param_1[5] * (float)param_1[5] == 0.0) {
      fStack_2c = 0.0;
    }
    else {
      if ((float)param_1[6] * (float)param_1[6] +
          (float)param_1[4] * (float)param_1[4] + (float)param_1[5] * (float)param_1[5] == 0.0) {
        fStack_124 = 0.0;
      }
      else {
        fVar17 = (float10)FUN_00623ff0();
        fStack_124 = 1.0 / (float)fVar17;
      }
      fStack_2c = fStack_124 * (float)param_1[0x16] * 0.5;
    }
    uStack_64 = 0;
    uStack_68 = 0;
    uStack_6c = 0;
    uStack_70 = 0;
    iStack_40 = param_1[0x10];
    iStack_3c = param_1[0x11];
    iStack_38 = param_1[0x12];
    iStack_34 = param_1[0x13];
    iStack_50 = param_1[0x1a];
    iStack_4c = iStack_50;
    iStack_48 = iStack_50;
    iStack_44 = iStack_50;
    FUN_0073e040(param_1 + 0x1d,&uStack_70);
    fStack_7c = fVar1;
    FUN_007ae840(&uStack_70,&fStack_a0);
    pvVar3 = TlsGetValue(DAT_02dad244);
    puVar7 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar7 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar7 = "StApplySurf";
      uVar2 = rdtsc();
      uStack_a8 = (undefined4)uVar2;
      puVar7[1] = uStack_a8;
      *(undefined4 **)((int)pvVar3 + 4) = puVar7 + 3;
    }
    FUN_0073da90(param_2,param_3);
    pvVar3 = TlsGetValue(DAT_02dad244);
    puVar7 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar7 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar7 = "StCastMove";
      uVar2 = rdtsc();
      uStack_c0 = (undefined4)uVar2;
      puVar7[1] = uStack_c0;
      *(undefined4 **)((int)pvVar3 + 4) = puVar7 + 3;
    }
    fStack_f0 = ABS((float)param_1[8] - fStack_a0);
    fStack_ec = ABS((float)param_1[9] - fStack_9c);
    fStack_e8 = ABS((float)param_1[10] - fStack_98);
    fStack_e4 = ABS((float)param_1[0xb] - fStack_94);
    if (0.001 < fStack_f0) {
      bVar15 = 0;
    }
    else {
      bVar15 = 8;
    }
    if (0.001 < fStack_ec) {
      bVar12 = 0;
    }
    else {
      bVar12 = 4;
    }
    if (0.001 < fStack_e8) {
      bVar10 = 0;
    }
    else {
      bVar10 = 2;
    }
    uStack_108 = (uint)((byte)(bVar10 | bVar12 | bVar15) == 0xe);
    if (uStack_108 == 0) {
      local_e0 = local_120 + fStack_a0;
      local_dc = local_11c + fStack_9c;
      local_d8 = fStack_98 + local_118;
      local_d4 = fStack_94 + local_114;
      (**(code **)(*param_4 + 8))();
      (**(code **)(*(int *)param_1[0xc] + 0x38))(&local_120,&local_e0,param_4,0);
      if (param_4[5] < 1) goto LAB_0073f446;
      FUN_0066f320();
      FUN_0073cf70(param_4[4],param_4[5],&fStack_a0);
      iVar11 = FUN_0073da20(param_4[4]);
      while (iVar11 != -1) {
        param_4[5] = param_4[5] + -1;
        iVar11 = 0;
        if (0 < param_4[5]) {
          iVar13 = 0;
          do {
            puVar7 = (undefined4 *)(param_4[4] + iVar13);
            *puVar7 = *(undefined4 *)(param_4[4] + 0x30 + iVar13);
            iVar11 = iVar11 + 1;
            iVar13 = iVar13 + 0x30;
            puVar7[1] = puVar7[0xd];
            puVar7[2] = puVar7[0xe];
            puVar7[3] = puVar7[0xf];
            puVar7[4] = puVar7[0x10];
            puVar7[5] = puVar7[0x11];
            puVar7[6] = puVar7[0x12];
            puVar7[7] = puVar7[0x13];
            puVar7[8] = puVar7[0x14];
            puVar7[9] = puVar7[0x15];
            puVar7[10] = puVar7[0x16];
            puVar7[0xb] = puVar7[0x17];
          } while (iVar11 < param_4[5]);
        }
        if (param_4[5] < 1) {
          uStack_108 = 1;
          break;
        }
        iVar11 = FUN_0073da20(param_4[4]);
      }
      if (0 < param_4[5]) {
        puVar7 = (undefined4 *)param_4[4];
        FUN_0073e080(puVar7);
        if (param_1[0x1e] == (param_1[0x1f] & 0x3fffffffU)) {
          FUN_00645410(param_1 + 0x1d,0x30);
        }
        iVar11 = param_1[0x1e];
        param_1[0x1e] = iVar11 + 1;
        puVar8 = (undefined4 *)(iVar11 * 0x30 + param_1[0x1d]);
        *puVar8 = *puVar7;
        puVar8[1] = puVar7[1];
        puVar8[2] = puVar7[2];
        puVar8[3] = puVar7[3];
        puVar8[4] = puVar7[4];
        puVar8[5] = puVar7[5];
        puVar8[6] = puVar7[6];
        puVar8[7] = puVar7[7];
        puVar8[8] = puVar7[8];
        puVar8[9] = puVar7[9];
        puVar8[10] = puVar7[10];
        puVar8[0xb] = puVar7[0xb];
        if ((char)param_1[0x2c] == '\0') {
          iVar11 = puVar7[10];
          if ((*(char *)(iVar11 + 0x18) == '\x01') &&
             (iVar11 = *(char *)(iVar11 + 0x10) + iVar11, iVar11 != 0)) {
            iVar13 = param_1[0x24];
            iVar9 = 0;
            uStack_b8 = (double)CONCAT44(uStack_b8._4_4_,iVar13);
            if (0 < iVar13) {
              piVar5 = (int *)param_1[0x23];
              do {
                if (*piVar5 == iVar11) {
                  if (iVar9 != -1) goto LAB_0073f3ae;
                  break;
                }
                iVar9 = iVar9 + 1;
                piVar5 = piVar5 + 1;
              } while (iVar9 < iVar13);
            }
            FUN_006a3fd0(param_1 + 2);
            if (param_1[0x24] == (param_1[0x25] & 0x3fffffffU)) {
              FUN_00645410(param_1 + 0x23,4);
            }
            *(int *)(param_1[0x23] + param_1[0x24] * 4) = iVar11;
            param_1[0x24] = param_1[0x24] + 1;
          }
LAB_0073f3ae:
          iVar11 = puVar7[10];
          if (*(char *)(iVar11 + 0x18) == '\x02') {
            iVar11 = *(char *)(iVar11 + 0x10) + iVar11;
            uStack_b8 = (double)CONCAT44(uStack_b8._4_4_,iVar11);
            if (iVar11 != 0) {
              piVar5 = param_1 + 0x26;
              iVar13 = 0;
              if (0 < param_1[0x27]) {
                piVar14 = (int *)*piVar5;
                do {
                  if (*piVar14 == iVar11) {
                    if (iVar13 != -1) goto LAB_0073f41b;
                    break;
                  }
                  iVar13 = iVar13 + 1;
                  piVar14 = piVar14 + 1;
                } while (iVar13 < param_1[0x27]);
              }
              FUN_006b3df0(param_1 + 3);
              if (param_1[0x27] == (param_1[0x28] & 0x3fffffffU)) {
                FUN_00645410(piVar5,4);
              }
              *(undefined4 *)(*piVar5 + param_1[0x27] * 4) = (undefined4)uStack_b8;
              param_1[0x27] = param_1[0x27] + 1;
            }
          }
        }
      }
LAB_0073f41b:
      if (uStack_108 != 0) goto LAB_0073f446;
      uStack_b8 = (double)local_110;
      fVar17 = (float10)FUN_0073d650(&fStack_a0,param_4,&local_e0,&local_120);
      local_110 = (float)((float10)uStack_b8 - fVar17);
    }
    else {
LAB_0073f446:
      local_120 = fStack_a0 + local_120;
      local_11c = fStack_9c + local_11c;
      local_118 = fStack_98 + local_118;
      local_114 = fStack_94 + local_114;
      local_110 = local_110 - fStack_80;
    }
    param_1[8] = (int)fStack_a0;
    param_1[9] = (int)fStack_9c;
    param_1[10] = (int)fStack_98;
    param_1[0xb] = (int)fStack_94;
    piVar5 = TlsGetValue(DAT_02dad240);
    fVar1 = fStack_10c;
    piVar5[8] = (int)fStack_10c;
    if (fStack_10c == (float)piVar5[10]) {
      (**(code **)(*piVar5 + 0x18))(fStack_10c);
    }
    uVar6 = uStack_18;
    if (-1 < (int)uStack_18) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(fVar1,uVar6 << 4,0x18);
    }
    iVar11 = iStack_f4;
    piVar5 = TlsGetValue(DAT_02dad240);
    piVar5[8] = iVar11;
    if (iVar11 == piVar5[10]) {
      (**(code **)(*piVar5 + 0x18))(iVar11);
    }
    uVar6 = uStack_f8;
    if (-1 < (int)uStack_f8) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(iStack_100,uVar6 << 6,0x18);
    }
    local_104 = local_104 + 1;
  } while( true );
}

