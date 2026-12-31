// hkpTriangleShape::castRayBundle(hkpShapeRayBundleCastInput const&, hkpShapeRayBundleCastOutput&, hkVector4fComparison const&) const  Windows 0x6693d0

uint * __thiscall FUN_006693d0(int param_1,uint *param_2,float *param_3,int param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  LPVOID pvVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  float10 fVar28;
  uint local_98;
  float local_90 [7];
  float *local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60 [4];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_14;
  
  pvVar16 = TlsGetValue(DAT_02dad244);
  puVar6 = *(undefined4 **)((int)pvVar16 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar16 + 0xc)) {
    *puVar6 = "TtrayBundleTriangle";
    uVar7 = rdtsc();
    puVar6[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar16 + 4) = puVar6 + 3;
  }
  fVar1 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x20);
  *param_2 = param_5;
  local_14 = param_1 + 0x30;
  local_74 = (float *)(param_1 + 0x40);
  fVar2 = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x28);
  fVar4 = *local_74 - *(float *)(param_1 + 0x20);
  fVar8 = *(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x24);
  fVar9 = *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x28);
  local_70 = fVar2 * fVar9 - fVar3 * fVar8;
  local_6c = fVar4 * fVar3 - fVar1 * fVar9;
  local_68 = fVar8 * fVar1 - fVar2 * fVar4;
  local_64 = 0.0;
  fVar1 = local_68 * *(float *)(param_1 + 0x28) +
          local_70 * *(float *)(param_1 + 0x20) + local_6c * *(float *)(param_1 + 0x24);
  local_90[0] = (param_3[8] * local_68 + local_6c * param_3[4] + *param_3 * local_70 + 0.0) - fVar1;
  local_90[1] = (param_3[9] * local_68 + param_3[5] * local_6c + local_70 * param_3[1] + 0.0) -
                fVar1;
  local_90[2] = (param_3[10] * local_68 + param_3[6] * local_6c + local_70 * param_3[2] + 0.0) -
                fVar1;
  local_90[3] = (param_3[0xb] * local_68 + param_3[7] * local_6c + local_70 * param_3[3] + 0.0) -
                fVar1;
  fVar2 = (local_68 * param_3[0x14] + local_6c * param_3[0x10] + param_3[0xc] * local_70 + 0.0) -
          fVar1;
  fVar3 = (param_3[0x15] * local_68 + param_3[0x11] * local_6c + param_3[0xd] * local_70 + 0.0) -
          fVar1;
  fVar4 = (param_3[0x16] * local_68 + param_3[0x12] * local_6c + param_3[0xe] * local_70 + 0.0) -
          fVar1;
  fVar1 = (param_3[0x17] * local_68 + param_3[0x13] * local_6c + param_3[0xf] * local_70 + 0.0) -
          fVar1;
  if (local_90[0] * fVar2 < 0.0) {
    uVar24 = 0;
  }
  else {
    uVar24 = 8;
  }
  if (local_90[1] * fVar3 < 0.0) {
    uVar20 = 0;
  }
  else {
    uVar20 = 4;
  }
  if (fVar4 * local_90[2] < 0.0) {
    uVar17 = 0;
  }
  else {
    uVar17 = 2;
  }
  if (local_90[0] == 0.0) {
    uVar25 = 8;
  }
  else {
    uVar25 = 0;
  }
  if (local_90[1] == 0.0) {
    uVar21 = 4;
  }
  else {
    uVar21 = 0;
  }
  if (local_90[2] == 0.0) {
    uVar18 = 2;
  }
  else {
    uVar18 = 0;
  }
  if (fVar2 == 0.0) {
    uVar26 = 8;
  }
  else {
    uVar26 = 0;
  }
  if (fVar3 == 0.0) {
    uVar22 = 4;
  }
  else {
    uVar22 = 0;
  }
  if (fVar4 == 0.0) {
    uVar19 = 2;
  }
  else {
    uVar19 = 0;
  }
  param_5 = ~((~(fVar1 == 0.0 | uVar19 | uVar22 | uVar26) |
              local_90[3] == 0.0 | uVar18 | uVar21 | uVar25) &
             (0.0 <= fVar1 * local_90[3] | uVar17 | uVar20 | uVar24)) & 0xf & param_5;
  *param_2 = param_5;
  local_60[0] = local_90[0] * (1.0 / (local_90[0] - fVar2));
  local_60[1] = local_90[1] * (1.0 / (local_90[1] - fVar3));
  local_60[2] = (1.0 / (local_90[2] - fVar4)) * local_90[2];
  local_60[3] = (1.0 / (local_90[3] - fVar1)) * local_90[3];
  fVar9 = 1.0 - local_60[0];
  fVar10 = 1.0 - local_60[1];
  fVar11 = 1.0 - local_60[2];
  fVar12 = 1.0 - local_60[3];
  fVar8 = local_70 * local_70 + local_6c * local_6c + local_68 * local_68;
  fVar13 = fVar8 * -0.0001;
  fVar14 = fVar8 * -0.0001;
  fVar15 = fVar8 * -0.0001;
  fVar8 = fVar8 * -0.0001;
  fVar1 = *(float *)(param_4 + 0x10);
  fVar2 = *(float *)(param_4 + 0x60);
  fVar3 = *(float *)(param_4 + 0xb0);
  fVar4 = *(float *)(param_4 + 0x100);
  if (fVar1 <= local_60[0]) {
    uVar24 = 0;
  }
  else {
    uVar24 = 8;
  }
  local_98 = 4;
  if (fVar2 <= local_60[1]) {
    local_98 = 0;
  }
  if (fVar3 <= local_60[2]) {
    uVar20 = 0;
  }
  else {
    uVar20 = 2;
  }
  fVar5 = *param_3;
  *param_2 = (uVar24 | local_60[3] < fVar4 | uVar20 | local_98) & param_5;
  local_50 = param_3[0xc] * local_60[0] + fVar9 * fVar5;
  local_4c = param_3[0xd] * local_60[1] + fVar10 * param_3[1];
  local_48 = param_3[0xe] * local_60[2] + fVar11 * param_3[2];
  local_44 = param_3[0xf] * local_60[3] + fVar12 * param_3[3];
  local_40 = param_3[0x10] * local_60[0] + fVar9 * param_3[4];
  local_3c = param_3[0x11] * local_60[1] + param_3[5] * fVar10;
  local_38 = param_3[0x12] * local_60[2] + param_3[6] * fVar11;
  local_34 = param_3[0x13] * local_60[3] + param_3[7] * fVar12;
  local_30 = local_60[0] * param_3[0x14] + param_3[8] * fVar9;
  local_2c = fVar10 * param_3[9] + param_3[0x15] * local_60[1];
  local_28 = local_60[2] * param_3[0x16] + fVar11 * param_3[10];
  local_24 = param_3[0x17] * local_60[3] + param_3[0xb] * fVar12;
  FUN_00667dc0(&local_50);
  if (fVar1 < fVar13) {
    uVar24 = 0;
  }
  else {
    uVar24 = 8;
  }
  if (fVar2 < fVar14) {
    uVar20 = 0;
  }
  else {
    uVar20 = 4;
  }
  if (fVar3 < fVar15) {
    uVar17 = 0;
  }
  else {
    uVar17 = 2;
  }
  *param_2 = (fVar8 <= fVar4 | uVar17 | uVar20 | uVar24) & *param_2;
  FUN_00667dc0(&local_50);
  if (fVar1 < fVar13) {
    uVar24 = 0;
  }
  else {
    uVar24 = 8;
  }
  if (fVar2 < fVar14) {
    uVar20 = 0;
  }
  else {
    uVar20 = 4;
  }
  if (fVar3 < fVar15) {
    uVar17 = 0;
  }
  else {
    uVar17 = 2;
  }
  *param_2 = (fVar8 <= fVar4 | uVar17 | uVar20 | uVar24) & *param_2;
  FUN_00667dc0(&local_50);
  if (fVar1 < fVar13) {
    uVar24 = 0;
  }
  else {
    uVar24 = 8;
  }
  if (fVar2 < fVar14) {
    uVar20 = 0;
  }
  else {
    uVar20 = 4;
  }
  if (fVar3 < fVar15) {
    uVar17 = 0;
  }
  else {
    uVar17 = 2;
  }
  uVar24 = (uVar24 | fVar8 <= fVar4 | uVar17 | uVar20) & *param_2;
  puVar23 = (uint *)(param_4 + 4);
  *param_2 = uVar24;
  iVar27 = 0;
  fVar1 = local_68;
  fVar2 = local_6c;
  fVar3 = local_70;
  do {
    if ((*(uint *)((int)&DAT_0084a724 + iVar27) & uVar24) != 0) {
      if (fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2 == 0.0) {
        local_74 = (float *)0x0;
      }
      else {
        fVar28 = (float10)FUN_00623ff0();
        local_74 = (float *)(1.0 / (float)fVar28);
        fVar1 = local_68;
        fVar2 = local_6c;
        fVar3 = local_70;
      }
      fVar3 = (float)local_74 * fVar3;
      fVar2 = (float)local_74 * fVar2;
      fVar1 = (float)local_74 * fVar1;
      local_64 = local_64 * (float)local_74;
      puVar23[3] = *(uint *)((int)local_60 + iVar27);
      uVar20 = *(uint *)((int)local_90 + iVar27);
      puVar23[-1] = (uint)fVar3 ^ uVar20 & 0x80000000;
      *puVar23 = (uint)fVar2 ^ uVar20 & 0x80000000;
      puVar23[1] = (uint)fVar1 ^ uVar20 & 0x80000000;
      puVar23[2] = (uint)local_64 ^ uVar20 & 0x80000000;
      puVar23[puVar23[0xf] + 7] = 0xffffffff;
      local_70 = fVar3;
      local_6c = fVar2;
      local_68 = fVar1;
    }
    iVar27 = iVar27 + 4;
    puVar23 = puVar23 + 0x14;
  } while (iVar27 < 0x10);
  pvVar16 = TlsGetValue(DAT_02dad244);
  puVar6 = *(undefined4 **)((int)pvVar16 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar16 + 0xc)) {
    *puVar6 = &DAT_0083b1d0;
    uVar7 = rdtsc();
    puVar6[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar16 + 4) = puVar6 + 3;
  }
  return param_2;
}

