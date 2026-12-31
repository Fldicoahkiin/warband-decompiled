// hkpMoppModifyVirtualMachine::queryModicationPointsRecursive(hkpMoppObbVirtualMachineQuery const*, unsigned char const*, int)  Windows 0x731d00

void __thiscall FUN_00731d00(int param_1,undefined1 *param_2,int *param_3,byte *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  int *piVar13;
  uint auStack_3cc [75];
  undefined1 *puStack_2a0;
  int *piStack_29c;
  byte *pbStack_298;
  byte *pbStack_294;
  char local_276;
  char local_275;
  int local_274;
  uint local_270;
  undefined1 local_26c;
  undefined1 local_26b;
  undefined1 local_26a;
  undefined1 local_269;
  uint local_268;
  uint local_264;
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
  uint local_220;
  undefined1 local_210 [524];
  
  local_274 = param_1;
LAB_00731d20:
  bVar9 = *param_4;
  uVar10 = (uint)bVar9;
  switch(uVar10) {
  case 1:
  case 2:
  case 3:
  case 4:
    local_240 = (uint)param_4[1] + param_3[8] << (bVar9 & 0x1f);
    local_23c = (uint)param_4[2] + param_3[9] << (bVar9 & 0x1f);
    local_238 = (uint)param_4[3] + param_3[10] << (bVar9 & 0x1f);
    local_230 = param_3[0xc] + uVar10;
    bVar9 = 0x10 - (char)(param_3[0xc] + uVar10);
    local_250 = (*(int *)(local_274 + 0x20) >> (bVar9 & 0x1f)) - local_240;
    local_24c = (*(int *)(local_274 + 0x24) >> (bVar9 & 0x1f)) - local_23c;
    local_248 = (*(int *)(local_274 + 0x28) >> (bVar9 & 0x1f)) - local_238;
    local_260[0] = ((*(int *)(local_274 + 0x10) >> (bVar9 & 0x1f)) - local_240) + 1;
    local_260[1] = ((*(int *)(local_274 + 0x14) >> (bVar9 & 0x1f)) - local_23c) + 1;
    local_260[2] = ((*(int *)(local_274 + 0x18) >> (bVar9 & 0x1f)) - local_238) + 1;
    local_22c = param_3[0xd];
    local_234 = param_3[0xb];
    param_3 = local_260;
    param_4 = param_4 + 4;
    param_1 = local_274;
    goto LAB_00731d20;
  case 5:
    param_4 = param_4 + param_4[1] + 2;
    goto LAB_00731d20;
  case 6:
    param_4 = param_4 + (uint)param_4[1] * 0x100 + param_4[2] + 3;
    goto LAB_00731d20;
  case 7:
    param_4 = param_4 + (uint)CONCAT11(param_4[1],param_4[2]) * 0x100 + param_4[3] + 4;
    goto LAB_00731d20;
  default:
    pbStack_294 = (byte *)0x200;
    pbStack_298 = local_210;
    piStack_29c = (int *)0x732019;
    FUN_00651c90();
    pbStack_294 = (byte *)0x845090;
    pbStack_298 = (byte *)0x732027;
    FUN_00651600();
    pbStack_294 = (byte *)0x125;
    pbStack_298 = (byte *)0x8459b0;
    piStack_29c = (int *)local_210;
    puStack_2a0 = (undefined1 *)0x1298fedd;
    auStack_3cc[0x4a] = 3;
    auStack_3cc[0x49] = 0x73204d;
    iVar5 = (**(code **)(*DAT_02dad2d0 + 0xc))();
    if (iVar5 != 0) {
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    pbStack_294 = (byte *)0x73205b;
    FUN_00651520();
    goto LAB_00731d20;
  case 9:
    bVar9 = param_4[1];
    if (param_3 != local_260) {
      piVar13 = local_260;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar13 = *param_3;
        param_3 = param_3 + 1;
        piVar13 = piVar13 + 1;
      }
      param_3 = local_260;
      param_1 = local_274;
    }
    local_234 = local_234 + (uint)bVar9;
    param_4 = param_4 + 2;
    goto LAB_00731d20;
  case 10:
    bVar9 = param_4[1];
    bVar1 = param_4[2];
    if (param_3 != local_260) {
      piVar13 = local_260;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar13 = *param_3;
        param_3 = param_3 + 1;
        piVar13 = piVar13 + 1;
      }
      param_3 = local_260;
      param_1 = local_274;
    }
    local_234 = local_234 + (uint)CONCAT11(bVar9,bVar1);
    param_4 = param_4 + 3;
    goto LAB_00731d20;
  case 0xb:
    bVar9 = param_4[1];
    bVar1 = param_4[2];
    bVar2 = param_4[3];
    bVar3 = param_4[4];
    if (param_3 != local_260) {
      piVar13 = local_260;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar13 = *param_3;
        param_3 = param_3 + 1;
        piVar13 = piVar13 + 1;
      }
      param_3 = local_260;
      param_1 = local_274;
    }
    local_234 = CONCAT31(CONCAT21(CONCAT11(bVar9,bVar1),bVar2),bVar3);
  case 0xd:
    param_4 = param_4 + 5;
    goto LAB_00731d20;
  case 0xc:
    param_5 = (uint)CONCAT11(param_4[1],param_4[2]) * 0x200;
    param_4 = (byte *)(*(int *)(*(int *)(param_1 + 0x30) + 0x20) + param_5);
    goto LAB_00731d20;
  case 0x10:
  case 0x11:
  case 0x12:
    uVar6 = (uint)param_4[2];
    iVar5 = param_3[uVar10 - 0x10];
    local_270 = (uint)param_4[1];
    iVar11 = param_3[uVar10 - 0xc];
    local_264 = (uint)param_4[3];
    pbVar12 = param_4 + 4;
    local_268 = 0;
    break;
  case 0x13:
    iVar11 = param_3[6] + param_3[5];
    local_264 = (uint)param_4[3];
    local_270 = (uint)param_4[1] * 2;
    iVar5 = param_3[2] + param_3[1];
    uVar6 = (uint)param_4[2] * 2;
    pbVar12 = param_4 + 4;
    local_268 = 0;
    break;
  case 0x14:
    iVar5 = param_3[1] - param_3[6];
    local_264 = (uint)param_4[3];
    local_270 = (uint)param_4[1] * 2 - 0xff;
    iVar11 = param_3[5] - param_3[2];
    pbVar12 = param_4 + 4;
    uVar6 = (uint)param_4[2] * 2 - 0xff;
    local_268 = 0;
    break;
  case 0x15:
    iVar11 = param_3[6] + param_3[4];
    local_264 = (uint)param_4[3];
    local_270 = (uint)param_4[1] * 2;
    iVar5 = param_3[2] + *param_3;
    uVar6 = (uint)param_4[2] * 2;
    pbVar12 = param_4 + 4;
    local_268 = 0;
    break;
  case 0x16:
    iVar11 = param_3[4] - param_3[2];
    local_270 = (uint)param_4[1] * 2 - 0xff;
    iVar5 = *param_3 - param_3[6];
    pbVar12 = param_4 + 4;
    local_264 = (uint)param_4[3];
    uVar6 = (uint)param_4[2] * 2 - 0xff;
    local_268 = 0;
    break;
  case 0x17:
    iVar11 = param_3[5] + param_3[4];
    local_264 = (uint)param_4[3];
    local_270 = (uint)param_4[1] * 2;
    iVar5 = param_3[1] + *param_3;
    uVar6 = (uint)param_4[2] * 2;
    pbVar12 = param_4 + 4;
    local_268 = 0;
    break;
  case 0x18:
    local_264 = (uint)param_4[3];
    iVar11 = param_3[4] - param_3[1];
    local_270 = (uint)param_4[1] * 2 - 0xff;
    iVar5 = *param_3 - param_3[5];
    pbVar12 = param_4 + 4;
    uVar6 = (uint)param_4[2] * 2 - 0xff;
    local_268 = 0;
    break;
  case 0x19:
    iVar11 = param_3[6] + param_3[5] + param_3[4];
    uVar6 = (uint)param_4[2] * 3;
    local_270 = (uint)param_4[1] * 3;
    iVar5 = param_3[2] + param_3[1] + *param_3;
    local_264 = (uint)param_4[3];
    pbVar12 = param_4 + 4;
    local_268 = 0;
    break;
  case 0x1a:
    local_264 = (uint)param_4[3];
    local_270 = (param_4[1] - 0x55) * 3;
    uVar6 = (param_4[2] - 0x55) * 3;
    iVar11 = (param_3[5] - param_3[2]) + param_3[4];
    iVar5 = (param_3[1] - param_3[6]) + *param_3;
    pbVar12 = param_4 + 4;
    local_268 = 0;
    break;
  case 0x1b:
    local_264 = (uint)param_4[3];
    iVar11 = (param_3[6] - param_3[1]) + param_3[4];
    local_270 = (param_4[1] - 0x55) * 3;
    uVar6 = (param_4[2] - 0x55) * 3;
    local_268 = 0;
    iVar5 = (param_3[2] - param_3[5]) + *param_3;
    pbVar12 = param_4 + 4;
    break;
  case 0x1c:
    iVar11 = (param_3[4] - param_3[2]) - param_3[1];
    uVar6 = (param_4[2] - 0xaa) * 3;
    local_270 = (param_4[1] - 0xaa) * 3;
    iVar5 = (*param_3 - param_3[6]) - param_3[5];
    local_264 = (uint)param_4[3];
    pbVar12 = param_4 + 4;
    local_268 = 0;
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    uVar6 = (uint)param_4[1];
    iVar11 = param_3[uVar10 - 0x1c];
    local_270 = uVar6 + 1;
    iVar5 = param_3[uVar10 - 0x20];
    local_264 = (uint)param_4[2];
    pbVar12 = param_4 + 3;
    local_268 = 0;
    break;
  case 0x23:
  case 0x24:
  case 0x25:
    uVar6 = (uint)param_4[2];
    local_220 = uVar6;
    iVar5 = param_3[uVar10 - 0x23];
    local_270 = (uint)param_4[1];
    iVar11 = param_3[uVar10 - 0x1f];
    local_268 = (uint)CONCAT11(param_4[3],param_4[4]);
    local_264 = (uint)CONCAT11(param_4[5],param_4[6]);
    pbVar12 = param_4 + 7;
    break;
  case 0x26:
  case 0x27:
  case 0x28:
    if ((param_3[uVar10 - 0x26] < (int)(uint)param_4[1]) ||
       ((int)(uint)param_4[2] <= param_3[uVar10 - 0x22])) goto LAB_00732351;
    param_4 = param_4 + 3;
    goto LAB_00731d20;
  case 0x29:
  case 0x2a:
  case 0x2b:
    if ((*(int *)(param_1 + -0x94 + uVar10 * 4) <
         (int)(uint)CONCAT21(CONCAT11(param_4[1],param_4[2]),param_4[3])) ||
       ((int)(uint)CONCAT21(CONCAT11(param_4[4],param_4[5]),param_4[6]) <
        *(int *)(param_1 + -0x84 + uVar10 * 4))) goto LAB_00732351;
    param_4 = param_4 + 7;
    goto LAB_00731d20;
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
    goto LAB_00732496;
  case 0x50:
    uVar10 = (uint)param_4[1];
    goto LAB_00732496;
  case 0x51:
    uVar10 = (uint)CONCAT11(param_4[1],param_4[2]);
    goto LAB_00732496;
  case 0x52:
    uVar10 = (uint)CONCAT21(CONCAT11(param_4[1],param_4[2]),param_4[3]);
    goto LAB_00732496;
  case 0x53:
    uVar10 = CONCAT31(CONCAT21(CONCAT11(param_4[1],param_4[2]),param_4[3]),param_4[4]);
LAB_00732496:
    pbStack_298 = (byte *)((param_5 >> 9) << 8 & *(uint *)(param_1 + 0x48) | param_3[0xb] + uVar10);
    pbStack_294 = (byte *)(param_3 + 0xd);
    piStack_29c = (int *)&local_276;
    puStack_2a0 = (undefined1 *)0x7324bd;
    puVar8 = (undefined1 *)(**(code **)(**(int **)(param_1 + 0x44) + 4))();
    *(undefined1 *)(param_1 + 0x40) = *puVar8;
  case 0:
    *param_2 = *(undefined1 *)(param_1 + 0x40);
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    pbVar12 = param_4 + 1;
    param_4 = param_4 + 2;
    auStack_3cc[uVar10 + 8] = (uint)*pbVar12;
    goto LAB_00731fdb;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    auStack_3cc[uVar10 + 4] = (uint)CONCAT11(param_4[1],param_4[2]);
    param_4 = param_4 + 3;
    goto LAB_00731fdb;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    auStack_3cc[uVar10] = CONCAT31(CONCAT21(CONCAT11(param_4[1],param_4[2]),param_4[3]),param_4[4]);
    param_4 = param_4 + 5;
LAB_00731fdb:
    if (param_3 != local_260) {
      piVar13 = local_260;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar13 = *param_3;
        param_3 = param_3 + 1;
        piVar13 = piVar13 + 1;
      }
      param_3 = local_260;
      param_1 = local_274;
    }
    goto LAB_00731d20;
  case 0x70:
    goto switchD_00731d33_caseD_70;
  }
  uVar10 = local_268;
  local_276 = '\0';
  local_275 = '\0';
  piStack_29c = param_3;
  if ((int)uVar6 < iVar5) {
    if (iVar11 < (int)local_270) {
      pbStack_294 = (byte *)param_5;
      pbStack_298 = pbVar12 + local_268;
      puStack_2a0 = &local_269;
      auStack_3cc[0x4a] = 0x73239e;
      pcVar7 = (char *)FUN_00731d00();
      local_276 = *pcVar7;
      pbStack_294 = (byte *)param_5;
      pbStack_298 = pbVar12 + local_264;
      puStack_2a0 = &local_26c;
      auStack_3cc[0x4a] = 0x7323bc;
      piStack_29c = param_3;
      pcVar7 = (char *)FUN_00731d00();
      local_275 = *pcVar7;
    }
    else {
      pbStack_294 = (byte *)param_5;
      pbStack_298 = pbVar12 + local_264;
      puStack_2a0 = &local_26a;
      auStack_3cc[0x4a] = 0x732380;
      pcVar7 = (char *)FUN_00731d00();
      local_275 = *pcVar7;
    }
    uVar10 = local_268;
  }
  else {
    if ((int)local_270 <= iVar11) {
LAB_00732351:
      *param_2 = 0;
      return;
    }
    pbStack_294 = (byte *)param_5;
    pbStack_298 = pbVar12 + local_268;
    puStack_2a0 = &local_26b;
    auStack_3cc[0x4a] = 0x732349;
    pcVar7 = (char *)FUN_00731d00();
    local_276 = *pcVar7;
  }
  if (local_276 != '\0' && local_275 == '\0') {
    pbStack_294 = pbVar12 + (uVar10 - *(int *)(*(int *)(local_274 + 0x30) + 0x20));
    pbStack_298 = (byte *)0x7323f4;
    (**(code **)(**(int **)(local_274 + 0x44) + 8))();
  }
  if (local_276 == '\0' && local_275 != '\0') {
    pbStack_294 = pbVar12 + (local_264 - *(int *)(*(int *)(local_274 + 0x30) + 0x20));
    pbStack_298 = (byte *)0x732425;
    (**(code **)(**(int **)(local_274 + 0x44) + 8))();
  }
  *param_2 = local_275 != '\0' && local_276 != '\0';
  return;
switchD_00731d33_caseD_70:
  param_5 = CONCAT31(CONCAT21(CONCAT11(param_4[1],param_4[2]),param_4[3]),param_4[4]);
  param_4 = (byte *)(*(int *)(*(int *)(param_1 + 0x30) + 0x20) + param_5);
  goto LAB_00731d20;
}

