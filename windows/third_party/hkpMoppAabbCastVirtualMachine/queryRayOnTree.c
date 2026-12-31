// hkpMoppAabbCastVirtualMachine::queryRayOnTree(hkpMoppAabbCastVirtualMachineQueryInt const*, unsigned char const*, hkpMoppAabbCastVirtualMachineQueryFloat*, int)  Windows 0x6fefc0

void __thiscall FUN_006fefc0(int param_1,float *param_2,byte *param_3,float *param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  code *pcVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  char *pcVar16;
  uint uVar17;
  float *pfVar18;
  byte *pbVar19;
  int *piVar20;
  uint auStack_430 [60];
  float *pfStack_340;
  int *piStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  int iStack_330;
  int iStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  float *pfStack_320;
  byte *pbStack_31c;
  float *pfStack_318;
  float *pfStack_314;
  int iStack_300;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  uint local_2e0;
  undefined4 local_2dc;
  uint local_2d8;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  uint local_29c;
  float local_298;
  float local_294;
  float local_290;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  byte local_210 [524];
  
LAB_006feff0:
  uVar17 = (uint)*param_3;
  local_2dc = 999;
  pfStack_314 = param_2;
  switch(uVar17) {
  case 0:
    goto switchD_006ff00b_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    fStack_280 = (float)param_3[1];
    fStack_27c = (float)param_3[2];
    fStack_278 = (float)param_3[3];
    fVar6 = (float)(1 << (*param_3 & 0x1f));
    *param_4 = *param_4 - fStack_280;
    param_4[1] = param_4[1] - fStack_27c;
    param_4[2] = param_4[2] - fStack_278;
    param_4[3] = param_4[3] - 0.0;
    param_4[4] = param_4[4] - fStack_280;
    param_4[5] = param_4[5] - fStack_27c;
    param_4[6] = param_4[6] - fStack_278;
    param_4[7] = param_4[7] - 0.0;
    *param_4 = fVar6 * *param_4;
    param_4[1] = fVar6 * param_4[1];
    param_4[2] = fVar6 * param_4[2];
    param_4[3] = fVar6 * param_4[3];
    param_4[4] = param_4[4] * fVar6;
    param_4[5] = fVar6 * param_4[5];
    param_4[6] = param_4[6] * fVar6;
    param_4[7] = fVar6 * param_4[7];
    local_2c0 = *param_2 + fStack_280;
    local_2bc = param_2[1] + fStack_27c;
    local_2b8 = fStack_278 + param_2[2];
    local_2c0 = fVar6 * (*param_2 + fStack_280);
    local_2bc = fVar6 * (param_2[1] + fStack_27c);
    local_2b8 = fVar6 * (fStack_278 + param_2[2]);
    local_2b4 = fVar6 * (param_2[3] + 0.0);
    local_29c = (int)param_2[9] + uVar17;
    param_3 = param_3 + 4;
    local_298 = param_2[10] * fVar6;
    local_2b0 = param_2[4] * fVar6;
    local_2ac = param_2[5] * fVar6;
    local_2a8 = param_2[6] * fVar6;
    local_2a4 = param_2[7] * fVar6;
    local_2a0 = fVar6 * param_2[8];
    local_290 = param_2[0xc];
    local_294 = param_2[0xb];
    param_2 = &local_2c0;
    goto LAB_006feff0;
  case 5:
    param_3 = param_3 + param_3[1] + 2;
    goto LAB_006feff0;
  case 6:
    param_3 = param_3 + (uint)param_3[1] * 0x100 + param_3[2] + 3;
    goto LAB_006feff0;
  case 7:
    param_3 = param_3 + (uint)CONCAT11(param_3[1],param_3[2]) * 0x100 + param_3[3] + 4;
    goto LAB_006feff0;
  default:
    pfStack_314 = (float *)0x200;
    pfStack_318 = (float *)local_210;
    pbStack_31c = (byte *)0x700033;
    FUN_00651c90();
    pfStack_314 = (float *)0x845090;
    pfStack_318 = (float *)0x700044;
    FUN_00651600();
    pfStack_314 = (float *)0x209;
    pfStack_318 = (float *)0x845384;
    pbStack_31c = local_210;
    pfStack_320 = (float *)0x1298fedd;
    uStack_324 = 3;
    uStack_328 = 0x70006a;
    iVar15 = (**(code **)(*DAT_02dad2d0 + 0xc))();
    if (iVar15 != 0) {
      pcVar12 = (code *)swi(3);
      (*pcVar12)();
      return;
    }
    pfStack_314 = (float *)0x70007b;
    FUN_00651520();
    goto LAB_006feff0;
  case 9:
    bVar8 = param_3[1];
    if (param_2 != &local_2c0) {
      pfStack_318 = (float *)0x6fff0b;
      FUN_006fef60();
      param_2 = &local_2c0;
    }
    local_294 = (float)((int)local_294 + (uint)bVar8);
    param_3 = param_3 + 2;
    goto LAB_006feff0;
  case 10:
    bVar8 = param_3[1];
    bVar9 = param_3[2];
    if (param_2 != &local_2c0) {
      pfStack_318 = (float *)0x6fff40;
      FUN_006fef60();
      param_2 = &local_2c0;
    }
    local_294 = (float)((int)local_294 + (uint)CONCAT11(bVar8,bVar9));
    param_3 = param_3 + 3;
    goto LAB_006feff0;
  case 0xb:
    bVar8 = param_3[1];
    bVar9 = param_3[2];
    bVar10 = param_3[3];
    bVar11 = param_3[4];
    if (param_2 != &local_2c0) {
      pfStack_318 = (float *)0x6fff87;
      FUN_006fef60();
      param_2 = &local_2c0;
    }
    local_294 = (float)CONCAT31(CONCAT21(CONCAT11(bVar8,bVar9),bVar10),bVar11);
  case 0xd:
    param_3 = param_3 + 5;
    goto LAB_006feff0;
  case 0xc:
    param_5 = (uint)CONCAT11(param_3[1],param_3[2]) * 0x200;
    param_3 = (byte *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + param_5);
    goto LAB_006feff0;
  case 0x10:
  case 0x11:
  case 0x12:
    local_2dc = uVar17 - 0x10;
    local_2f0 = (float)param_3[2] - param_2[uVar17 - 0xc];
    local_2ec = (float)param_3[1] + param_2[uVar17 - 0xc];
    local_2f4 = param_4[local_2dc];
    fVar6 = param_4[uVar17 - 0xc];
    break;
  case 0x13:
    fVar6 = param_2[6] + param_2[5] + param_2[6] + param_2[5];
    local_2f0 = (float)((uint)param_3[2] * 2) - fVar6;
    local_2ec = fVar6 + (float)((uint)param_3[1] * 2);
    local_2f4 = param_4[2] + param_4[1];
    fVar6 = param_4[6] + param_4[5];
    break;
  case 0x14:
    fVar6 = param_2[6] + param_2[5] + param_2[6] + param_2[5];
    local_2f0 = (float)(int)((uint)param_3[2] * 2 + -0xff) - fVar6;
    local_2ec = fVar6 + (float)(int)((uint)param_3[1] * 2 + -0xff);
    local_2f4 = param_4[1] - param_4[2];
    fVar6 = param_4[5] - param_4[6];
    break;
  case 0x15:
    fVar6 = param_2[6] + param_2[4] + param_2[6] + param_2[4];
    local_2f0 = (float)((uint)param_3[2] * 2) - fVar6;
    local_2ec = fVar6 + (float)((uint)param_3[1] * 2);
    local_2f4 = param_4[2] + *param_4;
    fVar6 = param_4[6] + param_4[4];
    break;
  case 0x16:
    fVar6 = param_2[6] + param_2[4] + param_2[6] + param_2[4];
    local_2f0 = (float)(int)((uint)param_3[2] * 2 + -0xff) - fVar6;
    local_2ec = fVar6 + (float)(int)((uint)param_3[1] * 2 + -0xff);
    local_2f4 = *param_4 - param_4[2];
    fVar6 = param_4[4] - param_4[6];
    break;
  case 0x17:
    fVar6 = param_2[5] + param_2[4] + param_2[5] + param_2[4];
    local_2f0 = (float)((uint)param_3[2] * 2) - fVar6;
    local_2ec = fVar6 + (float)((uint)param_3[1] * 2);
    local_2f4 = param_4[1] + *param_4;
    fVar6 = param_4[5] + param_4[4];
    break;
  case 0x18:
    fVar6 = param_2[5] + param_2[4] + param_2[5] + param_2[4];
    local_2f0 = (float)(int)((uint)param_3[2] * 2 + -0xff) - fVar6;
    local_2ec = fVar6 + (float)(int)((uint)param_3[1] * 2 + -0xff);
    local_2f4 = *param_4 - param_4[1];
    fVar6 = param_4[4] - param_4[5];
    break;
  case 0x19:
    local_2f0 = (float)((uint)param_3[2] * 3) - param_2[8];
    local_2ec = param_2[8] + (float)((uint)param_3[1] * 3);
    local_2f4 = param_4[1] + *param_4 + param_4[2];
    fVar6 = param_4[5] + param_4[4] + param_4[6];
    break;
  case 0x1a:
    local_2f0 = (float)(int)((param_3[2] - 0x55) * 3) - param_2[8];
    local_2ec = param_2[8] + (float)(int)((param_3[1] - 0x55) * 3);
    local_2f4 = (param_4[1] + *param_4) - param_4[2];
    fVar6 = (param_4[5] + param_4[4]) - param_4[6];
    break;
  case 0x1b:
    local_2f0 = (float)(int)((param_3[2] - 0x55) * 3) - param_2[8];
    local_2ec = param_2[8] + (float)(int)((param_3[1] - 0x55) * 3);
    local_2f4 = (*param_4 - param_4[1]) + param_4[2];
    fVar6 = (param_4[4] - param_4[5]) + param_4[6];
    break;
  case 0x1c:
    local_2f0 = (float)(int)((param_3[2] - 0xaa) * 3) - param_2[8];
    local_2ec = param_2[8] + (float)(int)((param_3[1] - 0xaa) * 3);
    local_2f4 = (*param_4 - param_4[1]) - param_4[2];
    fVar6 = (param_4[4] - param_4[5]) - param_4[6];
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    local_2e0 = (uint)param_3[2];
    local_2dc = uVar17 - 0x20;
    pbVar19 = param_3 + 3;
    local_2f0 = (float)param_3[1] - param_2[uVar17 - 0x1c];
    local_2ec = param_2[uVar17 - 0x1c] + (float)param_3[1] + 1.0;
    local_2f4 = param_4[local_2dc];
    fVar6 = param_4[uVar17 - 0x1c];
    local_2d8 = 0;
    goto LAB_006ff46a;
  case 0x23:
  case 0x24:
  case 0x25:
    local_2dc = uVar17 - 0x23;
    local_2f0 = (float)param_3[2] - param_2[uVar17 - 0x1f];
    pbVar19 = param_3 + 7;
    local_2ec = (float)param_3[1] + param_2[uVar17 - 0x1f];
    local_2f4 = param_4[local_2dc];
    fVar6 = param_4[uVar17 - 0x1f];
    local_2d8 = (uint)CONCAT11(param_3[3],param_3[4]);
    local_2e0 = (uint)CONCAT11(param_3[5],param_3[6]);
    goto LAB_006ff46a;
  case 0x26:
  case 0x27:
  case 0x28:
    pbVar19 = param_3 + 1;
    pbVar1 = param_3 + 2;
    iVar15 = uVar17 - 0x26;
    param_3 = param_3 + 3;
    local_2f0 = (float)*pbVar19 - param_2[uVar17 - 0x22];
    fVar6 = (float)*pbVar1;
    goto LAB_006ffa94;
  case 0x29:
  case 0x2a:
  case 0x2b:
    pbVar19 = param_3 + 1;
    pbVar1 = param_3 + 2;
    pbVar2 = param_3 + 3;
    pbVar3 = param_3 + 5;
    iVar15 = uVar17 - 0x29;
    pbVar4 = param_3 + 4;
    pbVar5 = param_3 + 6;
    param_3 = param_3 + 7;
    local_2f0 = ((float)CONCAT21(CONCAT11(*pbVar19,*pbVar1),*pbVar2) * *(float *)(param_1 + 0x14) *
                 param_2[10] - param_2[iVar15]) - param_2[uVar17 - 0x25];
    fVar6 = (float)CONCAT21(CONCAT11(*pbVar4,*pbVar3),*pbVar5) * *(float *)(param_1 + 0x14) *
            param_2[10] - param_2[iVar15];
LAB_006ffa94:
    local_2ec = fVar6 + param_2[iVar15 + 4];
    fVar6 = param_4[iVar15];
    fVar7 = param_4[iVar15 + 4];
    if (fVar6 < fVar7) {
      if (fVar7 < local_2f0) {
        return;
      }
      if (local_2ec < fVar6) {
        return;
      }
      iVar15 = 0;
    }
    else {
      if (fVar6 < local_2f0) {
        return;
      }
      if (local_2ec < fVar7) {
        return;
      }
      iVar15 = 1;
    }
    local_270 = *param_4;
    fVar13 = fVar6 - local_2ec;
    local_26c = param_4[1];
    local_268 = param_4[2];
    local_2d0 = param_4[4];
    local_264 = param_4[3];
    local_2c8 = param_4[6];
    local_2cc = param_4[5];
    local_2c4 = param_4[7];
    if (fVar13 * (fVar7 - local_2ec) < 0.0) {
      fVar13 = fVar13 / (fVar13 - (fVar7 - local_2ec));
      fVar14 = 1.0 - fVar13;
      param_4[iVar15 * -4 + 4] = local_2d0 * fVar13 + fVar14 * local_270;
      param_4[iVar15 * -4 + 5] = local_2cc * fVar13 + local_26c * fVar14;
      param_4[iVar15 * -4 + 6] = local_2c8 * fVar13 + local_268 * fVar14;
      param_4[iVar15 * -4 + 7] = fVar14 * local_264 + local_2c4 * fVar13;
    }
    fVar6 = fVar6 - local_2f0;
    if (fVar6 * (fVar7 - local_2f0) < 0.0) {
      pfVar18 = param_4 + iVar15 * 4;
      fVar6 = fVar6 / (fVar6 - (fVar7 - local_2f0));
      fVar7 = 1.0 - fVar6;
      *pfVar18 = local_2d0 * fVar6 + fVar7 * local_270;
      pfVar18[1] = local_2cc * fVar6 + fVar7 * local_26c;
      pfVar18[2] = local_2c8 * fVar6 + fVar7 * local_268;
      pfVar18[3] = local_264 * fVar7 + local_2c4 * fVar6;
    }
    goto LAB_006feff0;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
    uVar17 = uVar17 - 0x30;
    goto LAB_007000d1;
  case 0x50:
    uVar17 = (uint)param_3[1];
    goto LAB_007000d1;
  case 0x51:
    uVar17 = (uint)CONCAT11(param_3[1],param_3[2]);
    goto LAB_007000d1;
  case 0x52:
    uVar17 = (uint)CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]);
    goto LAB_007000d1;
  case 0x53:
    uVar17 = (uint)param_3[4] + (uint)CONCAT11(param_3[1],param_3[2]) * 0x10000 +
             (uint)param_3[3] * 0x100;
LAB_007000d1:
    uVar17 = (param_5 >> 9) << 8 & *(uint *)(param_1 + 0x30) | (int)param_2[0xb] + uVar17;
    iVar15 = *(int *)(**(int **)(*(int *)(param_1 + 0x2c) + 0x38) + 0x34);
    if (iVar15 == 0) {
      piVar20 = (int *)0x0;
    }
    else {
      piVar20 = (int *)(iVar15 + 0x10);
    }
    pfStack_314 = (float *)local_210;
    pbStack_31c = (byte *)0x700112;
    pfStack_318 = (float *)uVar17;
    (**(code **)(*piVar20 + 0x14))();
    iVar15 = *(int *)((int)local_2ec + 0x2c);
    iStack_32c = *(int *)(iVar15 + 0x30);
    uStack_324 = *(undefined4 *)(iVar15 + 0x38);
    uStack_328 = *(undefined4 *)(iVar15 + 0x34);
    iStack_330 = (int)&local_2dc + 3;
    uStack_334 = 0x700147;
    pfStack_320 = (float *)piVar20;
    pbStack_31c = (byte *)uVar17;
    pcVar16 = (char *)(**(code **)(*(int *)(*(int *)(iStack_32c + 8) + 0xc) + 4))();
    if (*pcVar16 == '\0') {
      return;
    }
    iVar15 = *(int *)((int)local_2ec + 0x2c);
    local_294 = *(float *)(iVar15 + 0x38);
    local_298 = *(float *)((int)local_294 + 8);
    piStack_33c = *(int **)(iVar15 + 0x30);
    auStack_430[0x3b] = *(undefined4 *)(iVar15 + 0x34);
    uStack_334 = *(undefined4 *)((int)local_2ec + 0x28);
    uStack_338 = *(undefined4 *)((int)local_2ec + 0x24);
    pfStack_340 = &local_2a0;
    auStack_430[0x3a] = 0x7001ab;
    local_29c = uVar17;
    (**(code **)(*piStack_33c + 0x9ac +
                (uint)*(byte *)((*(int *)((int)local_2ec + 0x18) + 0xd) * 0x20 +
                                *(int *)(iStack_300 + 0xc) + *piStack_33c) * 0x14))();
    *(undefined4 *)((int)local_2ec + 0x1c) = *(undefined4 *)(*(int *)((int)local_2ec + 0x24) + 4);
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    pbVar19 = param_3 + 1;
    param_3 = param_3 + 2;
    auStack_430[uVar17 + 8] = (uint)*pbVar19;
    goto LAB_006fffed;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    auStack_430[uVar17 + 4] = (uint)CONCAT11(param_3[1],param_3[2]);
    param_3 = param_3 + 3;
    goto LAB_006fffed;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    auStack_430[uVar17] = CONCAT31(CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]),param_3[4]);
    param_3 = param_3 + 5;
LAB_006fffed:
    fVar6 = local_290;
    if (param_2 != &local_2c0) {
      pfStack_318 = (float *)0x700006;
      FUN_006fef60();
      param_2 = &local_2c0;
    }
    local_290 = fVar6;
    goto LAB_006feff0;
  case 0x70:
    param_5 = CONCAT31(CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]),param_3[4]);
    param_3 = (byte *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + param_5);
    goto LAB_006feff0;
  }
  local_2e0 = (uint)param_3[3];
  pbVar19 = param_3 + 4;
  local_2d8 = 0;
LAB_006ff46a:
  if ((local_2f0 <= fVar6) || (local_2f0 <= local_2f4)) {
    param_3 = pbVar19 + local_2e0;
    if ((local_2f4 <= local_2ec) || (fVar6 <= local_2ec)) {
      fVar13 = local_2f4 - local_2ec;
      local_2f4 = local_2f4 - local_2f0;
      fVar7 = fVar6 - local_2ec;
      fVar6 = fVar6 - local_2f0;
      local_260 = *param_4;
      local_25c = param_4[1];
      local_258 = param_4[2];
      local_254 = param_4[3];
      local_250 = param_4[4];
      local_24c = param_4[5];
      local_248 = param_4[6];
      local_244 = param_4[7];
      pfStack_320 = param_2;
      if (fVar7 <= fVar13) {
        if (local_2f4 * fVar6 < 0.0) {
          local_2f4 = local_2f4 / (local_2f4 - fVar6);
          fVar6 = 1.0 - local_2f4;
          local_250 = local_2f4 * param_4[4] + fVar6 * *param_4;
          local_24c = fVar6 * param_4[1] + param_4[5] * local_2f4;
          local_248 = fVar6 * param_4[2] + param_4[6] * local_2f4;
          local_244 = fVar6 * param_4[3] + param_4[7] * local_2f4;
        }
        pfStack_314 = (float *)param_5;
        pfStack_318 = &local_260;
        uStack_324 = 0x6ff820;
        pbStack_31c = param_3;
        FUN_006fefc0();
        if (fVar13 * fVar7 < 0.0) {
          fVar13 = fVar13 / (fVar13 - fVar7);
          fVar6 = 1.0 - fVar13;
          *param_4 = fVar13 * param_4[4] + fVar6 * *param_4;
          param_4[1] = fVar6 * param_4[1] + param_4[5] * fVar13;
          param_4[2] = fVar6 * param_4[2] + param_4[6] * fVar13;
          param_4[3] = fVar6 * param_4[3] + param_4[7] * fVar13;
        }
        if (*(float *)(param_1 + 0x1c) < *(float *)(param_1 + 0x20)) {
          pfVar18 = *(float **)(param_1 + 0x2c);
          *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
          fVar6 = *(float *)(param_1 + 0x1c);
          fVar7 = 1.0 - fVar6;
          local_230 = fVar6 * pfVar18[4] + fVar7 * *pfVar18;
          local_22c = pfVar18[5] * fVar6 + pfVar18[1] * fVar7;
          local_228 = pfVar18[6] * fVar6 + pfVar18[2] * fVar7;
          iVar15 = *(int *)(param_1 + 0x10);
          local_224 = fVar7 * pfVar18[3] + pfVar18[7] * fVar6;
          param_4[4] = local_230 - *(float *)(iVar15 + 0x10);
          param_4[5] = local_22c - *(float *)(iVar15 + 0x14);
          param_4[6] = local_228 - *(float *)(iVar15 + 0x18);
          param_4[7] = local_224 - *(float *)(iVar15 + 0x1c);
          fVar6 = param_2[10];
          param_4[4] = fVar6 * param_4[4];
          param_4[5] = fVar6 * param_4[5];
          param_4[6] = fVar6 * param_4[6];
          param_4[7] = fVar6 * param_4[7];
          param_4[4] = param_4[4] - *param_2;
          param_4[5] = param_4[5] - param_2[1];
          param_4[6] = param_4[6] - param_2[2];
          param_4[7] = param_4[7] - param_2[3];
          if ((local_2dc < 3) && (local_2ec < param_4[local_2dc + 4])) {
switchD_006ff00b_caseD_0:
            return;
          }
        }
        param_3 = param_3 + (local_2d8 - local_2e0);
      }
      else {
        if (fVar7 * fVar13 < 0.0) {
          fVar13 = fVar13 / (fVar13 - fVar7);
          fVar7 = 1.0 - fVar13;
          local_250 = param_4[4] * fVar13 + fVar7 * *param_4;
          local_24c = fVar7 * param_4[1] + param_4[5] * fVar13;
          local_248 = fVar7 * param_4[2] + param_4[6] * fVar13;
          local_244 = fVar7 * param_4[3] + param_4[7] * fVar13;
        }
        pfStack_314 = (float *)param_5;
        pfStack_318 = &local_260;
        pbStack_31c = param_3 + (local_2d8 - local_2e0);
        uStack_324 = 0x6ff5ce;
        FUN_006fefc0();
        if (local_2f4 * fVar6 < 0.0) {
          local_2f4 = local_2f4 / (local_2f4 - fVar6);
          fVar6 = 1.0 - local_2f4;
          *param_4 = fVar6 * *param_4 + local_2f4 * param_4[4];
          param_4[1] = fVar6 * param_4[1] + param_4[5] * local_2f4;
          param_4[2] = fVar6 * param_4[2] + param_4[6] * local_2f4;
          param_4[3] = fVar6 * param_4[3] + param_4[7] * local_2f4;
        }
        if (*(float *)(param_1 + 0x1c) < *(float *)(param_1 + 0x20)) {
          pfVar18 = *(float **)(param_1 + 0x2c);
          *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
          fVar6 = *(float *)(param_1 + 0x1c);
          fVar7 = 1.0 - fVar6;
          local_240 = fVar6 * pfVar18[4] + fVar7 * *pfVar18;
          local_23c = pfVar18[5] * fVar6 + pfVar18[1] * fVar7;
          local_238 = pfVar18[6] * fVar6 + pfVar18[2] * fVar7;
          iVar15 = *(int *)(param_1 + 0x10);
          local_234 = fVar7 * pfVar18[3] + pfVar18[7] * fVar6;
          param_4[4] = local_240 - *(float *)(iVar15 + 0x10);
          param_4[5] = local_23c - *(float *)(iVar15 + 0x14);
          param_4[6] = local_238 - *(float *)(iVar15 + 0x18);
          param_4[7] = local_234 - *(float *)(iVar15 + 0x1c);
          fVar6 = param_2[10];
          param_4[4] = fVar6 * param_4[4];
          param_4[5] = fVar6 * param_4[5];
          param_4[6] = fVar6 * param_4[6];
          param_4[7] = fVar6 * param_4[7];
          param_4[4] = param_4[4] - *param_2;
          param_4[5] = param_4[5] - param_2[1];
          param_4[6] = param_4[6] - param_2[2];
          param_4[7] = param_4[7] - param_2[3];
          if ((local_2dc < 3) && (param_4[local_2dc + 4] < local_2f0)) {
            return;
          }
        }
      }
    }
  }
  else {
    param_3 = pbVar19 + local_2d8;
  }
  goto LAB_006feff0;
}

