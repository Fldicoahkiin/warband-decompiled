// hkpMoppSphereVirtualMachine::querySphereOnTree(hkpMoppSphereVirtualMachine::hkpMoppSphereVirtualMachineQuery const*, unsigned char const*)  Windows 0x72fc40

void __thiscall FUN_0072fc40(int *param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  int *piVar12;
  uint auStack_3b8 [87];
  undefined1 *puStack_25c;
  int *piStack_258;
  byte *pbStack_254;
  int local_23c [4];
  int local_22c;
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  uint local_210;
  undefined1 local_200 [512];
  
  if ((DAT_02db1121 == '\0') && (FUN_007acb40(), DAT_02db1121 == '\0')) {
    return;
  }
LAB_0072fc90:
  pbVar10 = param_3;
  bVar1 = *pbVar10;
  uVar5 = (uint)bVar1;
  piStack_258 = param_2;
  switch(uVar5) {
  case 0:
    goto LAB_007301c1;
  case 1:
  case 2:
  case 3:
  case 4:
    local_21c = param_2[8] - uVar5;
    local_22c = (uint)pbVar10[1] + param_2[4] << (bVar1 & 0x1f);
    bVar7 = (byte)(param_2[8] - uVar5);
    local_23c[0] = (param_1[4] >> (bVar7 & 0x1f)) - local_22c;
    local_228 = (uint)pbVar10[2] + param_2[5] << (bVar1 & 0x1f);
    local_23c[1] = (param_1[5] >> (bVar7 & 0x1f)) - local_228;
    local_224 = (uint)pbVar10[3] + param_2[6] << (bVar1 & 0x1f);
    local_23c[2] = (param_1[6] >> (bVar7 & 0x1f)) - local_224;
    local_23c[3] = (param_1[7] >> (bVar7 & 0x1f)) + 1;
    local_220 = param_2[7];
    local_218 = param_2[9];
    param_2 = local_23c;
    param_3 = pbVar10 + 4;
    goto LAB_0072fc90;
  case 5:
    param_3 = pbVar10 + pbVar10[1] + 2;
    goto LAB_0072fc90;
  case 6:
    param_3 = pbVar10 + (uint)pbVar10[1] * 0x100 + pbVar10[2] + 3;
    goto LAB_0072fc90;
  case 7:
    param_3 = pbVar10 + (uint)CONCAT11(pbVar10[1],pbVar10[2]) * 0x100 + pbVar10[3] + 4;
    goto LAB_0072fc90;
  default:
    pbStack_254 = (byte *)0x200;
    piStack_258 = (int *)local_200;
    puStack_25c = (undefined1 *)0x7300fc;
    FUN_00651c90();
    pbStack_254 = (byte *)0x845090;
    piStack_258 = (int *)0x73010a;
    FUN_00651600();
    pbStack_254 = (byte *)0x124;
    piStack_258 = (int *)0x845900;
    puStack_25c = local_200;
    auStack_3b8[0x56] = 0x1298fedd;
    auStack_3b8[0x55] = 3;
    auStack_3b8[0x54] = 0x73012d;
    iVar6 = (**(code **)(*DAT_02dad2d0 + 0xc))();
    if (iVar6 != 0) {
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    pbStack_254 = (byte *)0x73013b;
    FUN_00651520();
    param_3 = pbVar10;
    goto LAB_0072fc90;
  case 9:
    bVar1 = pbVar10[1];
    if (param_2 != local_23c) {
      piVar12 = local_23c;
      for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar12 = *param_2;
        param_2 = param_2 + 1;
        piVar12 = piVar12 + 1;
      }
      param_2 = local_23c;
    }
    local_220 = local_220 + (uint)bVar1;
    param_3 = pbVar10 + 2;
    goto LAB_0072fc90;
  case 10:
    bVar1 = pbVar10[1];
    bVar7 = pbVar10[2];
    if (param_2 != local_23c) {
      piVar12 = local_23c;
      for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar12 = *param_2;
        param_2 = param_2 + 1;
        piVar12 = piVar12 + 1;
      }
      param_2 = local_23c;
    }
    local_220 = local_220 + (uint)CONCAT11(bVar1,bVar7);
    param_3 = pbVar10 + 3;
    goto LAB_0072fc90;
  case 0xb:
    bVar1 = pbVar10[1];
    bVar7 = pbVar10[2];
    bVar2 = pbVar10[3];
    bVar3 = pbVar10[4];
    if (param_2 != local_23c) {
      piVar12 = local_23c;
      for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar12 = *param_2;
        param_2 = param_2 + 1;
        piVar12 = piVar12 + 1;
      }
      param_2 = local_23c;
    }
    local_220 = CONCAT31(CONCAT21(CONCAT11(bVar1,bVar7),bVar2),bVar3);
    param_3 = pbVar10 + 5;
    goto LAB_0072fc90;
  case 0x10:
  case 0x11:
  case 0x12:
    uVar9 = (uint)pbVar10[1];
    uVar8 = (uint)pbVar10[2];
    iVar6 = param_2[uVar5 - 0x10];
    iVar11 = param_2[3];
    break;
  case 0x13:
    iVar6 = param_2[2] + param_2[1];
    uVar9 = (uint)pbVar10[1] * 2;
    uVar8 = (uint)pbVar10[2] * 2;
    iVar11 = param_2[3] + 1 + (param_2[3] >> 1);
    break;
  case 0x14:
    iVar6 = param_2[1];
    goto LAB_0072fccf;
  case 0x15:
    iVar6 = param_2[2] + *param_2;
    uVar9 = (uint)pbVar10[1] * 2;
    uVar8 = (uint)pbVar10[2] * 2;
    iVar11 = param_2[3] + 1 + (param_2[3] >> 1);
    break;
  case 0x16:
    iVar6 = *param_2;
LAB_0072fccf:
    bVar1 = pbVar10[1];
    bVar7 = pbVar10[2];
    iVar6 = iVar6 - param_2[2];
LAB_0072fcde:
    uVar9 = (uint)bVar1 * 2;
    uVar8 = (uint)bVar7 * 2;
    iVar6 = iVar6 + 0xff;
    iVar11 = param_2[3] + 1 + (param_2[3] >> 1);
    break;
  case 0x17:
    iVar6 = param_2[1] + *param_2;
    uVar9 = (uint)pbVar10[1] * 2;
    uVar8 = (uint)pbVar10[2] * 2;
    iVar11 = param_2[3] + 1 + (param_2[3] >> 1);
    break;
  case 0x18:
    bVar1 = pbVar10[1];
    bVar7 = pbVar10[2];
    iVar6 = *param_2 - param_2[1];
    goto LAB_0072fcde;
  case 0x19:
    iVar6 = param_2[2] + param_2[1] + *param_2;
    uVar9 = (uint)pbVar10[1] * 3;
    uVar8 = (uint)pbVar10[2] * 3;
    iVar11 = param_2[3] * 4;
    break;
  case 0x1a:
    iVar6 = param_2[1] - param_2[2];
    goto LAB_0072fd6e;
  case 0x1b:
    iVar6 = param_2[2] - param_2[1];
LAB_0072fd6e:
    iVar6 = iVar6 + 0xff + *param_2;
LAB_0072fd77:
    uVar9 = (uint)pbVar10[1] * 3;
    uVar8 = (uint)pbVar10[2] * 3;
    iVar11 = param_2[3] * 4;
    break;
  case 0x1c:
    iVar6 = ((*param_2 - param_2[2]) - param_2[1]) + 0x1fe;
    goto LAB_0072fd77;
  case 0x20:
  case 0x21:
  case 0x22:
    param_3 = pbVar10 + 3;
    if ((int)(uint)pbVar10[1] <= param_2[3] + param_2[uVar5 - 0x20]) {
      param_3 = pbVar10 + 3 + pbVar10[2];
      if (param_2[uVar5 - 0x20] <= (int)(param_2[3] + 1 + (uint)pbVar10[1])) {
        pbStack_254 = (byte *)((int)param_3 - (uint)pbVar10[2]);
        puStack_25c = (undefined1 *)0x72fe20;
        FUN_0072fc40();
      }
    }
    goto LAB_0072fc90;
  case 0x23:
  case 0x24:
  case 0x25:
    local_214 = param_2[uVar5 - 0x23];
    local_210 = (uint)pbVar10[1];
    if (local_214 + param_2[3] < (int)(uint)pbVar10[2]) {
      param_3 = pbVar10 + CONCAT11(pbVar10[3],pbVar10[4]) + 7;
    }
    else {
      param_3 = pbVar10 + CONCAT11(pbVar10[5],pbVar10[6]) + 7;
      if (local_214 <= (int)(param_2[3] + (uint)pbVar10[1])) {
        pbStack_254 = param_3 + ((uint)CONCAT11(pbVar10[3],pbVar10[4]) -
                                (uint)CONCAT11(pbVar10[5],pbVar10[6]));
        puStack_25c = (undefined1 *)0x72fe8c;
        FUN_0072fc40();
      }
    }
    goto LAB_0072fc90;
  case 0x26:
  case 0x27:
  case 0x28:
    if (param_2[3] + param_2[uVar5 - 0x26] < (int)(uint)pbVar10[1]) {
      return;
    }
    if ((int)((uint)pbVar10[2] + param_2[3]) < param_2[uVar5 - 0x26]) {
      return;
    }
    param_3 = pbVar10 + 3;
    goto LAB_0072fc90;
  case 0x29:
  case 0x2a:
  case 0x2b:
    if (param_1[7] + param_1[uVar5 - 0x25] <
        (int)(uint)CONCAT21(CONCAT11(pbVar10[1],pbVar10[2]),pbVar10[3])) {
      return;
    }
    if ((int)((uint)pbVar10[6] + (uint)CONCAT11(pbVar10[4],pbVar10[5]) * 0x100 + param_1[7]) <
        param_1[uVar5 - 0x25]) {
      return;
    }
    param_3 = pbVar10 + 7;
    goto LAB_0072fc90;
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
    uVar5 = uVar5 - 0x30;
    goto LAB_00730191;
  case 0x50:
    uVar5 = (uint)pbVar10[1];
    goto LAB_00730191;
  case 0x51:
    uVar5 = (uint)CONCAT11(pbVar10[1],pbVar10[2]);
    goto LAB_00730191;
  case 0x52:
    uVar5 = (uint)CONCAT21(CONCAT11(pbVar10[1],pbVar10[2]),pbVar10[3]);
    goto LAB_00730191;
  case 0x53:
    uVar5 = CONCAT31(CONCAT21(CONCAT11(pbVar10[1],pbVar10[2]),pbVar10[3]),pbVar10[4]);
LAB_00730191:
    param_1 = (int *)*param_1;
    iVar6 = param_2[7];
    if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
      pbStack_254 = (byte *)0x4;
      puStack_25c = (undefined1 *)0x7301ac;
      piStack_258 = param_1;
      FUN_00645410();
    }
    iVar11 = param_1[1];
    param_1[1] = iVar11 + 1;
    *(uint *)(*param_1 + iVar11 * 4) = uVar5 + iVar6;
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    param_3 = pbVar10 + 2;
    auStack_3b8[uVar5 + 8] = (uint)pbVar10[1];
    goto LAB_007300c9;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    auStack_3b8[uVar5 + 4] = (uint)CONCAT11(pbVar10[1],pbVar10[2]);
    param_3 = pbVar10 + 3;
    goto LAB_007300c9;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    auStack_3b8[uVar5] = CONCAT31(CONCAT21(CONCAT11(pbVar10[1],pbVar10[2]),pbVar10[3]),pbVar10[4]);
    param_3 = pbVar10 + 5;
LAB_007300c9:
    if (param_2 != local_23c) {
      piVar12 = local_23c;
      for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar12 = *param_2;
        param_2 = param_2 + 1;
        piVar12 = piVar12 + 1;
      }
      param_2 = local_23c;
    }
    goto LAB_0072fc90;
  }
  param_3 = pbVar10 + 4;
  if ((int)uVar8 <= iVar11 + iVar6) {
    param_3 = param_3 + pbVar10[3];
    if (iVar6 <= (int)(iVar11 + uVar9)) {
      pbStack_254 = (byte *)((int)param_3 - (uint)pbVar10[3]);
      puStack_25c = (undefined1 *)0x72fde3;
      FUN_0072fc40();
      goto LAB_0072fc90;
    }
  }
  goto LAB_0072fc90;
LAB_007301c1:
  return;
}

