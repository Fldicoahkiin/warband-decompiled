// hkpGsk::handlePenetration(hkpConvexShape const*, hkpConvexShape const*, hkTransformf const&)  Windows 0x709260

void __thiscall FUN_00709260(int *param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  undefined1 local_50 [8];
  float local_48 [17];
  
  iVar11 = param_1[1];
  uVar12 = 4;
  if (iVar11 < 3) {
    iVar10 = *param_1;
    if (iVar10 < 3) {
      iVar11 = param_1[8];
      iVar1 = param_1[9];
      piVar6 = param_1 + (iVar10 + 2) * 4;
      iVar10 = param_1[10];
      iVar2 = param_1[0xb];
      *piVar6 = iVar11;
      piVar6[1] = iVar1;
      piVar6[2] = iVar10;
      piVar6[3] = iVar2;
      iVar7 = *param_1 + 3;
      param_1[iVar7 * 4] = iVar11;
      param_1[iVar7 * 4 + 1] = iVar1;
      param_1[iVar7 * 4 + 2] = iVar10;
      param_1[iVar7 * 4 + 3] = iVar2;
      iVar11 = param_1[0x38];
      iVar10 = param_1[0x39];
      iVar1 = param_1[0x3a];
      iVar2 = param_1[0x3b];
      iVar7 = param_1[1] + 0xe;
      param_1[iVar7 * 4] = iVar11;
      param_1[iVar7 * 4 + 1] = iVar10;
      param_1[iVar7 * 4 + 2] = iVar1;
      param_1[iVar7 * 4 + 3] = iVar2;
      iVar7 = param_1[1] + 0xf;
      param_1[iVar7 * 4] = iVar11;
      param_1[iVar7 * 4 + 1] = iVar10;
      param_1[iVar7 * 4 + 2] = iVar1;
      param_1[iVar7 * 4 + 3] = iVar2;
      iVar11 = param_1[0x2a];
      iVar10 = param_1[0x28];
      iVar1 = param_1[0x29];
      piVar6 = param_1 + (param_1[1] + 10) * 4;
      iVar2 = param_1[0x2b];
      *piVar6 = iVar10;
      piVar6[1] = iVar1;
      piVar6[2] = iVar11;
      piVar6[3] = iVar2;
      piVar6 = param_1 + (param_1[1] + 0xb) * 4;
      *piVar6 = iVar10;
      uVar12 = 1;
      piVar6[1] = iVar1;
      piVar6[2] = iVar11;
      piVar6[3] = iVar2;
    }
    else {
      if (iVar10 < 4) {
        if (iVar11 < 2) {
          uVar12 = 3;
        }
        else {
          param_1[0x14] = param_1[8];
          param_1[0x15] = param_1[9];
          param_1[0x16] = param_1[10];
          param_1[0x17] = param_1[0xb];
          param_1[0x44] = param_1[0x3c];
          param_1[0x45] = param_1[0x3d];
          param_1[0x46] = param_1[0x3e];
          param_1[0x47] = param_1[0x3f];
          param_1[0x34] = param_1[0x2c];
          param_1[0x35] = param_1[0x2d];
          param_1[0x36] = param_1[0x2e];
          param_1[0x37] = param_1[0x2f];
        }
      }
      else {
        param_1[0x44] = param_1[0x38];
        param_1[0x45] = param_1[0x39];
        param_1[0x46] = param_1[0x3a];
        param_1[0x47] = param_1[0x3b];
        param_1[0x34] = param_1[0x28];
        param_1[0x35] = param_1[0x29];
        param_1[0x36] = param_1[0x2a];
        param_1[0x37] = param_1[0x2b];
      }
      param_1[0x3c] = param_1[0x38];
      param_1[0x3d] = param_1[0x39];
      param_1[0x3e] = param_1[0x3a];
      param_1[0x3f] = param_1[0x3b];
      param_1[0x2c] = param_1[0x28];
      param_1[0x2d] = param_1[0x29];
      param_1[0x2e] = param_1[0x2a];
      param_1[0x2f] = param_1[0x2b];
      param_1[0x40] = param_1[0x38];
      param_1[0x41] = param_1[0x39];
      param_1[0x42] = param_1[0x3a];
      param_1[0x43] = param_1[0x3b];
      param_1[0x30] = param_1[0x28];
      param_1[0x31] = param_1[0x29];
      param_1[0x32] = param_1[0x2a];
      param_1[0x33] = param_1[0x2b];
    }
  }
  else {
    if (iVar11 < 4) {
      if (*param_1 < 2) {
        uVar12 = 3;
      }
      else {
        param_1[0x14] = param_1[0xc];
        param_1[0x15] = param_1[0xd];
        param_1[0x16] = param_1[0xe];
        param_1[0x17] = param_1[0xf];
        param_1[0x44] = param_1[0x38];
        param_1[0x45] = param_1[0x39];
        param_1[0x46] = param_1[0x3a];
        param_1[0x47] = param_1[0x3b];
        param_1[0x34] = param_1[0x28];
        param_1[0x35] = param_1[0x29];
        param_1[0x36] = param_1[0x2a];
        param_1[0x37] = param_1[0x2b];
      }
    }
    else {
      param_1[0x14] = param_1[8];
      param_1[0x15] = param_1[9];
      param_1[0x16] = param_1[10];
      param_1[0x17] = param_1[0xb];
    }
    param_1[0xc] = param_1[8];
    param_1[0xd] = param_1[9];
    param_1[0xe] = param_1[10];
    param_1[0xf] = param_1[0xb];
    param_1[0x10] = param_1[8];
    param_1[0x11] = param_1[9];
    param_1[0x12] = param_1[10];
    param_1[0x13] = param_1[0xb];
  }
  iVar11 = 0;
  if (3 < uVar12) {
    iVar10 = (uVar12 - 4 >> 2) + 1;
    iVar11 = iVar10 * 4;
    pfVar8 = (float *)(param_1 + 0x29);
    pfVar9 = local_48;
    do {
      iVar10 = iVar10 + -1;
      pfVar9[-2] = pfVar8[-0x21] - pfVar8[-1];
      pfVar9[-1] = pfVar8[-0x20] - *pfVar8;
      *pfVar9 = pfVar8[-0x1f] - pfVar8[1];
      pfVar9[1] = pfVar8[-0x1e] - pfVar8[2];
      pfVar9[2] = pfVar8[-0x1d] - pfVar8[3];
      pfVar9[3] = pfVar8[-0x1c] - pfVar8[4];
      pfVar9[4] = pfVar8[-0x1b] - pfVar8[5];
      pfVar9[5] = pfVar8[-0x1a] - pfVar8[6];
      pfVar9[6] = pfVar8[-0x19] - pfVar8[7];
      pfVar9[7] = pfVar8[-0x18] - pfVar8[8];
      pfVar9[8] = pfVar8[-0x17] - pfVar8[9];
      pfVar9[9] = pfVar8[-0x16] - pfVar8[10];
      pfVar9[10] = pfVar8[-0x15] - pfVar8[0xb];
      pfVar9[0xb] = pfVar8[-0x14] - pfVar8[0xc];
      pfVar9[0xc] = pfVar8[-0x13] - pfVar8[0xd];
      pfVar9[0xd] = pfVar8[-0x12] - pfVar8[0xe];
      pfVar8 = pfVar8 + 0x10;
      pfVar9 = pfVar9 + 0x10;
    } while (iVar10 != 0);
  }
  if (iVar11 < (int)uVar12) {
    iVar10 = uVar12 - iVar11;
    pfVar8 = (float *)(param_1 + iVar11 * 4 + 0x29);
    pfVar9 = local_48 + iVar11 * 4;
    do {
      iVar10 = iVar10 + -1;
      pfVar9[-2] = pfVar8[-0x21] - pfVar8[-1];
      pfVar9[-1] = pfVar8[-0x20] - *pfVar8;
      *pfVar9 = pfVar8[-0x1f] - pfVar8[1];
      pfVar9[1] = pfVar8[-0x1e] - pfVar8[2];
      pfVar8 = pfVar8 + 4;
      pfVar9 = pfVar9 + 4;
    } while (iVar10 != 0);
  }
  pfVar8 = (float *)(param_1 + 8);
  iVar11 = FUN_00733e00(param_2,param_3,param_4,0x38d1b717,pfVar8,param_1 + 0x38,local_50,uVar12,
                        &local_80);
  if (iVar11 == 1) {
    *param_1 = 1;
    param_1[1] = 1;
  }
  else {
    *param_1 = 3;
    param_1[1] = 3;
    if (((param_1[0xf] & 0xc0ffffffU) == (param_1[0x13] & 0xc0ffffffU)) ||
       ((param_1[0xb] & 0xc0ffffffU) == (param_1[0x13] & 0xc0ffffffU))) {
      *param_1 = 2;
    }
    if ((param_1[0xb] & 0xc0ffffffU) == (param_1[0xf] & 0xc0ffffffU)) {
      *param_1 = *param_1 + -1;
      iVar11 = *param_1 + 2;
      *pfVar8 = (float)param_1[iVar11 * 4];
      param_1[9] = param_1[iVar11 * 4 + 1];
      param_1[10] = param_1[iVar11 * 4 + 2];
      param_1[0xb] = param_1[iVar11 * 4 + 3];
    }
    if (((param_1[0x3f] & 0xc0ffffffU) == (param_1[0x43] & 0xc0ffffffU)) ||
       ((param_1[0x3b] & 0xc0ffffffU) == (param_1[0x43] & 0xc0ffffffU))) {
      param_1[1] = param_1[1] + -1;
    }
    iVar11 = param_1[1];
    if ((1 < iVar11) && ((param_1[0x3b] & 0xc0ffffffU) == (param_1[0x3f] & 0xc0ffffffU))) {
      param_1[1] = iVar11 + -1;
      iVar11 = iVar11 + 0xd;
      param_1[0x38] = param_1[iVar11 * 4];
      param_1[0x39] = param_1[iVar11 * 4 + 1];
      param_1[0x3a] = param_1[iVar11 * 4 + 2];
      param_1[0x3b] = param_1[iVar11 * 4 + 3];
    }
    fVar3 = param_4[1];
    fVar4 = param_4[2];
    fVar5 = *param_4;
    local_90 = param_4[4];
    local_8c = param_4[5];
    local_84 = param_4[7];
    local_b0 = param_4[8];
    local_a8 = param_4[10];
    local_88 = param_4[6];
    local_a4 = param_4[0xb];
    local_bc = param_4[0xd];
    local_ac = param_4[9];
    local_b8 = param_4[0xe];
    local_c0 = param_4[0xc];
    iVar11 = param_1[1] + -1;
    local_b4 = param_4[0xf];
    pfVar9 = (float *)(param_1 + iVar11 * 4 + 0x3a);
    while( true ) {
      local_94 = pfVar9[-2];
      iVar11 = iVar11 + -1;
      local_98 = pfVar9[-1];
      local_9c = *pfVar9;
      pfVar9[-0x12] = local_c0 + local_9c * local_b0 + local_94 * fVar5 + local_98 * local_90;
      pfVar9[-0x11] = local_ac * local_9c + fVar3 * local_94 + local_8c * local_98 + local_bc;
      pfVar9[-0x10] = local_9c * local_a8 + local_94 * fVar4 + local_88 * local_98 + local_b8;
      pfVar9[-0xf] = 0.0;
      if (iVar11 < 0) break;
      pfVar9 = pfVar9 + -4;
    }
    if (4 < *param_1 + param_1[1]) {
      FUN_007079e0();
    }
    if ((*param_1 == 2) && (param_1[1] == 2)) {
      local_b0 = (float)param_1[0xc] - *pfVar8;
      local_ac = (float)param_1[0xd] - (float)param_1[9];
      local_a8 = (float)param_1[0xe] - (float)param_1[10];
      local_a4 = (float)param_1[0xf] - (float)param_1[0xb];
      local_c0 = (float)param_1[0x2c] - (float)param_1[0x28];
      local_bc = (float)param_1[0x2d] - (float)param_1[0x29];
      local_b8 = (float)param_1[0x2e] - (float)param_1[0x2a];
      local_b4 = (float)param_1[0x2f] - (float)param_1[0x2b];
      FUN_0075b930(pfVar8,&local_b0,param_1 + 0x28,&local_c0,param_1 + 0x4c);
    }
  }
  param_1[0x48] = local_80;
  param_1[0x49] = local_7c;
  param_1[0x4a] = local_78;
  param_1[0x4b] = local_74;
  param_1[5] = 1;
  return;
}

