// Terrain_generator::build_initial_height_map()  macOS 0x100978af0

void FUN_100978af0(long param_1)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  uint uVar10;
  long lVar11;
  int *piVar12;
  float *pfVar13;
  float fVar14;
  long lVar15;
  float fVar16;
  long lVar17;
  float fVar18;
  int iVar19;
  ulong uVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  undefined8 local_80;
  ulong local_78;
  float local_70;
  float local_6c;
  long local_68;
  undefined8 local_60;
  ulong local_58;
  long local_50;
  float *local_48;
  float local_3c;
  float local_38;
  float local_34;
  
  fVar22 = *(float *)(param_1 + 0xb58) + *(float *)(param_1 + 0xb5c);
  local_38 = fVar22 * 0.5;
  uVar2 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  local_3c = ((float)((uVar2 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5 + 1.0;
  uVar5 = uVar2 * 0x343fd + 0x269ec3;
  uVar10 = uVar5 * 0x343fd + 0x269ec3;
  uVar6 = uVar10 * 0x343fd + 0x269ec3;
  uVar2 = uVar6 * 0x343fd + 0x269ec3;
  DAT_1012c4b10 = uVar2;
  *(float *)(param_1 + 0xf9327c) =
       (((float)((uVar5 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5 + 1.0) * fVar22 * 0.2;
  *(float *)(param_1 + 0xf93280) = ((float)((uVar10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10000.0
  ;
  *(float *)(param_1 + 0xf93284) = ((float)((uVar6 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10000.0;
  *(float *)(param_1 + 0xf93288) = ((float)((uVar2 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10000.0;
  iVar3 = *(int *)(param_1 + 0xb64);
  if (-1 < iVar3) {
    local_34 = ((float)(*(uint *)(param_1 + 0x10) & 0x7f) / 100.0) * 9.0;
    uVar7 = (ulong)*(uint *)(param_1 + 0xb60);
    pfVar9 = (float *)(param_1 + 0xb88);
    lVar8 = 0;
    do {
      lVar11 = lVar8;
      if (-1 < (int)uVar7) {
        lVar11 = -1;
        local_68 = lVar8;
        local_48 = pfVar9;
        do {
          local_78 = (ulong)(uint)(pfVar9[-4] + *(float *)(param_1 + 0xf93288));
          local_80 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0xf93280) >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar9 + -6) >> 0x20),
                              (float)*(undefined8 *)(param_1 + 0xf93280) +
                              (float)*(undefined8 *)(pfVar9 + -6));
          FUN_100906bbb(*(undefined4 *)(param_1 + 0xf9327c),0x3f19999a,1,&local_80,&local_60);
          fVar23 = ((float)local_60 + local_60._4_4_ + (float)local_58) * local_34;
          fVar22 = 1.0;
          if (fVar23 <= 1.0) {
            fVar22 = fVar23;
          }
          fVar22 = (float)_cosf(~-(uint)(fVar23 < 0.0) & (uint)(fVar22 * 3.1415927));
          *pfVar9 = (fVar22 + 1.0) * 0.45 + 0.1;
          uVar7 = (ulong)*(int *)(param_1 + 0xb60);
          lVar11 = lVar11 + 1;
          pfVar9 = pfVar9 + 0x2447;
        } while (lVar11 < (long)uVar7);
        iVar3 = *(int *)(param_1 + 0xb64);
        lVar11 = local_68;
        pfVar9 = local_48;
      }
      pfVar9 = pfVar9 + 0x25;
      lVar8 = lVar11 + 1;
    } while (lVar11 < iVar3);
    uVar2 = DAT_1012c4b10;
  }
  local_38 = local_38 * local_3c;
  DAT_1012c4b10 = uVar2 * 0x343fd + 0x269ec3;
  local_6c = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 3.0 + 7.0;
  lVar8 = 0;
  local_50 = param_1;
  do {
    iVar3 = *(int *)(param_1 + 0xb60 + (1 - lVar8) * 4);
    fVar22 = 0.0;
    do {
      if (-1 < iVar3) {
        local_70 = ((float)(int)fVar22 * -0.07692308 + 1.0) * 3.2;
        iVar19 = -1;
        local_3c = fVar22;
        do {
          fVar22 = (float)(iVar19 + 1);
          if (lVar8 == 0) {
            fVar23 = (float)(*(int *)(param_1 + 0xb60) - (int)local_3c);
            fVar18 = fVar22;
            fVar14 = local_3c;
            fVar16 = fVar22;
          }
          else {
            fVar18 = (float)(*(int *)(param_1 + 0xb64) - (int)local_3c);
            fVar14 = fVar22;
            fVar16 = local_3c;
            fVar23 = fVar22;
          }
          local_48 = (float *)CONCAT44(local_48._4_4_,fVar23);
          local_34 = (float)_sinf(local_70);
          local_34 = local_34 * local_6c;
          local_68 = (long)(int)fVar14 * 0x911c;
          lVar11 = param_1 + local_68;
          lVar15 = (long)(int)fVar16 * 0x94;
          uVar1 = *(undefined8 *)(lVar15 + 0xb70 + lVar11);
          local_60 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0xf93280) >> 0x20) +
                              (float)((ulong)uVar1 >> 0x20),
                              (float)*(undefined8 *)(param_1 + 0xf93280) + (float)uVar1);
          local_58 = (ulong)(uint)(*(float *)(lVar15 + 0xb78 + lVar11) +
                                  *(float *)(param_1 + 0xf93288));
          FUN_100906bbb(0x42200000,0x3f19999a,4,&local_60,&local_80);
          fVar22 = ((float)local_78 + (float)local_78 + 0.4) * local_34;
          pfVar9 = (float *)(lVar15 + 0xb78 + lVar11);
          if (*pfVar9 <= fVar22 && fVar22 != *pfVar9) {
            pfVar9 = (float *)(lVar15 + 0xb78 + lVar11);
            *pfVar9 = fVar22;
            pfVar9[0x1f] = fVar22;
          }
          lVar4 = (long)(int)local_48._0_4_;
          lVar11 = param_1 + lVar4 * 0x911c;
          lVar17 = (long)(int)fVar18 * 0x94;
          uVar1 = *(undefined8 *)(lVar17 + 0xb70 + lVar11);
          local_60 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0xf93280) >> 0x20) +
                              (float)((ulong)uVar1 >> 0x20),
                              (float)*(undefined8 *)(param_1 + 0xf93280) + (float)uVar1);
          local_58 = (ulong)(uint)(*(float *)(lVar17 + 0xb78 + lVar11) +
                                  *(float *)(param_1 + 0xf93288));
          FUN_100906bbb(0x42200000,0x3f19999a,4,&local_60,&local_80);
          fVar22 = local_34 * ((float)local_78 + (float)local_78 + 0.4);
          pfVar9 = (float *)(lVar17 + 0xb78 + lVar11);
          if (*pfVar9 <= fVar22 && fVar22 != *pfVar9) {
            pfVar9 = (float *)(lVar17 + 0xb78 + lVar11);
            *pfVar9 = fVar22;
            pfVar9[0x1f] = fVar22;
          }
          if (local_3c == 0.0) {
            *(undefined4 *)(lVar15 + local_50 + 0xc00 + local_68) = 0;
            *(undefined4 *)(lVar17 + local_50 + 0xc00 + lVar4 * 0x911c) = 0;
          }
          iVar3 = *(int *)(local_50 + 0xb60 + (1 - lVar8) * 4);
          iVar19 = iVar19 + 1;
          param_1 = local_50;
          fVar22 = local_3c;
        } while (iVar19 < iVar3);
      }
      fVar22 = (float)((int)fVar22 + 1);
    } while (fVar22 != 1.82169e-44);
    lVar8 = lVar8 + 1;
  } while (lVar8 != 2);
  uVar2 = *(uint *)(param_1 + 0x10) >> 0xe & 0x7f;
  if (0x62 < uVar2) {
    uVar2 = 99;
  }
  fVar22 = (float)_exp2f((float)(int)(100 - uVar2) * 0.045);
  fVar23 = local_38 / (fVar22 * 4.0);
  fVar22 = 2.0;
  if (2.0 <= fVar23) {
    fVar22 = fVar23;
  }
  local_48 = (float *)CONCAT44(local_48._4_4_,fVar22);
  fVar22 = (float)_logf();
  uVar2 = (uint)(fVar22 * 1.442695);
  if (-1 < (int)uVar2) {
    uVar7 = (ulong)uVar2;
    uVar20 = (ulong)(uVar2 + 1);
    piVar12 = &DAT_100b4fa40;
    local_34 = 1.0;
    do {
      fVar22 = 1.0;
      if (uVar7 == 0) {
        fVar22 = (local_48._0_4_ - (float)(int)(&DAT_100b4fa40)[(long)(int)uVar2 * 2]) /
                 (float)(int)(&DAT_100b4fa40)[(long)(int)uVar2 * 2];
      }
      FUN_10097ed90(local_38 / (float)*piVar12,fVar22);
      local_34 = local_34 + -0.05;
      piVar12 = piVar12 + 2;
      uVar7 = uVar7 - 1;
      uVar20 = uVar20 - 1;
    } while (uVar20 != 0);
  }
  uVar7 = (ulong)*(int *)(local_50 + 0xb64);
  if (-1 < (long)uVar7) {
    lVar8 = (long)*(int *)(local_50 + 0xb60);
    pfVar9 = (float *)(local_50 + 0xb78);
    uVar20 = 0;
    fVar22 = 10000.0;
    do {
      if (-1 < *(int *)(local_50 + 0xb60)) {
        lVar11 = lVar8 + 1;
        pfVar13 = pfVar9;
        do {
          fVar23 = *pfVar13;
          if (fVar22 <= *pfVar13) {
            fVar23 = fVar22;
          }
          fVar22 = fVar23;
          pfVar13 = pfVar13 + 0x2447;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
      }
      pfVar9 = pfVar9 + 0x25;
      bVar21 = uVar20 != uVar7;
      uVar20 = uVar20 + 1;
    } while (bVar21);
    pfVar9 = (float *)(local_50 + 0xb78);
    lVar11 = 0;
    do {
      if (-1 < (int)lVar8) {
        lVar15 = -1;
        pfVar13 = pfVar9;
        do {
          fVar23 = *pfVar13 + (0.0 - fVar22);
          *pfVar13 = fVar23;
          pfVar13[0x1f] = fVar23;
          lVar8 = (long)*(int *)(local_50 + 0xb60);
          lVar15 = lVar15 + 1;
          pfVar13 = pfVar13 + 0x2447;
        } while (lVar15 < lVar8);
        uVar7 = (ulong)*(uint *)(local_50 + 0xb64);
      }
      pfVar9 = pfVar9 + 0x25;
      bVar21 = lVar11 < (int)uVar7;
      lVar11 = lVar11 + 1;
    } while (bVar21);
  }
  return;
}

