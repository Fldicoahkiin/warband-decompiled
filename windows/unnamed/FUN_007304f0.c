// FUN_007304f0  Windows 0x7304f0

void __thiscall FUN_007304f0(int param_1,int *param_2,byte *param_3)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  code *pcVar9;
  bool bVar10;
  int iVar11;
  byte bVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  uint auStack_3b0 [85];
  undefined1 *puStack_25c;
  int *local_258;
  byte *pbStack_254;
  undefined4 local_240;
  uint local_23c;
  float local_234;
  float local_230;
  undefined4 local_22c;
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  int local_210;
  undefined1 local_200 [512];
  
  bVar12 = *param_3;
  if (*(char *)(param_1 + 0xc0) != '\0') {
    return;
  }
LAB_00730520:
  uVar14 = (uint)bVar12;
  switch(bVar12) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    local_224 = ((uint)param_3[1] << (0x10U - (char)param_2[3] & 0x1f)) + *param_2;
    local_220 = ((uint)param_3[2] << (0x10U - (char)param_2[3] & 0x1f)) + param_2[1];
    local_21c = ((uint)param_3[3] << (0x10U - (char)param_2[3] & 0x1f)) + param_2[2];
    local_218 = param_2[3] + uVar14;
    local_210 = param_2[5];
    local_214 = param_2[4];
    param_2 = &local_224;
    param_3 = param_3 + 4;
    goto LAB_007307b0;
  case 5:
    param_3 = param_3 + param_3[1] + 2;
    goto LAB_007307b0;
  case 6:
    param_3 = param_3 + (uint)param_3[1] * 0x100 + param_3[2] + 3;
    goto LAB_007307b0;
  case 7:
    param_3 = param_3 + (uint)CONCAT11(param_3[1],param_3[2]) * 0x100 + param_3[3] + 4;
    goto LAB_007307b0;
  default:
    pbStack_254 = (byte *)0x200;
    local_258 = (int *)local_200;
    puStack_25c = (undefined1 *)0x730771;
    FUN_00651c90();
    pbStack_254 = (byte *)0x845090;
    local_258 = (int *)0x73077f;
    FUN_00651600();
    pbStack_254 = (byte *)0x251;
    local_258 = (int *)0x845938;
    puStack_25c = local_200;
    auStack_3b0[0x54] = 0x1298fedd;
    auStack_3b0[0x53] = 3;
    auStack_3b0[0x52] = 0x7307a2;
    iVar11 = (**(code **)(*DAT_02dad2d0 + 0xc))();
    if (iVar11 != 0) {
      pcVar9 = (code *)swi(3);
      (*pcVar9)();
      return;
    }
    pbStack_254 = (byte *)0x7307b0;
    FUN_00651520();
    goto LAB_007307b0;
  case 9:
    if (param_2 != &local_224) {
      local_224 = *param_2;
      local_220 = param_2[1];
      local_21c = param_2[2];
      local_218 = param_2[3];
      local_214 = param_2[4];
      local_210 = param_2[5];
      param_2 = &local_224;
    }
    local_214 = local_214 + (uint)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_007307b0;
  case 10:
    if (param_2 != &local_224) {
      local_224 = *param_2;
      local_220 = param_2[1];
      local_21c = param_2[2];
      local_218 = param_2[3];
      local_214 = param_2[4];
      local_210 = param_2[5];
      param_2 = &local_224;
    }
    local_214 = local_214 + (uint)CONCAT11(param_3[1],param_3[2]);
    param_3 = param_3 + 3;
    goto LAB_007307b0;
  case 0xb:
    if (param_2 != &local_224) {
      local_224 = *param_2;
      local_220 = param_2[1];
      local_21c = param_2[2];
      local_218 = param_2[3];
      local_214 = param_2[4];
      local_210 = param_2[5];
      param_2 = &local_224;
    }
    local_214 = CONCAT31(CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]),param_3[4]);
    param_3 = param_3 + 5;
    goto LAB_007307b0;
  case 0x10:
  case 0x11:
  case 0x12:
    local_228 = uVar14 - 0x10;
    bVar12 = 0x10 - (char)param_2[3];
    local_23c = 0;
    local_230 = (float)(int)(((uint)param_3[1] << (bVar12 & 0x1f)) + param_2[uVar14 - 0x10]) *
                *(float *)(param_1 + 0x10);
    local_234 = (float)(int)(((uint)param_3[2] << (bVar12 & 0x1f)) + param_2[uVar14 - 0x10]);
    uVar14 = (uint)param_3[3];
    pbVar16 = param_3 + 4;
    break;
  case 0x13:
    bVar12 = 0x10 - (char)param_2[3];
    uVar14 = (uint)param_3[3];
    pbVar16 = param_3 + 4;
    local_228 = 3;
    local_23c = 0;
    local_230 = ((float)(param_2[2] + param_2[1]) +
                (float)(int)((uint)param_3[1] * 2 << (bVar12 & 0x1f))) * *(float *)(param_1 + 0x10);
    local_234 = (float)(param_2[2] + param_2[1]) +
                (float)(int)((uint)param_3[2] * 2 << (bVar12 & 0x1f));
    break;
  case 0x14:
    bVar12 = 0x10 - (char)param_2[3];
    uVar14 = (uint)param_3[3];
    pbVar16 = param_3 + 4;
    local_228 = 4;
    local_23c = 0;
    local_230 = ((float)(param_2[1] - param_2[2]) +
                (float)(int)((uint)param_3[1] * 2 + -0xff << (bVar12 & 0x1f))) *
                *(float *)(param_1 + 0x10);
    local_234 = (float)(param_2[1] - param_2[2]) +
                (float)(int)((uint)param_3[2] * 2 + -0xff << (bVar12 & 0x1f));
    break;
  case 0x15:
    bVar12 = 0x10 - (char)param_2[3];
    uVar14 = (uint)param_3[3];
    pbVar16 = param_3 + 4;
    local_228 = 5;
    local_23c = 0;
    local_230 = ((float)(param_2[2] + *param_2) +
                (float)(int)((uint)param_3[1] * 2 << (bVar12 & 0x1f))) * *(float *)(param_1 + 0x10);
    local_234 = (float)(param_2[2] + *param_2) +
                (float)(int)((uint)param_3[2] * 2 << (bVar12 & 0x1f));
    break;
  case 0x16:
    bVar12 = 0x10 - (char)param_2[3];
    uVar14 = (uint)param_3[3];
    pbVar16 = param_3 + 4;
    local_228 = 6;
    local_23c = 0;
    local_230 = ((float)(*param_2 - param_2[2]) +
                (float)(int)((uint)param_3[1] * 2 + -0xff << (bVar12 & 0x1f))) *
                *(float *)(param_1 + 0x10);
    local_234 = (float)(*param_2 - param_2[2]) +
                (float)(int)((uint)param_3[2] * 2 + -0xff << (bVar12 & 0x1f));
    break;
  case 0x17:
    bVar12 = 0x10 - (char)param_2[3];
    uVar14 = (uint)param_3[3];
    pbVar16 = param_3 + 4;
    local_228 = 7;
    local_23c = 0;
    local_230 = ((float)(param_2[1] + *param_2) +
                (float)(int)((uint)param_3[1] * 2 << (bVar12 & 0x1f))) * *(float *)(param_1 + 0x10);
    local_234 = (float)(param_2[1] + *param_2) +
                (float)(int)((uint)param_3[2] * 2 << (bVar12 & 0x1f));
    break;
  case 0x18:
    bVar12 = 0x10 - (char)param_2[3];
    uVar14 = (uint)param_3[3];
    pbVar16 = param_3 + 4;
    local_228 = 8;
    local_23c = 0;
    local_230 = ((float)(*param_2 - param_2[1]) +
                (float)(int)((uint)param_3[1] * 2 + -0xff << (bVar12 & 0x1f))) *
                *(float *)(param_1 + 0x10);
    local_234 = (float)(*param_2 - param_2[1]) +
                (float)(int)((uint)param_3[2] * 2 + -0xff << (bVar12 & 0x1f));
    break;
  case 0x19:
    bVar12 = 0x10 - (char)param_2[3];
    local_234 = (float)(param_2[2] + param_2[1] + *param_2);
    uVar14 = (uint)param_3[3];
    pbVar16 = param_3 + 4;
    local_228 = 9;
    local_23c = 0;
    local_230 = (local_234 + (float)(int)((uint)param_3[1] * 3 << (bVar12 & 0x1f))) *
                *(float *)(param_1 + 0x10);
    local_234 = local_234 + (float)(int)((uint)param_3[2] * 3 << (bVar12 & 0x1f));
    break;
  case 0x1a:
    bVar12 = 0x10 - (char)param_2[3];
    local_234 = (float)((param_2[1] - param_2[2]) + *param_2);
    uVar14 = (uint)param_3[3];
    pbVar16 = param_3 + 4;
    local_228 = 10;
    local_23c = 0;
    local_230 = (local_234 + (float)(int)((param_3[1] - 0x55) * 3 << (bVar12 & 0x1f))) *
                *(float *)(param_1 + 0x10);
    local_234 = local_234 + (float)(int)((param_3[2] - 0x55) * 3 << (bVar12 & 0x1f));
    break;
  case 0x1b:
    bVar12 = 0x10 - (char)param_2[3];
    uVar14 = (uint)param_3[3];
    local_234 = (float)((param_2[2] - param_2[1]) + *param_2);
    pbVar16 = param_3 + 4;
    local_228 = 0xb;
    local_23c = 0;
    local_230 = (local_234 + (float)(int)((param_3[1] - 0x55) * 3 << (bVar12 & 0x1f))) *
                *(float *)(param_1 + 0x10);
    local_234 = local_234 + (float)(int)((param_3[2] - 0x55) * 3 << (bVar12 & 0x1f));
    break;
  case 0x1c:
    bVar12 = 0x10 - (char)param_2[3];
    local_234 = (float)((*param_2 - param_2[2]) - param_2[1]);
    uVar14 = (uint)param_3[3];
    pbVar16 = param_3 + 4;
    local_228 = 0xc;
    local_23c = 0;
    local_230 = (local_234 + (float)(int)((param_3[1] - 0xaa) * 3 << (bVar12 & 0x1f))) *
                *(float *)(param_1 + 0x10);
    local_234 = local_234 + (float)(int)((param_3[2] - 0xaa) * 3 << (bVar12 & 0x1f));
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    bVar12 = 0x10 - (char)param_2[3];
    local_228 = uVar14 - 0x20;
    uVar14 = (uint)param_3[2];
    fVar3 = (float)(int)(((uint)param_3[1] << (bVar12 & 0x1f)) + param_2[local_228]);
    pbVar16 = param_3 + 3;
    local_23c = 0;
    local_234 = fVar3 * *(float *)(param_1 + 0x10);
    local_230 = *(float *)(param_1 + 0x10) * (fVar3 + (float)(1 << (bVar12 & 0x1f)));
    goto LAB_00730dca;
  case 0x23:
  case 0x24:
  case 0x25:
    local_228 = uVar14 - 0x23;
    bVar12 = 0x10 - (char)param_2[3];
    pbVar16 = param_3 + 7;
    local_230 = (float)(int)(((uint)param_3[1] << (bVar12 & 0x1f)) + param_2[uVar14 - 0x23]) *
                *(float *)(param_1 + 0x10);
    local_234 = (float)(int)(((uint)param_3[2] << (bVar12 & 0x1f)) + param_2[uVar14 - 0x23]);
    local_23c = (uint)CONCAT11(param_3[3],param_3[4]);
    uVar14 = (uint)CONCAT11(param_3[5],param_3[6]);
    break;
  case 0x26:
  case 0x27:
  case 0x28:
    bVar12 = param_3[1];
    iVar11 = param_2[uVar14 - 0x26];
    bVar13 = (byte)(0x10U - param_2[3]);
    bVar8 = param_3[2];
    fVar3 = *(float *)(param_1 + 0x10);
    fVar4 = *(float *)(param_1 + 0x10);
    if ((*(int *)(param_1 + 0xb4) == 0) || (*(int *)(param_1 + 0xac) < *(int *)(param_1 + 0xb4))) {
      pbStack_254 = (byte *)0xffffffff;
      bVar10 = true;
      local_258 = (int *)(0x10U - param_2[3] & 0xffffff00);
      puStack_25c = (undefined1 *)0x730ea7;
      FUN_00730400();
    }
    else {
      bVar10 = false;
    }
    iVar1 = uVar14 * 8;
    iVar15 = iVar1 + -0x130;
    local_22c = *(undefined4 *)(iVar1 + -0xec + param_1);
    pbStack_254 = param_3 + 3;
    local_240 = *(undefined4 *)(iVar1 + -0xe8 + param_1);
    *(float *)(iVar1 + -0xec + param_1) =
         (float)(int)(((uint)bVar12 << (bVar13 & 0x1f)) + iVar11) * fVar3;
    *(float *)(iVar1 + -0xe8 + param_1) =
         (float)(int)(((uint)bVar8 << (bVar13 & 0x1f)) + iVar11) * fVar4;
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
    puStack_25c = (undefined1 *)0x730ee0;
    local_258 = param_2;
    FUN_007304f0();
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + -1;
    if (((!bVar10) || (*(char *)(param_1 + 0xb8) == '\0')) || (*(char *)(param_1 + 0xc0) != '\0'))
    goto LAB_00730f03;
    goto LAB_00730eff;
  case 0x29:
  case 0x2a:
  case 0x2b:
    bVar12 = param_3[1];
    bVar8 = param_3[2];
    bVar13 = param_3[3];
    bVar5 = param_3[4];
    bVar6 = param_3[6];
    bVar7 = param_3[5];
    fVar3 = *(float *)(param_1 + 0x10);
    fVar4 = *(float *)(param_1 + 0x10);
    if ((*(int *)(param_1 + 0xb4) == 0) || (*(int *)(param_1 + 0xac) < *(int *)(param_1 + 0xb4))) {
      pbStack_254 = (byte *)0xffffffff;
      bVar10 = true;
      local_258 = (int *)((uint)bVar5 << 8);
      puStack_25c = (undefined1 *)0x730f97;
      FUN_00730400();
    }
    else {
      bVar10 = false;
    }
    iVar11 = uVar14 * 8;
    iVar15 = iVar11 + -0x148;
    local_22c = *(undefined4 *)(iVar11 + -0x104 + param_1);
    pbStack_254 = param_3 + 7;
    local_240 = *(undefined4 *)(iVar11 + -0x100 + param_1);
    *(float *)(iVar11 + -0x104 + param_1) = (float)CONCAT21(CONCAT11(bVar12,bVar8),bVar13) * fVar3;
    *(float *)(iVar11 + -0x100 + param_1) = (float)CONCAT21(CONCAT11(bVar5,bVar7),bVar6) * fVar4;
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
    puStack_25c = (undefined1 *)0x730fd0;
    local_258 = param_2;
    FUN_007304f0();
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + -1;
    if ((!bVar10) || (*(char *)(param_1 + 0xb8) == '\0')) goto LAB_00730f03;
LAB_00730eff:
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -0x70;
LAB_00730f03:
    *(undefined4 *)(iVar15 + 0x44 + param_1) = local_22c;
    *(undefined4 *)(iVar15 + 0x48 + param_1) = local_240;
    return;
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
    *(uint *)(param_1 + 0x30) = uVar14 - 0x30;
    goto LAB_00731032;
  case 0x50:
    *(uint *)(param_1 + 0x30) = (uint)param_3[1];
    goto LAB_00731032;
  case 0x51:
    *(uint *)(param_1 + 0x30) = (uint)CONCAT11(param_3[1],param_3[2]);
    goto LAB_00731032;
  case 0x52:
    bVar12 = param_3[2];
    bVar8 = param_3[1];
    *(uint *)(param_1 + 0x30) = (uint)bVar12 * 0x100;
    *(uint *)(param_1 + 0x30) = (uint)CONCAT12(bVar8,CONCAT11(bVar12,param_3[3]));
LAB_00731032:
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + param_2[4];
    local_258 = *(int **)(param_1 + 0x30);
    pbStack_254 = (byte *)(param_2 + 5);
    puStack_25c = (undefined1 *)0x731047;
    FUN_00730440();
    *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    pbVar16 = param_3 + 1;
    param_3 = param_3 + 2;
    auStack_3b0[uVar14 + 8] = (uint)*pbVar16;
    goto LAB_0073071f;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    auStack_3b0[uVar14 + 4] = (uint)CONCAT11(param_3[1],param_3[2]);
    param_3 = param_3 + 3;
    goto LAB_0073071f;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    auStack_3b0[uVar14] = CONCAT31(CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]),param_3[4]);
    param_3 = param_3 + 5;
LAB_0073071f:
    if (param_2 != &local_224) {
      local_224 = *param_2;
      local_220 = param_2[1];
      local_21c = param_2[2];
      local_218 = param_2[3];
      local_214 = param_2[4];
      param_2 = &local_224;
    }
LAB_007307b0:
    bVar12 = *param_3;
    if (*(char *)(param_1 + 0xc0) != '\0') {
      return;
    }
    goto LAB_00730520;
  }
  local_234 = local_234 * *(float *)(param_1 + 0x10);
LAB_00730dca:
  iVar11 = local_228 * 8;
  uVar2 = *(undefined4 *)(iVar11 + 0x48 + param_1);
  *(float *)(iVar11 + 0x48 + param_1) = local_230;
  puStack_25c = (undefined1 *)0x730df5;
  local_258 = param_2;
  pbStack_254 = pbVar16 + local_23c;
  FUN_007304f0();
  *(undefined4 *)(param_1 + 0x48 + local_228 * 8) = uVar2;
  uVar2 = *(undefined4 *)(iVar11 + 0x44 + param_1);
  pbStack_254 = pbVar16 + local_23c + (uVar14 - local_23c);
  *(float *)(iVar11 + 0x44 + param_1) = local_234;
  puStack_25c = (undefined1 *)0x730e24;
  local_258 = param_2;
  FUN_007304f0();
  *(undefined4 *)(iVar11 + 0x44 + param_1) = uVar2;
  return;
}

