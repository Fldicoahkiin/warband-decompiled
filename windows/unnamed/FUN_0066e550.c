// FUN_0066e550  Windows 0x66e550

void __thiscall FUN_0066e550(int param_1,undefined1 *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  LPVOID pvVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  float *pfVar12;
  uint uVar13;
  uint uVar14;
  float local_4c;
  int local_48;
  uint local_34;
  float local_30;
  float local_2c;
  float local_28 [9];
  
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar11 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar11 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar11 = "TtrcBox";
    uVar3 = rdtsc();
    puVar11[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar5 + 4) = puVar11 + 3;
  }
  local_28[5] = *(float *)(param_1 + 0x10);
  local_28[2] = local_28[5] + *(float *)(param_1 + 0x20);
  local_28[3] = *(float *)(param_1 + 0x24) + local_28[5];
  local_28[4] = *(float *)(param_1 + 0x28) + local_28[5];
  local_28[5] = local_28[5] + *(float *)(param_1 + 0x2c);
  local_30 = -local_28[2];
  local_2c = -local_28[3];
  local_28[0] = -local_28[4];
  local_28[1] = -local_28[5];
  if (*param_3 < local_28[2]) {
    uVar14 = 0;
  }
  else {
    uVar14 = 8;
  }
  if (param_3[1] < local_28[3]) {
    uVar13 = 0;
  }
  else {
    uVar13 = 4;
  }
  if (param_3[2] < local_28[4]) {
    uVar6 = 0;
  }
  else {
    uVar6 = 2;
  }
  uVar14 = uVar6 | uVar13 | uVar14;
  if (local_30 < *param_3) {
    uVar13 = 0;
  }
  else {
    uVar13 = 8;
  }
  if (local_2c < param_3[1]) {
    uVar6 = 0;
  }
  else {
    uVar6 = 4;
  }
  if (local_28[0] < param_3[2]) {
    uVar7 = 0;
  }
  else {
    uVar7 = 2;
  }
  uVar13 = uVar7 | uVar6 | uVar13;
  if (param_3[4] < local_28[2]) {
    uVar6 = 0;
  }
  else {
    uVar6 = 8;
  }
  if (param_3[5] < local_28[3]) {
    uVar7 = 0;
  }
  else {
    uVar7 = 4;
  }
  if (param_3[6] < local_28[4]) {
    uVar8 = 0;
  }
  else {
    uVar8 = 2;
  }
  uVar6 = uVar8 | uVar7 | uVar6;
  if (local_30 < param_3[4]) {
    uVar7 = 0;
  }
  else {
    uVar7 = 8;
  }
  if (local_2c < param_3[5]) {
    uVar8 = 0;
  }
  else {
    uVar8 = 4;
  }
  fVar1 = param_3[6];
  if ((NAN(fVar1) || NAN(local_28[0])) || fVar1 < local_28[0] == (fVar1 == local_28[0])) {
    uVar9 = 0;
  }
  else {
    uVar9 = 2;
  }
  uVar7 = uVar9 | uVar8 | uVar7;
  if ((((uVar14 & uVar6) != 0) || ((uVar13 & uVar7) != 0)) || (uVar13 == 0 && uVar14 == 0)) {
    pvVar5 = TlsGetValue(DAT_02dad244);
    puVar11 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar11 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar11 = &DAT_0083b1d0;
      uVar3 = rdtsc();
      local_48 = (int)uVar3;
LAB_0066e9a5:
      puVar11[1] = local_48;
      *(undefined4 **)((int)pvVar5 + 4) = puVar11 + 3;
    }
LAB_0066e9b2:
    *param_2 = 0;
    return;
  }
  fVar1 = param_4[4];
  local_34 = 2;
  uVar6 = uVar6 | uVar14;
  local_4c = 1.0;
  local_48 = 1;
  fVar2 = 0.0;
  do {
    iVar10 = 0;
    pfVar12 = param_3 + 2;
    do {
      uVar8 = *(uint *)((int)local_28 + iVar10 + -0xc);
      if ((uVar6 & uVar8) != 0) {
        fVar4 = *(float *)((int)local_28 + iVar10) + *pfVar12 * local_4c;
        fVar4 = fVar4 / (fVar4 - (pfVar12[4] * local_4c + *(float *)((int)local_28 + iVar10)));
        if ((uVar14 & uVar8) == 0) {
          if (fVar4 <= fVar1) {
            fVar1 = fVar4;
          }
        }
        else if (fVar2 <= fVar4) {
          local_28[5] = 0.0;
          local_28[4] = 0.0;
          local_28[3] = 0.0;
          local_28[2] = 0.0;
          *(float *)((int)local_28 + iVar10 + 0x10) = local_4c;
          fVar2 = fVar4;
        }
        if (fVar1 < fVar2) {
          pvVar5 = TlsGetValue(DAT_02dad244);
          puVar11 = *(undefined4 **)((int)pvVar5 + 4);
          if (*(undefined4 **)((int)pvVar5 + 0xc) <= puVar11) goto LAB_0066e9b2;
          *puVar11 = &DAT_0083b1d0;
          uVar3 = rdtsc();
          local_48 = (int)uVar3;
          goto LAB_0066e9a5;
        }
      }
      iVar10 = iVar10 + -4;
      pfVar12 = pfVar12 + -1;
    } while (-9 < iVar10);
    uVar6 = uVar7 | uVar13;
    local_4c = -1.0;
    local_48 = local_48 + -1;
    uVar14 = uVar13;
    if (local_48 < 0) {
      *param_4 = local_28[2];
      param_4[1] = local_28[3];
      param_4[2] = local_28[4];
      param_4[3] = local_28[5];
      param_4[4] = fVar2;
      param_4[(int)param_4[0x10] + 8] = -NAN;
      pvVar5 = TlsGetValue(DAT_02dad244);
      puVar11 = *(undefined4 **)((int)pvVar5 + 4);
      if (puVar11 < *(undefined4 **)((int)pvVar5 + 0xc)) {
        *puVar11 = &DAT_0083b1d0;
        uVar3 = rdtsc();
        puVar11[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar5 + 4) = puVar11 + 3;
      }
      *param_2 = 1;
      return;
    }
  } while( true );
}

