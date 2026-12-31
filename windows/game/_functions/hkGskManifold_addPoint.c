// _hkGskManifold_addPoint  Windows 0x704350

int __fastcall FUN_00704350(float *param_1)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  float *pfVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  float local_70;
  float local_6c;
  float local_68;
  int local_24 [8];
  
  local_70 = 0.0;
  local_6c = 3.40282e+38;
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  fVar3 = (param_1[0x32] - param_1[2]) * (param_1[0x32] - param_1[2]) +
          (param_1[0x30] - *param_1) * (param_1[0x30] - *param_1) +
          (param_1[0x31] - param_1[1]) * (param_1[0x31] - param_1[1]);
  if (0.0 < fVar3) {
    local_70 = fVar3;
  }
  if (fVar3 < 3.40282e+38) {
    local_6c = fVar3;
  }
  fVar5 = local_6c;
  fVar4 = (param_1[0x32] - param_1[0xe]) * (param_1[0x32] - param_1[0xe]) +
          (param_1[0x30] - param_1[0xc]) * (param_1[0x30] - param_1[0xc]) +
          (param_1[0x31] - param_1[0xd]) * (param_1[0x31] - param_1[0xd]);
  bVar2 = local_70 < fVar4;
  if (bVar2) {
    local_70 = fVar4;
  }
  uVar13 = (uint)bVar2;
  if (fVar4 < local_6c) {
    local_6c = fVar4;
  }
  uVar15 = (uint)(fVar4 < fVar5);
  fVar5 = (param_1[0x32] - param_1[0x1a]) * (param_1[0x32] - param_1[0x1a]) +
          (param_1[0x30] - param_1[0x18]) * (param_1[0x30] - param_1[0x18]) +
          (param_1[0x31] - param_1[0x19]) * (param_1[0x31] - param_1[0x19]);
  if (local_70 < fVar5) {
    uVar13 = 2;
    local_70 = fVar5;
  }
  if (fVar5 < local_6c) {
    uVar15 = 2;
    local_6c = fVar5;
  }
  fVar6 = (param_1[0x32] - param_1[0x26]) * (param_1[0x32] - param_1[0x26]) +
          (param_1[0x30] - param_1[0x24]) * (param_1[0x30] - param_1[0x24]) +
          (param_1[0x31] - param_1[0x25]) * (param_1[0x31] - param_1[0x25]);
  if (local_70 < fVar6) {
    uVar13 = 3;
    local_70 = fVar6;
  }
  if (fVar6 < local_6c) {
    uVar15 = 3;
    local_6c = fVar6;
  }
  fVar1 = param_1[0x37] - param_1[uVar15 * 0xc + 7];
  local_24[uVar13] = 1;
  pfVar14 = param_1 + uVar13 * 0xc;
  local_70 = local_70 * 1.05;
  iVar16 = 4;
  if ((local_24[0] == 0) &&
     (fVar7 = (pfVar14[2] - param_1[2]) * (pfVar14[2] - param_1[2]) +
              (*pfVar14 - *param_1) * (*pfVar14 - *param_1) +
              (pfVar14[1] - param_1[1]) * (pfVar14[1] - param_1[1]), local_70 < fVar7)) {
    iVar16 = 0;
    local_70 = fVar7;
  }
  if ((local_24[1] == 0) &&
     (fVar7 = (pfVar14[2] - param_1[0xe]) * (pfVar14[2] - param_1[0xe]) +
              (*pfVar14 - param_1[0xc]) * (*pfVar14 - param_1[0xc]) +
              (pfVar14[1] - param_1[0xd]) * (pfVar14[1] - param_1[0xd]), local_70 < fVar7)) {
    iVar16 = 1;
    local_70 = fVar7;
  }
  if ((local_24[2] == 0) &&
     (fVar7 = (pfVar14[2] - param_1[0x1a]) * (pfVar14[2] - param_1[0x1a]) +
              (*pfVar14 - param_1[0x18]) * (*pfVar14 - param_1[0x18]) +
              (pfVar14[1] - param_1[0x19]) * (pfVar14[1] - param_1[0x19]), local_70 < fVar7)) {
    iVar16 = 2;
    local_70 = fVar7;
  }
  if ((local_24[3] == 0) &&
     (fVar7 = (pfVar14[2] - param_1[0x26]) * (pfVar14[2] - param_1[0x26]) +
              (*pfVar14 - param_1[0x24]) * (*pfVar14 - param_1[0x24]) +
              (pfVar14[1] - param_1[0x25]) * (pfVar14[1] - param_1[0x25]), local_70 < fVar7)) {
    iVar16 = 3;
    local_70 = fVar7;
  }
  if (local_70 <
      (pfVar14[2] - param_1[0x32]) * (pfVar14[2] - param_1[0x32]) +
      (*pfVar14 - param_1[0x30]) * (*pfVar14 - param_1[0x30]) +
      (pfVar14[1] - param_1[0x31]) * (pfVar14[1] - param_1[0x31])) {
    iVar16 = 4;
  }
  fVar7 = *pfVar14 - param_1[iVar16 * 0xc];
  local_24[iVar16] = 1;
  iVar17 = 0;
  fVar8 = pfVar14[1] - param_1[iVar16 * 0xc + 1];
  fVar9 = pfVar14[2] - param_1[iVar16 * 0xc + 2];
  local_70 = 0.0;
  if ((local_24[0] == 0) &&
     (fVar12 = (param_1[1] - pfVar14[1]) * fVar9 - (param_1[2] - pfVar14[2]) * fVar8,
     fVar10 = (param_1[2] - pfVar14[2]) * fVar7 - (*param_1 - *pfVar14) * fVar9,
     fVar11 = (*param_1 - *pfVar14) * fVar8 - fVar7 * (param_1[1] - pfVar14[1]),
     fVar10 = fVar11 * fVar11 + fVar12 * fVar12 + fVar10 * fVar10, 0.0 < fVar10)) {
    local_70 = fVar10;
  }
  if ((local_24[1] == 0) &&
     (fVar12 = (param_1[0xd] - pfVar14[1]) * fVar9 - (param_1[0xe] - pfVar14[2]) * fVar8,
     fVar11 = (param_1[0xe] - pfVar14[2]) * fVar7 - (param_1[0xc] - *pfVar14) * fVar9,
     fVar10 = (param_1[0xc] - *pfVar14) * fVar8 - fVar7 * (param_1[0xd] - pfVar14[1]),
     fVar10 = fVar10 * fVar10 + fVar12 * fVar12 + fVar11 * fVar11, local_70 < fVar10)) {
    iVar17 = 1;
    local_70 = fVar10;
  }
  if ((local_24[2] == 0) &&
     (fVar11 = (param_1[0x19] - pfVar14[1]) * fVar9 - (param_1[0x1a] - pfVar14[2]) * fVar8,
     fVar12 = (param_1[0x1a] - pfVar14[2]) * fVar7 - (param_1[0x18] - *pfVar14) * fVar9,
     fVar10 = (param_1[0x18] - *pfVar14) * fVar8 - fVar7 * (param_1[0x19] - pfVar14[1]),
     fVar10 = fVar10 * fVar10 + fVar11 * fVar11 + fVar12 * fVar12, local_70 < fVar10)) {
    iVar17 = 2;
    local_70 = fVar10;
  }
  if ((local_24[3] == 0) &&
     (fVar12 = (param_1[0x25] - pfVar14[1]) * fVar9 - (param_1[0x26] - pfVar14[2]) * fVar8,
     fVar10 = (param_1[0x26] - pfVar14[2]) * fVar7 - (param_1[0x24] - *pfVar14) * fVar9,
     fVar11 = (param_1[0x24] - *pfVar14) * fVar8 - fVar7 * (param_1[0x25] - pfVar14[1]),
     fVar10 = fVar11 * fVar11 + fVar12 * fVar12 + fVar10 * fVar10, local_70 < fVar10)) {
    iVar17 = 3;
    local_70 = fVar10;
  }
  if ((local_24[4] == 0) &&
     (fVar10 = (param_1[0x31] - pfVar14[1]) * fVar9 - (param_1[0x32] - pfVar14[2]) * fVar8,
     fVar9 = (param_1[0x32] - pfVar14[2]) * fVar7 - (param_1[0x30] - *pfVar14) * fVar9,
     fVar7 = fVar8 * (param_1[0x30] - *pfVar14) - fVar7 * (param_1[0x31] - pfVar14[1]),
     local_70 < fVar7 * fVar7 + fVar10 * fVar10 + fVar9 * fVar9)) {
    iVar17 = 4;
  }
  local_70 = 0.0;
  local_24[iVar17] = 1;
  iVar16 = 0;
  pfVar14 = param_1 + iVar17 * 0xc;
  if ((local_24[0] == 0) &&
     (fVar7 = (pfVar14[2] - param_1[2]) * (pfVar14[2] - param_1[2]) +
              (*pfVar14 - *param_1) * (*pfVar14 - *param_1) +
              (pfVar14[1] - param_1[1]) * (pfVar14[1] - param_1[1]), 0.0 < fVar7)) {
    local_70 = fVar7;
  }
  if ((local_24[1] == 0) &&
     (fVar7 = (pfVar14[2] - param_1[0xe]) * (pfVar14[2] - param_1[0xe]) +
              (*pfVar14 - param_1[0xc]) * (*pfVar14 - param_1[0xc]) +
              (pfVar14[1] - param_1[0xd]) * (pfVar14[1] - param_1[0xd]), local_70 < fVar7)) {
    iVar16 = 1;
    local_70 = fVar7;
  }
  if ((local_24[2] == 0) &&
     (fVar7 = (pfVar14[2] - param_1[0x1a]) * (pfVar14[2] - param_1[0x1a]) +
              (*pfVar14 - param_1[0x18]) * (*pfVar14 - param_1[0x18]) +
              (pfVar14[1] - param_1[0x19]) * (pfVar14[1] - param_1[0x19]), local_70 < fVar7)) {
    iVar16 = 2;
    local_70 = fVar7;
  }
  if ((local_24[3] == 0) &&
     (fVar7 = (pfVar14[2] - param_1[0x26]) * (pfVar14[2] - param_1[0x26]) +
              (*pfVar14 - param_1[0x24]) * (*pfVar14 - param_1[0x24]) +
              (pfVar14[1] - param_1[0x25]) * (pfVar14[1] - param_1[0x25]), local_70 < fVar7)) {
    iVar16 = 3;
    local_70 = fVar7;
  }
  if ((local_24[4] == 0) &&
     (local_70 <
      (pfVar14[2] - param_1[0x32]) * (pfVar14[2] - param_1[0x32]) +
      (*pfVar14 - param_1[0x30]) * (*pfVar14 - param_1[0x30]) +
      (pfVar14[1] - param_1[0x31]) * (pfVar14[1] - param_1[0x31]))) {
    iVar16 = 4;
  }
  local_24[iVar16] = 1;
  if (((local_24[4] == 0) && (fVar1 < 0.0)) && (local_6c < fVar1 * 526.0 * fVar1)) {
    iVar16 = 4;
    local_68 = 0.030461745;
    fVar1 = param_1[0x37];
    fVar7 = (param_1[7] - fVar1) * (param_1[7] - fVar1) + 1e-09;
    if (fVar3 * 0.030461745 < fVar7) {
      iVar16 = 0;
      local_68 = fVar7 / (fVar3 + 1e-09);
    }
    fVar3 = (param_1[0x13] - fVar1) * (param_1[0x13] - fVar1) + 1e-09;
    if (fVar4 * local_68 < fVar3) {
      iVar16 = 1;
      local_68 = fVar3 / (fVar4 + 1e-09);
    }
    fVar3 = (param_1[0x1f] - fVar1) * (param_1[0x1f] - fVar1) + 1e-09;
    if (fVar5 * local_68 < fVar3) {
      iVar16 = 2;
      local_68 = fVar3 / (fVar5 + 1e-09);
    }
    if (local_68 * fVar6 < (param_1[0x2b] - fVar1) * (param_1[0x2b] - fVar1) + 1e-09) {
      iVar16 = 3;
    }
    return iVar16;
  }
  iVar16 = 0;
  do {
    if (local_24[iVar16] == 0) {
      return iVar16;
    }
    iVar16 = iVar16 + 1;
  } while (iVar16 < 5);
  return 0;
}

