// FUN_100003880  macOS 0x100003880

long FUN_100003880(long param_1,long param_2,undefined8 *param_3,byte *param_4)

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28 [5];
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  local_28[4] = (float)*param_3;
  fStack_14 = (float)((ulong)*param_3 >> 0x20);
  fStack_10 = (float)param_3[1];
  fStack_c = (float)((ulong)param_3[1] >> 0x20);
  fVar13 = *(float *)(param_2 + 0x110);
  fVar14 = *(float *)(param_2 + 0x114);
  fVar15 = *(float *)(param_2 + 0x118);
  fVar16 = *(float *)(param_2 + 0x11c);
  uVar3 = param_3[1];
  *(undefined8 *)(param_1 + 0x10) = *param_3;
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  fVar13 = *(float *)(param_2 + 0x120) * (local_28[4] - fVar13);
  fVar14 = *(float *)(param_2 + 0x124) * (fStack_14 - fVar14);
  fVar15 = *(float *)(param_2 + 0x128) * (fStack_10 - fVar15);
  fVar16 = *(float *)(param_2 + 300) * (fStack_c - fVar16);
  stack0xffffffffffffffe8 = CONCAT44(fVar14,fVar13);
  _fStack_10 = CONCAT44(fVar16,fVar15);
  local_28[0] = 8191.0;
  local_28[1] = 8191.0;
  local_28[2] = 8191.0;
  local_28[3] = 8191.0;
  *param_4 = *param_4 |
             (((((fVar13 < -8192.0 || 8191.0 < fVar13) || fVar14 < -8192.0) || 8191.0 < fVar14) ||
              fVar15 < -8192.0) || 8191.0 < fVar15);
  pfVar8 = local_28 + 4;
  pfVar6 = local_28;
  if (fVar13 < 8191.0) {
    pfVar6 = pfVar8;
  }
  pfVar11 = local_28;
  if (fVar14 < 8191.0) {
    pfVar11 = pfVar8;
  }
  pfVar10 = local_28;
  if (fVar15 < 8191.0) {
    pfVar10 = pfVar8;
  }
  pfVar5 = local_28;
  if (fVar16 < 8191.0) {
    pfVar5 = pfVar8;
  }
  fVar13 = -8192.0;
  if (-8192.0 <= *pfVar6) {
    fVar13 = *pfVar6;
  }
  fVar14 = -8192.0;
  if (-8192.0 <= *(float *)((ulong)pfVar11 | 4)) {
    fVar14 = *(float *)((ulong)pfVar11 | 4);
  }
  fVar15 = -8192.0;
  if (-8192.0 <= *(float *)((ulong)pfVar10 | 8)) {
    fVar15 = *(float *)((ulong)pfVar10 | 8);
  }
  fVar16 = -8192.0;
  if (-8192.0 <= *(float *)((ulong)pfVar5 | 0xc)) {
    fVar16 = *(float *)((ulong)pfVar5 | 0xc);
  }
  local_38 = fVar13 - 0.5;
  local_34 = fVar14 - 0.5;
  local_30 = fVar15 - 0.5;
  local_2c = fVar16 - 0.5;
  local_48 = fVar13 + 0.5;
  local_44 = fVar14 + 0.5;
  local_40 = fVar15 + 0.5;
  local_3c = fVar16 + 0.5;
  pfVar8 = &local_48;
  if (fVar13 < 0.0) {
    pfVar8 = &local_38;
  }
  pfVar6 = &local_48;
  if (fVar14 < 0.0) {
    pfVar6 = &local_38;
  }
  uVar7 = *(uint *)((ulong)pfVar6 | 4);
  pfVar6 = &local_48;
  if (fVar15 < 0.0) {
    pfVar6 = &local_38;
  }
  uVar1 = *(uint *)((ulong)pfVar6 | 8);
  fVar13 = *pfVar8;
  uVar12 = 0;
  iVar4 = ((uint)fVar13 >> 0x17 & 0xff) - 0x7f;
  uVar9 = 0;
  if (-1 < iVar4) {
    uVar9 = (uint)fVar13 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar13 >> 0x17);
    if (iVar4 < 0x18) {
      uVar9 = uVar9 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar9 = uVar9 << (cVar2 + 0x6aU & 0x1f);
    }
    uVar9 = uVar9 * ((((uint)fVar13 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
            (uint)fVar13 & 0x80000000;
  }
  iVar4 = (uVar7 >> 0x17 & 0xff) - 0x7f;
  if (-1 < iVar4) {
    uVar12 = uVar7 & 0x7fffff | 0x800000;
    cVar2 = (char)(uVar7 >> 0x17);
    if (iVar4 < 0x18) {
      uVar12 = uVar12 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar12 = uVar12 << (cVar2 + 0x6aU & 0x1f);
    }
    uVar12 = uVar12 * (((uVar7 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff | uVar7 & 0x80000000;
  }
  uVar7 = 0;
  iVar4 = (uVar1 >> 0x17 & 0xff) - 0x7f;
  if (-1 < iVar4) {
    uVar7 = uVar1 & 0x7fffff | 0x800000;
    cVar2 = (char)(uVar1 >> 0x17);
    if (iVar4 < 0x18) {
      uVar7 = uVar7 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar7 = uVar7 << (cVar2 + 0x6aU & 0x1f);
    }
    uVar7 = uVar7 * (((uVar1 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff | uVar1 & 0x80000000;
  }
  *(char *)(param_1 + 0x20) = (char)uVar9;
  *(char *)(param_1 + 0x21) = (char)(uVar9 >> 8);
  *(char *)(param_1 + 0x22) = (char)(uVar9 >> 0x10);
  *(char *)(param_1 + 0x23) = (char)(uVar9 >> 0x18);
  *(char *)(param_1 + 0x24) = (char)uVar12;
  *(char *)(param_1 + 0x25) = (char)(uVar12 >> 8);
  *(char *)(param_1 + 0x26) = (char)(uVar12 >> 0x10);
  *(char *)(param_1 + 0x27) = (char)(uVar12 >> 0x18);
  *(char *)(param_1 + 0x28) = (char)uVar7;
  *(char *)(param_1 + 0x29) = (char)(uVar7 >> 8);
  *(char *)(param_1 + 0x2a) = (char)(uVar7 >> 0x10);
  *(char *)(param_1 + 0x2b) = (char)(uVar7 >> 0x18);
  return param_1;
}

