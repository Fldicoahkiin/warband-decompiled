// FUN_006e7990  Windows 0x6e7990

void __thiscall FUN_006e7990(int param_1,float *param_2,byte *param_3,float *param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  int *piVar3;
  float fVar4;
  code *pcVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  uint uVar10;
  float *pfVar11;
  byte *pbVar12;
  uint auStack_444 [80];
  int *piStack_304;
  int **ppiStack_300;
  byte *pbStack_2fc;
  float *pfStack_2f8;
  float *pfStack_2f4;
  undefined4 local_2e4;
  float local_2e0;
  float local_2dc;
  undefined4 local_2d8;
  float local_2d4;
  float local_2cc;
  int local_2c8;
  uint local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  int local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  uint local_294;
  float local_290;
  float local_28c;
  int *local_288;
  float local_284;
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
  
  if (DAT_02db0f75 == '\0') {
    pfStack_2f4 = (float *)&DAT_02db0f75;
    pfStack_2f8 = (float *)0x6e79b4;
    FUN_007acb40();
    if (DAT_02db0f75 == '\0') {
switchD_006e79f9_caseD_0:
      return;
    }
  }
LAB_006e79de:
  uVar10 = (uint)*param_3;
  local_2c8 = 999;
  switch(uVar10) {
  case 0:
    goto switchD_006e79f9_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    fStack_280 = (float)param_3[1];
    fStack_27c = (float)param_3[2];
    fStack_278 = (float)param_3[3];
    local_2e4 = (float)(1 << (*param_3 & 0x1f));
    *param_4 = *param_4 - fStack_280;
    param_4[1] = param_4[1] - fStack_27c;
    param_4[2] = param_4[2] - fStack_278;
    param_4[3] = param_4[3] - 0.0;
    param_4[4] = param_4[4] - fStack_280;
    param_4[5] = param_4[5] - fStack_27c;
    param_4[6] = param_4[6] - fStack_278;
    param_4[7] = param_4[7] - 0.0;
    *param_4 = local_2e4 * *param_4;
    param_4[1] = param_4[1] * local_2e4;
    param_4[2] = param_4[2] * local_2e4;
    param_4[3] = local_2e4 * param_4[3];
    param_4[4] = param_4[4] * local_2e4;
    param_4[5] = local_2e4 * param_4[5];
    param_4[6] = param_4[6] * local_2e4;
    param_4[7] = local_2e4 * param_4[7];
    local_2c0 = (*param_2 + fStack_280) * local_2e4;
    local_2bc = (param_2[1] + fStack_27c) * local_2e4;
    local_2b8 = (fStack_278 + param_2[2]) * local_2e4;
    local_2b4 = (param_2[3] + 0.0) * local_2e4;
    local_2b0 = (int)param_2[4] + uVar10;
    local_2ac = local_2e4 * param_2[5];
    param_3 = param_3 + 4;
    local_2a4 = param_2[7];
    local_2a8 = param_2[6];
    param_2 = &local_2c0;
    goto LAB_006e79de;
  case 5:
    param_3 = param_3 + param_3[1] + 2;
    goto LAB_006e79de;
  case 6:
    param_3 = param_3 + (uint)param_3[1] * 0x100 + param_3[2] + 3;
    goto LAB_006e79de;
  case 7:
    param_3 = param_3 + (uint)CONCAT11(param_3[1],param_3[2]) * 0x100 + param_3[3] + 4;
    goto LAB_006e79de;
  default:
    pfStack_2f4 = (float *)0x200;
    pfStack_2f8 = (float *)local_210;
    pbStack_2fc = (byte *)0x6e88d0;
    FUN_00651c90();
    pfStack_2f4 = (float *)0x845090;
    pfStack_2f8 = (float *)0x6e88e1;
    FUN_00651600();
    pfStack_2f4 = (float *)0x22a;
    pfStack_2f8 = (float *)0x845124;
    pbStack_2fc = local_210;
    ppiStack_300 = (int **)0x1298fedd;
    piStack_304 = (int *)0x3;
    auStack_444[0x4f] = 0x6e8907;
    iVar7 = (**(code **)(*DAT_02dad2d0 + 0xc))();
    if (iVar7 != 0) {
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    pfStack_2f4 = (float *)0x6e8918;
    FUN_00651520();
    goto LAB_006e79de;
  case 9:
    local_2e4 = (float)(uint)param_3[1];
    if (param_2 != &local_2c0) {
      pfStack_2f4 = param_2;
      pfStack_2f8 = (float *)0x6e8797;
      FUN_006e7950();
      param_2 = &local_2c0;
    }
    local_2a8 = (float)((int)local_2a8 + (int)local_2e4);
    param_3 = param_3 + 2;
    goto LAB_006e79de;
  case 10:
    local_2e4 = (float)(uint)CONCAT11(param_3[1],param_3[2]);
    if (param_2 != &local_2c0) {
      pfStack_2f4 = param_2;
      pfStack_2f8 = (float *)0x6e87d2;
      FUN_006e7950();
      param_2 = &local_2c0;
    }
    local_2a8 = (float)((int)local_2a8 + (int)local_2e4);
    param_3 = param_3 + 3;
    goto LAB_006e79de;
  case 0xb:
    local_2e4 = (float)CONCAT31(CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]),param_3[4]);
    if (param_2 != &local_2c0) {
      pfStack_2f4 = param_2;
      pfStack_2f8 = (float *)0x6e881f;
      FUN_006e7950();
      param_2 = &local_2c0;
    }
    local_2a8 = local_2e4;
  case 0xd:
    param_3 = param_3 + 5;
    goto LAB_006e79de;
  case 0xc:
    param_5 = (uint)CONCAT11(param_3[1],param_3[2]) * 0x200;
    param_3 = (byte *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + param_5);
    goto LAB_006e79de;
  case 0x10:
  case 0x11:
  case 0x12:
    local_2e4 = (float)(uint)param_3[2];
    local_2c8 = uVar10 - 0x10;
    local_2d4 = (float)param_3[1];
    local_2dc = (float)(int)local_2e4;
    local_2e0 = param_4[local_2c8];
    local_2d8 = param_4[uVar10 - 0xc];
    break;
  case 0x13:
    local_2e4 = (float)((uint)param_3[2] * 2);
    local_2d4 = (float)((uint)param_3[1] * 2);
    local_2dc = (float)(int)local_2e4;
    local_2e0 = param_4[2] + param_4[1];
    local_2d8 = param_4[6] + param_4[5];
    break;
  case 0x14:
    local_2e4 = (float)((uint)param_3[2] * 2 + -0xff);
    local_2d4 = (float)(int)((uint)param_3[1] * 2 + -0xff);
    local_2dc = (float)(int)local_2e4;
    local_2e0 = param_4[1] - param_4[2];
    local_2d8 = param_4[5] - param_4[6];
    break;
  case 0x15:
    local_2e4 = (float)((uint)param_3[2] * 2);
    local_2d4 = (float)((uint)param_3[1] * 2);
    local_2dc = (float)(int)local_2e4;
    local_2e0 = param_4[2] + *param_4;
    local_2d8 = param_4[6] + param_4[4];
    break;
  case 0x16:
    local_2e4 = (float)((uint)param_3[2] * 2 + -0xff);
    local_2d4 = (float)(int)((uint)param_3[1] * 2 + -0xff);
    local_2dc = (float)(int)local_2e4;
    local_2e0 = *param_4 - param_4[2];
    local_2d8 = param_4[4] - param_4[6];
    break;
  case 0x17:
    local_2e4 = (float)((uint)param_3[2] * 2);
    local_2d4 = (float)((uint)param_3[1] * 2);
    local_2dc = (float)(int)local_2e4;
    local_2e0 = param_4[1] + *param_4;
    local_2d8 = param_4[5] + param_4[4];
    break;
  case 0x18:
    local_2e4 = (float)((uint)param_3[2] * 2 + -0xff);
    local_2d4 = (float)(int)((uint)param_3[1] * 2 + -0xff);
    local_2dc = (float)(int)local_2e4;
    local_2e0 = *param_4 - param_4[1];
    local_2d8 = param_4[4] - param_4[5];
    break;
  case 0x19:
    local_2e4 = (float)((uint)param_3[2] * 3);
    local_2d4 = (float)((uint)param_3[1] * 3);
    local_2dc = (float)(int)local_2e4;
    local_2e0 = param_4[1] + *param_4 + param_4[2];
    local_2d8 = param_4[5] + param_4[4] + param_4[6];
    break;
  case 0x1a:
    local_2d4 = (float)(int)((param_3[1] - 0x55) * 3);
    local_2e4 = (float)((param_3[2] - 0x55) * 3);
    local_2dc = (float)(int)local_2e4;
    local_2e0 = (param_4[1] + *param_4) - param_4[2];
    local_2d8 = (param_4[5] + param_4[4]) - param_4[6];
    break;
  case 0x1b:
    local_2e4 = (float)((param_3[2] - 0x55) * 3);
    local_2d4 = (float)(int)((param_3[1] - 0x55) * 3);
    local_2dc = (float)(int)local_2e4;
    local_2e0 = (*param_4 - param_4[1]) + param_4[2];
    local_2d8 = (param_4[4] - param_4[5]) + param_4[6];
    break;
  case 0x1c:
    local_2e4 = (float)((param_3[2] - 0xaa) * 3);
    local_2d4 = (float)(int)((param_3[1] - 0xaa) * 3);
    local_2dc = (float)(int)local_2e4;
    local_2e0 = (*param_4 - param_4[1]) - param_4[2];
    local_2d8 = (param_4[4] - param_4[5]) - param_4[6];
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    local_2e4 = (float)(uint)param_3[1];
    local_294 = (uint)param_3[2];
    local_2c8 = uVar10 - 0x20;
    pbVar12 = param_3 + 3;
    local_2dc = (float)(int)local_2e4;
    local_2d4 = local_2dc + 1.0;
    local_2e0 = param_4[local_2c8];
    local_2d8 = param_4[uVar10 - 0x1c];
    local_2c4 = 0;
    goto LAB_006e7d78;
  case 0x23:
  case 0x24:
  case 0x25:
    local_2e4 = (float)(uint)param_3[2];
    local_2d4 = (float)param_3[1];
    local_2dc = (float)(int)local_2e4;
    local_2c8 = uVar10 - 0x23;
    local_2e0 = param_4[local_2c8];
    pbVar12 = param_3 + 7;
    local_2d8 = param_4[uVar10 - 0x1f];
    local_2c4 = (uint)CONCAT11(param_3[3],param_3[4]);
    local_294 = (uint)CONCAT11(param_3[5],param_3[6]);
    goto LAB_006e7d78;
  case 0x26:
  case 0x27:
  case 0x28:
    iVar7 = uVar10 - 0x26;
    pbVar12 = param_3 + 2;
    local_2dc = (float)param_3[1];
    param_3 = param_3 + 3;
    local_2d4 = (float)*pbVar12;
    goto LAB_006e8369;
  case 0x29:
  case 0x2a:
  case 0x2b:
    iVar7 = uVar10 - 0x29;
    pbVar12 = param_3 + 4;
    local_2dc = (float)CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]) *
                *(float *)(param_1 + 0x14) * param_2[5] - param_2[iVar7];
    pbVar1 = param_3 + 5;
    pbVar2 = param_3 + 6;
    param_3 = param_3 + 7;
    local_2d4 = (float)CONCAT21(CONCAT11(*pbVar12,*pbVar1),*pbVar2) * *(float *)(param_1 + 0x14) *
                param_2[5] - param_2[iVar7];
LAB_006e8369:
    local_2cc = param_4[iVar7];
    local_2d8 = param_4[iVar7 + 4];
    if (local_2cc < local_2d8) {
      if (local_2d8 < local_2dc) {
        return;
      }
      if (local_2d4 < local_2cc) {
        return;
      }
      iVar7 = 0;
    }
    else {
      if (local_2cc < local_2dc) {
        return;
      }
      if (local_2d4 < local_2d8) {
        return;
      }
      iVar7 = 1;
    }
    local_26c = param_4[1];
    fVar4 = local_2cc - local_2d4;
    local_270 = *param_4;
    local_264 = param_4[3];
    local_28c = param_4[5];
    local_268 = param_4[2];
    local_284 = param_4[7];
    local_290 = param_4[4];
    local_288 = (int *)param_4[6];
    if (fVar4 * (local_2d8 - local_2d4) < 0.0) {
      fVar4 = fVar4 / (fVar4 - (local_2d8 - local_2d4));
      fVar6 = 1.0 - fVar4;
      param_4[iVar7 * -4 + 4] = fVar6 * local_270 + fVar4 * local_290;
      param_4[iVar7 * -4 + 5] = fVar6 * local_26c + fVar4 * local_28c;
      param_4[iVar7 * -4 + 6] = fVar6 * local_268 + fVar4 * (float)local_288;
      param_4[iVar7 * -4 + 7] = fVar6 * local_264 + local_284 * fVar4;
    }
    local_2cc = local_2cc - local_2dc;
    local_2e4 = local_2d8 - local_2dc;
    if (local_2cc * local_2e4 < 0.0) {
      pfVar11 = param_4 + iVar7 * 4;
      fVar4 = local_2cc / (local_2cc - local_2e4);
      local_2e4 = 1.0 - fVar4;
      *pfVar11 = local_2e4 * local_270 + fVar4 * local_290;
      pfVar11[1] = fVar4 * local_28c + local_2e4 * local_26c;
      pfVar11[2] = fVar4 * (float)local_288 + local_2e4 * local_268;
      pfVar11[3] = fVar4 * local_284 + local_2e4 * local_264;
    }
    goto LAB_006e79de;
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
    uVar10 = uVar10 - 0x30;
    goto LAB_006e896e;
  case 0x50:
    uVar10 = (uint)param_3[1];
    goto LAB_006e896e;
  case 0x51:
    uVar10 = (uint)CONCAT11(param_3[1],param_3[2]);
    goto LAB_006e896e;
  case 0x52:
    uVar10 = (uint)CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]);
    goto LAB_006e896e;
  case 0x53:
    uVar10 = (uint)param_3[4] + (uint)CONCAT11(param_3[1],param_3[2]) * 0x10000 +
             (uint)param_3[3] * 0x100;
LAB_006e896e:
    uVar10 = (param_5 >> 9) << 8 & *(uint *)(param_1 + 0x68) | (int)param_2[6] + uVar10;
    pfStack_2f4 = (float *)local_210;
    pbStack_2fc = (byte *)0x6e8999;
    pfStack_2f8 = (float *)uVar10;
    piVar8 = (int *)(**(code **)(**(int **)(param_1 + 100) + 0x14))();
    if (*(undefined4 **)(param_1 + 0x44) != (undefined4 *)0x0) {
      ppiStack_300 = *(int ***)(param_1 + 100);
      auStack_444[0x4f] = param_1 + 0x20;
      auStack_444[0x4e] = (int)&local_2d8 + 3;
      auStack_444[0x4d] = 0x6e89b7;
      piStack_304 = piVar8;
      pbStack_2fc = (byte *)uVar10;
      pcVar9 = (char *)(**(code **)**(undefined4 **)(param_1 + 0x44))();
      if (*pcVar9 == '\0') {
        return;
      }
    }
    if (*(int *)(param_1 + 0x58) == 0) {
      fStack_27c = *(float *)(param_1 + 0x60);
      pbStack_2fc = *(byte **)(param_1 + 0x5c);
      fStack_280 = *(float *)((int)fStack_27c + 8);
      ppiStack_300 = &local_288;
      piStack_304 = (int *)(param_1 + 0x20);
      auStack_444[0x4f] = 0x6e8a39;
      local_288 = piVar8;
      local_284 = (float)uVar10;
      (**(code **)(*piVar8 + 0x24))();
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 4);
      return;
    }
    piVar3 = (int *)(*(int *)(param_1 + 0x58) + 0x40);
    *piVar3 = *piVar3 + 1;
    pbStack_2fc = *(byte **)(param_1 + 0x58);
    ppiStack_300 = (int **)(param_1 + 0x20);
    piStack_304 = (int *)((int)&local_2d8 + 3);
    auStack_444[0x4f] = 0x6e89e0;
    (**(code **)(*piVar8 + 0x20))();
    piVar8 = (int *)(*(int *)(param_1 + 0x58) + 0x40);
    *piVar8 = *piVar8 + -1;
    if (local_2e4._3_1_ == '\0') {
      return;
    }
    *(char *)(param_1 + 0x50) = local_2e4._3_1_;
    iVar7 = *(int *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(iVar7 + 0x10);
    *(uint *)(iVar7 + 0x20 + *(int *)(iVar7 + 0x40) * 4) = uVar10;
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    pbVar12 = param_3 + 1;
    param_3 = param_3 + 2;
    auStack_444[uVar10 + 8] = (uint)*pbVar12;
    goto LAB_006e8888;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    auStack_444[uVar10 + 4] = (uint)CONCAT11(param_3[1],param_3[2]);
    param_3 = param_3 + 3;
    goto LAB_006e8888;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    auStack_444[uVar10] = CONCAT31(CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]),param_3[4]);
    param_3 = param_3 + 5;
LAB_006e8888:
    fVar4 = local_2a4;
    local_2e4 = local_2a4;
    if (param_2 != &local_2c0) {
      pfStack_2f4 = param_2;
      pfStack_2f8 = (float *)0x6e88a3;
      FUN_006e7950();
      param_2 = &local_2c0;
    }
    local_2a4 = fVar4;
    goto LAB_006e79de;
  case 0x70:
    param_5 = CONCAT31(CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]),param_3[4]);
    param_3 = (byte *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + param_5);
    goto LAB_006e79de;
  }
  local_294 = (uint)param_3[3];
  pbVar12 = param_3 + 4;
  local_2c4 = 0;
LAB_006e7d78:
  if ((local_2dc <= local_2d8) || (local_2dc <= local_2e0)) {
    param_3 = pbVar12 + local_294;
    if ((local_2e0 <= local_2d4) || (local_2d8 <= local_2d4)) {
      local_2e4 = local_2e0 - local_2d4;
      local_2e0 = local_2e0 - local_2dc;
      local_2cc = local_2d8 - local_2d4;
      fVar4 = local_2d8 - local_2dc;
      local_260 = *param_4;
      local_25c = param_4[1];
      local_258 = param_4[2];
      local_254 = param_4[3];
      local_250 = param_4[4];
      local_24c = param_4[5];
      local_248 = param_4[6];
      local_244 = param_4[7];
      local_2d8 = local_2e0;
      if (local_2cc <= local_2e4) {
        if (local_2e0 * fVar4 < 0.0) {
          local_2e0 = local_2e0 / (local_2e0 - fVar4);
          fVar4 = 1.0 - local_2e0;
          local_250 = fVar4 * *param_4 + param_4[4] * local_2e0;
          local_24c = fVar4 * param_4[1] + param_4[5] * local_2e0;
          local_248 = fVar4 * param_4[2] + param_4[6] * local_2e0;
          local_244 = fVar4 * param_4[3] + param_4[7] * local_2e0;
        }
        pfStack_2f4 = (float *)param_5;
        pfStack_2f8 = &local_260;
        ppiStack_300 = (int **)param_2;
        piStack_304 = (int *)0x6e8122;
        pbStack_2fc = param_3;
        FUN_006e7990();
        if (local_2e4 * local_2cc < 0.0) {
          fVar4 = local_2e4 / (local_2e4 - local_2cc);
          local_2e4 = 1.0 - fVar4;
          *param_4 = local_2e4 * *param_4 + fVar4 * param_4[4];
          param_4[1] = local_2e4 * param_4[1] + param_4[5] * fVar4;
          param_4[2] = local_2e4 * param_4[2] + param_4[6] * fVar4;
          param_4[3] = local_2e4 * param_4[3] + param_4[7] * fVar4;
        }
        if (*(float *)(param_1 + 0x54) < 1.0) {
          fVar4 = *(float *)(param_1 + 0x54);
          iVar7 = *(int *)(param_1 + 0x10);
          fVar6 = 1.0 - fVar4;
          local_230 = fVar4 * *(float *)(param_1 + 0x30) + fVar6 * *(float *)(param_1 + 0x20);
          local_22c = *(float *)(param_1 + 0x34) * fVar4 + *(float *)(param_1 + 0x24) * fVar6;
          local_228 = *(float *)(param_1 + 0x38) * fVar4 + *(float *)(param_1 + 0x28) * fVar6;
          local_224 = fVar6 * *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x3c) * fVar4;
          param_4[4] = local_230 - *(float *)(iVar7 + 0x10);
          param_4[5] = local_22c - *(float *)(iVar7 + 0x14);
          param_4[6] = local_228 - *(float *)(iVar7 + 0x18);
          param_4[7] = local_224 - *(float *)(iVar7 + 0x1c);
          local_2e4 = param_2[5];
          param_4[4] = local_2e4 * param_4[4];
          param_4[5] = param_4[5] * local_2e4;
          param_4[6] = local_2e4 * param_4[6];
          param_4[7] = local_2e4 * param_4[7];
          param_4[4] = param_4[4] - *param_2;
          param_4[5] = param_4[5] - param_2[1];
          param_4[6] = param_4[6] - param_2[2];
          param_4[7] = param_4[7] - param_2[3];
          if ((local_2c8 < 3) && (local_2d4 < param_4[local_2c8 + 4])) {
            return;
          }
        }
        param_3 = param_3 + (local_2c4 - local_294);
      }
      else {
        if (local_2cc * local_2e4 < 0.0) {
          fVar6 = local_2e4 / (local_2e4 - local_2cc);
          local_2e4 = 1.0 - fVar6;
          local_250 = local_2e4 * *param_4 + fVar6 * param_4[4];
          local_24c = local_2e4 * param_4[1] + param_4[5] * fVar6;
          local_248 = local_2e4 * param_4[2] + param_4[6] * fVar6;
          local_244 = local_2e4 * param_4[3] + param_4[7] * fVar6;
        }
        pfStack_2f4 = (float *)param_5;
        pfStack_2f8 = &local_260;
        pbStack_2fc = param_3 + (local_2c4 - local_294);
        ppiStack_300 = (int **)param_2;
        piStack_304 = (int *)0x6e7ed7;
        FUN_006e7990();
        if (local_2d8 * fVar4 < 0.0) {
          fVar4 = local_2d8 / (local_2d8 - fVar4);
          local_2e4 = 1.0 - fVar4;
          *param_4 = local_2e4 * *param_4 + param_4[4] * fVar4;
          param_4[1] = local_2e4 * param_4[1] + param_4[5] * fVar4;
          param_4[2] = local_2e4 * param_4[2] + param_4[6] * fVar4;
          param_4[3] = local_2e4 * param_4[3] + param_4[7] * fVar4;
        }
        if (*(float *)(param_1 + 0x54) < 1.0) {
          fVar4 = *(float *)(param_1 + 0x54);
          iVar7 = *(int *)(param_1 + 0x10);
          fVar6 = 1.0 - fVar4;
          local_240 = fVar6 * *(float *)(param_1 + 0x20) + fVar4 * *(float *)(param_1 + 0x30);
          local_23c = *(float *)(param_1 + 0x34) * fVar4 + *(float *)(param_1 + 0x24) * fVar6;
          local_238 = *(float *)(param_1 + 0x38) * fVar4 + *(float *)(param_1 + 0x28) * fVar6;
          local_234 = fVar6 * *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x3c) * fVar4;
          param_4[4] = local_240 - *(float *)(iVar7 + 0x10);
          param_4[5] = local_23c - *(float *)(iVar7 + 0x14);
          param_4[6] = local_238 - *(float *)(iVar7 + 0x18);
          param_4[7] = local_234 - *(float *)(iVar7 + 0x1c);
          local_2e4 = param_2[5];
          param_4[4] = local_2e4 * param_4[4];
          param_4[5] = param_4[5] * local_2e4;
          param_4[6] = local_2e4 * param_4[6];
          param_4[7] = local_2e4 * param_4[7];
          param_4[4] = param_4[4] - *param_2;
          param_4[5] = param_4[5] - param_2[1];
          param_4[6] = param_4[6] - param_2[2];
          param_4[7] = param_4[7] - param_2[3];
          if ((local_2c8 < 3) && (param_4[local_2c8 + 4] < local_2dc)) {
            return;
          }
        }
      }
    }
  }
  else {
    param_3 = pbVar12 + local_2c4;
  }
  goto LAB_006e79de;
}

