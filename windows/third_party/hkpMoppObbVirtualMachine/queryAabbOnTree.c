// hkpMoppObbVirtualMachine::queryAabbOnTree(hkpMoppObbVirtualMachineQuery const*, unsigned char const*, int)  Windows 0x6e6c80

void __thiscall FUN_006e6c80(int *param_1,int *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  int *piVar12;
  uint auStack_3cc [80];
  int *piStack_28c;
  byte *pbStack_288;
  char *pcStack_284;
  int local_270;
  int local_260 [4];
  int local_250;
  int local_24c;
  int local_248;
  int local_240;
  int local_23c;
  int local_238;
  int local_234;
  int local_230;
  int local_22c;
  undefined1 local_210 [524];
  
  if (DAT_02db0f74 == '\0') {
    pcStack_284 = &DAT_02db0f74;
    pbStack_288 = (byte *)0x6e6ca8;
    FUN_007acb40();
    if (DAT_02db0f74 == '\0') {
switchD_006e6cd1_caseD_0:
      return;
    }
  }
LAB_006e6cbe:
  pbVar11 = param_3;
  bVar8 = *pbVar11;
  uVar9 = (uint)bVar8;
  piStack_28c = param_2;
  switch(uVar9) {
  case 0:
    goto switchD_006e6cd1_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    local_240 = (uint)pbVar11[1] + param_2[8] << (bVar8 & 0x1f);
    local_23c = (uint)pbVar11[2] + param_2[9] << (bVar8 & 0x1f);
    local_238 = (uint)pbVar11[3] + param_2[10] << (bVar8 & 0x1f);
    local_230 = param_2[0xc] + uVar9;
    bVar8 = 0x10 - (char)(param_2[0xc] + uVar9);
    local_250 = (param_1[8] >> (bVar8 & 0x1f)) - local_240;
    local_24c = (param_1[9] >> (bVar8 & 0x1f)) - local_23c;
    local_248 = (param_1[10] >> (bVar8 & 0x1f)) - local_238;
    local_260[0] = ((param_1[4] >> (bVar8 & 0x1f)) - local_240) + 1;
    local_260[1] = ((param_1[5] >> (bVar8 & 0x1f)) - local_23c) + 1;
    local_260[2] = ((param_1[6] >> (bVar8 & 0x1f)) - local_238) + 1;
    local_22c = param_2[0xd];
    local_234 = param_2[0xb];
    param_2 = local_260;
    param_3 = pbVar11 + 4;
    goto LAB_006e6cbe;
  case 5:
    param_3 = pbVar11 + pbVar11[1] + 2;
    goto LAB_006e6cbe;
  case 6:
    param_3 = pbVar11 + CONCAT11(pbVar11[1],pbVar11[2]) + 3;
    goto LAB_006e6cbe;
  case 7:
    param_3 = pbVar11 + CONCAT21(CONCAT11(pbVar11[1],pbVar11[2]),pbVar11[3]) + 4;
    goto LAB_006e6cbe;
  default:
    pcStack_284 = (char *)0x200;
    pbStack_288 = local_210;
    piStack_28c = (int *)0x6e7280;
    FUN_00651c90();
    pcStack_284 = 
    "Unknown command - This mopp data has been corrupted (check for memory trashing), or an hkpMoppBvTreeShape has been pointed at invalid mopp data.\n"
    ;
    pbStack_288 = (byte *)0x6e728e;
    FUN_00651600();
    pcStack_284 = (char *)0x1cb;
    pbStack_288 = (byte *)0x84505c;
    piStack_28c = (int *)local_210;
    auStack_3cc[0x4f] = 0x1298fedd;
    auStack_3cc[0x4e] = 3;
    auStack_3cc[0x4d] = 0x6e72b1;
    iVar7 = (**(code **)(*DAT_02dad2d0 + 0xc))();
    if (iVar7 != 0) {
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    pcStack_284 = (char *)0x6e72bf;
    FUN_00651520();
    param_3 = pbVar11;
    goto LAB_006e6cbe;
  case 9:
    bVar8 = pbVar11[1];
    if (param_2 != local_260) {
      piVar12 = local_260;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar12 = *param_2;
        param_2 = param_2 + 1;
        piVar12 = piVar12 + 1;
      }
      param_2 = local_260;
    }
    local_234 = local_234 + (uint)bVar8;
    param_3 = pbVar11 + 2;
    goto LAB_006e6cbe;
  case 10:
    bVar8 = pbVar11[1];
    bVar1 = pbVar11[2];
    if (param_2 != local_260) {
      piVar12 = local_260;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar12 = *param_2;
        param_2 = param_2 + 1;
        piVar12 = piVar12 + 1;
      }
      param_2 = local_260;
    }
    local_234 = local_234 + (uint)CONCAT11(bVar8,bVar1);
    param_3 = pbVar11 + 3;
    goto LAB_006e6cbe;
  case 0xb:
    bVar8 = pbVar11[1];
    bVar1 = pbVar11[2];
    bVar2 = pbVar11[3];
    bVar3 = pbVar11[4];
    if (param_2 != local_260) {
      piVar12 = local_260;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar12 = *param_2;
        param_2 = param_2 + 1;
        piVar12 = piVar12 + 1;
      }
      param_2 = local_260;
    }
    local_234 = CONCAT31(CONCAT21(CONCAT11(bVar8,bVar1),bVar2),bVar3);
  case 0xd:
    param_3 = pbVar11 + 5;
    goto LAB_006e6cbe;
  case 0xc:
    param_4 = (uint)CONCAT11(pbVar11[1],pbVar11[2]) * 0x200;
    param_3 = (byte *)(*(int *)(param_1[0xc] + 0x20) + param_4);
    goto LAB_006e6cbe;
  case 0x10:
  case 0x11:
  case 0x12:
    if ((int)(uint)pbVar11[2] < param_2[uVar9 - 0x10]) {
      uVar6 = (uint)pbVar11[3];
      param_3 = pbVar11 + 4 + uVar6;
      if (param_2[uVar9 - 0xc] < (int)(uint)pbVar11[1]) goto LAB_006e6eff;
    }
    else {
      param_3 = pbVar11 + 4;
      if ((int)(uint)pbVar11[1] <= param_2[uVar9 - 0xc]) {
        return;
      }
    }
    goto LAB_006e6cbe;
  case 0x13:
    local_270 = (uint)pbVar11[2] * 2;
    iVar5 = param_2[6] + param_2[5];
    iVar7 = (uint)pbVar11[1] * 2;
    iVar10 = param_2[2] + param_2[1];
    break;
  case 0x14:
    local_270 = (uint)pbVar11[2] * 2 + -0xff;
    iVar5 = param_2[5] - param_2[2];
    iVar10 = param_2[1] - param_2[6];
    iVar7 = (uint)pbVar11[1] * 2 + -0xff;
    break;
  case 0x15:
    local_270 = (uint)pbVar11[2] * 2;
    iVar5 = param_2[6] + param_2[4];
    iVar7 = (uint)pbVar11[1] * 2;
    iVar10 = param_2[2] + *param_2;
    break;
  case 0x16:
    local_270 = (uint)pbVar11[2] * 2 + -0xff;
    iVar5 = param_2[4] - param_2[2];
    iVar10 = *param_2 - param_2[6];
    iVar7 = (uint)pbVar11[1] * 2 + -0xff;
    break;
  case 0x17:
    local_270 = (uint)pbVar11[2] * 2;
    iVar5 = param_2[5] + param_2[4];
    iVar7 = (uint)pbVar11[1] * 2;
    iVar10 = param_2[1] + *param_2;
    break;
  case 0x18:
    local_270 = (uint)pbVar11[2] * 2 + -0xff;
    iVar10 = *param_2;
    iVar5 = param_2[4];
    iVar7 = (uint)pbVar11[1] * 2 + -0xff;
    goto LAB_006e6e57;
  case 0x19:
    iVar7 = (uint)pbVar11[1] * 3;
    local_270 = (uint)pbVar11[2] * 3;
    iVar5 = param_2[6] + param_2[5] + param_2[4];
    iVar10 = param_2[2] + param_2[1] + *param_2;
    break;
  case 0x1a:
    iVar7 = (pbVar11[1] - 0x55) * 3;
    local_270 = (pbVar11[2] - 0x55) * 3;
    iVar5 = (param_2[5] - param_2[2]) + param_2[4];
    iVar10 = (param_2[1] - param_2[6]) + *param_2;
    break;
  case 0x1b:
    iVar7 = (pbVar11[1] - 0x55) * 3;
    local_270 = (pbVar11[2] - 0x55) * 3;
    iVar5 = (param_2[6] - param_2[1]) + param_2[4];
    iVar10 = (param_2[2] - param_2[5]) + *param_2;
    break;
  case 0x1c:
    iVar7 = (pbVar11[1] - 0xaa) * 3;
    local_270 = (pbVar11[2] - 0xaa) * 3;
    iVar5 = param_2[4] - param_2[2];
    iVar10 = *param_2 - param_2[6];
LAB_006e6e57:
    iVar5 = iVar5 - param_2[1];
    iVar10 = iVar10 - param_2[5];
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    param_3 = pbVar11 + 3;
    if ((int)(uint)pbVar11[1] < param_2[uVar9 - 0x20]) {
      uVar6 = (uint)pbVar11[2];
      param_3 = pbVar11 + 3 + uVar6;
      if (param_2[uVar9 - 0x1c] <= (int)(uint)pbVar11[1]) {
LAB_006e6eff:
        pcStack_284 = (char *)param_4;
        pbStack_288 = (byte *)((int)param_3 - uVar6);
        auStack_3cc[0x4f] = 0x6e6f10;
        FUN_006e6c80();
      }
    }
    goto LAB_006e6cbe;
  case 0x23:
  case 0x24:
  case 0x25:
    if ((int)(uint)pbVar11[2] < param_2[uVar9 - 0x23]) {
      param_3 = pbVar11 + CONCAT11(pbVar11[5],pbVar11[6]) + 7;
      if (param_2[uVar9 - 0x1f] < (int)(uint)pbVar11[1]) {
        pcStack_284 = (char *)param_4;
        pbStack_288 = param_3 + ((uint)CONCAT11(pbVar11[3],pbVar11[4]) -
                                (uint)CONCAT11(pbVar11[5],pbVar11[6]));
        auStack_3cc[0x4f] = 0x6e6f8d;
        FUN_006e6c80();
      }
    }
    else {
      if ((int)(uint)pbVar11[1] <= param_2[uVar9 - 0x1f]) {
        return;
      }
      param_3 = pbVar11 + CONCAT11(pbVar11[3],pbVar11[4]) + 7;
    }
    goto LAB_006e6cbe;
  case 0x26:
  case 0x27:
  case 0x28:
    if (param_2[uVar9 - 0x26] < (int)(uint)pbVar11[1]) {
      return;
    }
    if ((int)(uint)pbVar11[2] <= param_2[uVar9 - 0x22]) {
      return;
    }
    param_3 = pbVar11 + 3;
    goto LAB_006e6cbe;
  case 0x29:
  case 0x2a:
  case 0x2b:
    if (param_1[uVar9 - 0x25] < (int)(uint)CONCAT21(CONCAT11(pbVar11[1],pbVar11[2]),pbVar11[3])) {
      return;
    }
    if ((int)(uint)CONCAT21(CONCAT11(pbVar11[4],pbVar11[5]),pbVar11[6]) < param_1[uVar9 - 0x21]) {
      return;
    }
    param_3 = pbVar11 + 7;
    goto LAB_006e6cbe;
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
    uVar9 = uVar9 - 0x30;
    goto LAB_006e7315;
  case 0x50:
    uVar9 = (uint)pbVar11[1];
    goto LAB_006e7315;
  case 0x51:
    uVar9 = (uint)CONCAT11(pbVar11[1],pbVar11[2]);
    goto LAB_006e7315;
  case 0x52:
    uVar9 = (uint)CONCAT21(CONCAT11(pbVar11[1],pbVar11[2]),pbVar11[3]);
    goto LAB_006e7315;
  case 0x53:
    uVar9 = CONCAT31(CONCAT21(CONCAT11(pbVar11[1],pbVar11[2]),pbVar11[3]),pbVar11[4]);
LAB_006e7315:
    iVar7 = param_2[0xb];
    uVar6 = param_1[0xd];
    param_1 = (int *)*param_1;
    if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
      pcStack_284 = (char *)0x4;
      piStack_28c = (int *)0x6e7341;
      pbStack_288 = (byte *)param_1;
      FUN_00645410();
    }
    iVar10 = param_1[1];
    param_1[1] = iVar10 + 1;
    *(uint *)(*param_1 + iVar10 * 4) = (param_4 >> 9) << 8 & uVar6 | iVar7 + uVar9;
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    param_3 = pbVar11 + 2;
    auStack_3cc[uVar9 + 8] = (uint)pbVar11[1];
    goto LAB_006e7245;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    auStack_3cc[uVar9 + 4] = (uint)CONCAT11(pbVar11[1],pbVar11[2]);
    param_3 = pbVar11 + 3;
    goto LAB_006e7245;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    auStack_3cc[uVar9] = CONCAT31(CONCAT21(CONCAT11(pbVar11[1],pbVar11[2]),pbVar11[3]),pbVar11[4]);
    param_3 = pbVar11 + 5;
LAB_006e7245:
    if (param_2 != local_260) {
      piVar12 = local_260;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar12 = *param_2;
        param_2 = param_2 + 1;
        piVar12 = piVar12 + 1;
      }
      param_2 = local_260;
    }
    goto LAB_006e6cbe;
  case 0x70:
    param_4 = CONCAT31(CONCAT21(CONCAT11(pbVar11[1],pbVar11[2]),pbVar11[3]),pbVar11[4]);
    param_3 = (byte *)(*(int *)(param_1[0xc] + 0x20) + param_4);
    goto LAB_006e6cbe;
  }
  param_3 = pbVar11 + 4;
  if (local_270 < iVar10) {
    bVar8 = pbVar11[3];
    if (iVar5 < iVar7) {
      pcStack_284 = (char *)param_4;
      auStack_3cc[0x4f] = 0x6e6e97;
      pbStack_288 = param_3;
      FUN_006e6c80();
      param_3 = param_3 + bVar8;
    }
    else {
      param_3 = param_3 + bVar8;
    }
  }
  else if (iVar7 <= iVar5) {
    return;
  }
  goto LAB_006e6cbe;
}

