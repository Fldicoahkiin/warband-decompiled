// hkpMoppModifyVirtualMachine::queryModicationPointsRecursive(hkpMoppObbVirtualMachineQuery const*, unsigned char const*, int)  Windows 0x731d00

undefined4 __thiscall
FUN_00731d00(void *this,undefined1 *param_1,int *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  undefined1 *puVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  int *piVar14;
  uint auStackY_3cc [75];
  char local_276;
  char local_275;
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
  
LAB_00731d20:
  bVar10 = *param_3;
  uVar11 = (uint)bVar10;
  switch(uVar11) {
  case 1:
  case 2:
  case 3:
  case 4:
    local_240 = (uint)param_3[1] + param_2[8] << (bVar10 & 0x1f);
    local_23c = (uint)param_3[2] + param_2[9] << (bVar10 & 0x1f);
    local_238 = (uint)param_3[3] + param_2[10] << (bVar10 & 0x1f);
    local_230 = param_2[0xc] + uVar11;
    bVar10 = 0x10 - (char)(param_2[0xc] + uVar11);
    local_250 = (*(int *)((int)this + 0x20) >> (bVar10 & 0x1f)) - local_240;
    local_24c = (*(int *)((int)this + 0x24) >> (bVar10 & 0x1f)) - local_23c;
    local_248 = (*(int *)((int)this + 0x28) >> (bVar10 & 0x1f)) - local_238;
    local_260[0] = ((*(int *)((int)this + 0x10) >> (bVar10 & 0x1f)) - local_240) + 1;
    local_260[1] = ((*(int *)((int)this + 0x14) >> (bVar10 & 0x1f)) - local_23c) + 1;
    local_260[2] = ((*(int *)((int)this + 0x18) >> (bVar10 & 0x1f)) - local_238) + 1;
    local_22c = param_2[0xd];
    local_234 = param_2[0xb];
    param_2 = local_260;
    param_3 = param_3 + 4;
    goto LAB_00731d20;
  case 5:
    param_3 = param_3 + param_3[1] + 2;
    goto LAB_00731d20;
  case 6:
    param_3 = param_3 + (uint)param_3[1] * 0x100 + param_3[2] + 3;
    goto LAB_00731d20;
  case 7:
    param_3 = param_3 + (uint)CONCAT11(param_3[1],param_3[2]) * 0x100 + param_3[3] + 4;
    goto LAB_00731d20;
  default:
    FUN_00651c90();
    FUN_00651600();
    auStackY_3cc[0x4a] = 3;
    auStackY_3cc[0x49] = 0x73204d;
    iVar5 = (**(code **)(*DAT_02dad2d0 + 0xc))();
    if (iVar5 != 0) {
      pcVar4 = (code *)swi(3);
      uVar6 = (*pcVar4)();
      return uVar6;
    }
    FUN_00651520();
    goto LAB_00731d20;
  case 9:
    bVar10 = param_3[1];
    if (param_2 != local_260) {
      piVar14 = local_260;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar14 = *param_2;
        param_2 = param_2 + 1;
        piVar14 = piVar14 + 1;
      }
      param_2 = local_260;
    }
    local_234 = local_234 + (uint)bVar10;
    param_3 = param_3 + 2;
    goto LAB_00731d20;
  case 10:
    bVar10 = param_3[1];
    bVar1 = param_3[2];
    if (param_2 != local_260) {
      piVar14 = local_260;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar14 = *param_2;
        param_2 = param_2 + 1;
        piVar14 = piVar14 + 1;
      }
      param_2 = local_260;
    }
    local_234 = local_234 + (uint)CONCAT11(bVar10,bVar1);
    param_3 = param_3 + 3;
    goto LAB_00731d20;
  case 0xb:
    bVar10 = param_3[1];
    bVar1 = param_3[2];
    bVar2 = param_3[3];
    bVar3 = param_3[4];
    if (param_2 != local_260) {
      piVar14 = local_260;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar14 = *param_2;
        param_2 = param_2 + 1;
        piVar14 = piVar14 + 1;
      }
      param_2 = local_260;
    }
    local_234 = CONCAT31(CONCAT21(CONCAT11(bVar10,bVar1),bVar2),bVar3);
  case 0xd:
    param_3 = param_3 + 5;
    goto LAB_00731d20;
  case 0xc:
    param_4 = (uint)CONCAT11(param_3[1],param_3[2]) * 0x200;
    param_3 = (byte *)(*(int *)(*(int *)((int)this + 0x30) + 0x20) + param_4);
    goto LAB_00731d20;
  case 0x10:
  case 0x11:
  case 0x12:
    local_270 = (uint)param_3[1];
    uVar7 = (uint)param_3[2];
    iVar5 = param_2[uVar11 - 0x10];
    iVar12 = param_2[uVar11 - 0xc];
    local_264 = (uint)param_3[3];
    pbVar13 = param_3 + 4;
    local_268 = 0;
    break;
  case 0x13:
    iVar12 = param_2[6] + param_2[5];
    local_264 = (uint)param_3[3];
    local_270 = (uint)param_3[1] * 2;
    iVar5 = param_2[2] + param_2[1];
    uVar7 = (uint)param_3[2] * 2;
    pbVar13 = param_3 + 4;
    local_268 = 0;
    break;
  case 0x14:
    iVar5 = param_2[1] - param_2[6];
    local_270 = (uint)param_3[1] * 2 - 0xff;
    local_264 = (uint)param_3[3];
    iVar12 = param_2[5] - param_2[2];
    pbVar13 = param_3 + 4;
    uVar7 = (uint)param_3[2] * 2 - 0xff;
    local_268 = 0;
    break;
  case 0x15:
    iVar12 = param_2[6] + param_2[4];
    local_264 = (uint)param_3[3];
    local_270 = (uint)param_3[1] * 2;
    iVar5 = param_2[2] + *param_2;
    uVar7 = (uint)param_3[2] * 2;
    pbVar13 = param_3 + 4;
    local_268 = 0;
    break;
  case 0x16:
    iVar12 = param_2[4] - param_2[2];
    local_270 = (uint)param_3[1] * 2 - 0xff;
    iVar5 = *param_2 - param_2[6];
    pbVar13 = param_3 + 4;
    local_264 = (uint)param_3[3];
    uVar7 = (uint)param_3[2] * 2 - 0xff;
    local_268 = 0;
    break;
  case 0x17:
    iVar12 = param_2[5] + param_2[4];
    local_264 = (uint)param_3[3];
    local_270 = (uint)param_3[1] * 2;
    iVar5 = param_2[1] + *param_2;
    uVar7 = (uint)param_3[2] * 2;
    pbVar13 = param_3 + 4;
    local_268 = 0;
    break;
  case 0x18:
    local_264 = (uint)param_3[3];
    local_270 = (uint)param_3[1] * 2 - 0xff;
    iVar12 = param_2[4] - param_2[1];
    iVar5 = *param_2 - param_2[5];
    pbVar13 = param_3 + 4;
    uVar7 = (uint)param_3[2] * 2 - 0xff;
    local_268 = 0;
    break;
  case 0x19:
    local_270 = (uint)param_3[1] * 3;
    iVar12 = param_2[6] + param_2[5] + param_2[4];
    uVar7 = (uint)param_3[2] * 3;
    iVar5 = param_2[2] + param_2[1] + *param_2;
    local_264 = (uint)param_3[3];
    pbVar13 = param_3 + 4;
    local_268 = 0;
    break;
  case 0x1a:
    local_264 = (uint)param_3[3];
    local_270 = (param_3[1] - 0x55) * 3;
    uVar7 = (param_3[2] - 0x55) * 3;
    iVar12 = (param_2[5] - param_2[2]) + param_2[4];
    iVar5 = (param_2[1] - param_2[6]) + *param_2;
    pbVar13 = param_3 + 4;
    local_268 = 0;
    break;
  case 0x1b:
    local_264 = (uint)param_3[3];
    iVar12 = (param_2[6] - param_2[1]) + param_2[4];
    local_270 = (param_3[1] - 0x55) * 3;
    uVar7 = (param_3[2] - 0x55) * 3;
    local_268 = 0;
    iVar5 = (param_2[2] - param_2[5]) + *param_2;
    pbVar13 = param_3 + 4;
    break;
  case 0x1c:
    iVar12 = (param_2[4] - param_2[2]) - param_2[1];
    local_270 = (param_3[1] - 0xaa) * 3;
    uVar7 = (param_3[2] - 0xaa) * 3;
    iVar5 = (*param_2 - param_2[6]) - param_2[5];
    local_264 = (uint)param_3[3];
    pbVar13 = param_3 + 4;
    local_268 = 0;
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    uVar7 = (uint)param_3[1];
    iVar12 = param_2[uVar11 - 0x1c];
    local_270 = uVar7 + 1;
    iVar5 = param_2[uVar11 - 0x20];
    local_264 = (uint)param_3[2];
    pbVar13 = param_3 + 3;
    local_268 = 0;
    break;
  case 0x23:
  case 0x24:
  case 0x25:
    local_270 = (uint)param_3[1];
    uVar7 = (uint)param_3[2];
    local_220 = uVar7;
    iVar5 = param_2[uVar11 - 0x23];
    iVar12 = param_2[uVar11 - 0x1f];
    local_268 = (uint)CONCAT11(param_3[3],param_3[4]);
    local_264 = (uint)CONCAT11(param_3[5],param_3[6]);
    pbVar13 = param_3 + 7;
    break;
  case 0x26:
  case 0x27:
  case 0x28:
    if ((param_2[uVar11 - 0x26] < (int)(uint)param_3[1]) ||
       ((int)(uint)param_3[2] <= param_2[uVar11 - 0x22])) goto LAB_00732351;
    param_3 = param_3 + 3;
    goto LAB_00731d20;
  case 0x29:
  case 0x2a:
  case 0x2b:
    if ((*(int *)((int)this + uVar11 * 4 + -0x94) <
         (int)(uint)CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3])) ||
       ((int)(uint)CONCAT21(CONCAT11(param_3[4],param_3[5]),param_3[6]) <
        *(int *)((int)this + uVar11 * 4 + -0x84))) goto LAB_00732351;
    param_3 = param_3 + 7;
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
    goto LAB_00732496;
  case 0x50:
    goto LAB_00732496;
  case 0x51:
    goto LAB_00732496;
  case 0x52:
    goto LAB_00732496;
  case 0x53:
LAB_00732496:
    puVar9 = (undefined1 *)(**(code **)(**(int **)((int)this + 0x44) + 4))();
    *(undefined1 *)((int)this + 0x40) = *puVar9;
  case 0:
    *param_1 = *(undefined1 *)((int)this + 0x40);
    return param_1;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    pbVar13 = param_3 + 1;
    param_3 = param_3 + 2;
    auStackY_3cc[uVar11 + 8] = (uint)*pbVar13;
    goto LAB_00731fdb;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    auStackY_3cc[uVar11 + 4] = (uint)CONCAT11(param_3[1],param_3[2]);
    param_3 = param_3 + 3;
    goto LAB_00731fdb;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    auStackY_3cc[uVar11] = CONCAT31(CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]),param_3[4])
    ;
    param_3 = param_3 + 5;
LAB_00731fdb:
    if (param_2 != local_260) {
      piVar14 = local_260;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar14 = *param_2;
        param_2 = param_2 + 1;
        piVar14 = piVar14 + 1;
      }
      param_2 = local_260;
    }
    goto LAB_00731d20;
  case 0x70:
    goto switchD_00731d33_caseD_70;
  }
  local_276 = '\0';
  local_275 = '\0';
  if ((int)uVar7 < iVar5) {
    if (iVar12 < (int)local_270) {
      auStackY_3cc[0x4a] = 0x73239e;
      pcVar8 = (char *)FUN_00731d00(this,&local_269,param_2,pbVar13 + local_268,param_4);
      local_276 = *pcVar8;
      auStackY_3cc[0x4a] = 0x7323bc;
      pcVar8 = (char *)FUN_00731d00(this,&local_26c,param_2,pbVar13 + local_264,param_4);
      local_275 = *pcVar8;
    }
    else {
      auStackY_3cc[0x4a] = 0x732380;
      pcVar8 = (char *)FUN_00731d00(this,&local_26a,param_2,pbVar13 + local_264,param_4);
      local_275 = *pcVar8;
    }
  }
  else {
    if ((int)local_270 <= iVar12) {
LAB_00732351:
      *param_1 = 0;
      return param_1;
    }
    auStackY_3cc[0x4a] = 0x732349;
    pcVar8 = (char *)FUN_00731d00(this,&local_26b,param_2,pbVar13 + local_268,param_4);
    local_276 = *pcVar8;
  }
  if (local_276 != '\0' && local_275 == '\0') {
    (**(code **)(**(int **)((int)this + 0x44) + 8))();
  }
  if (local_276 == '\0' && local_275 != '\0') {
    (**(code **)(**(int **)((int)this + 0x44) + 8))();
  }
  *param_1 = local_275 != '\0' && local_276 != '\0';
  return param_1;
switchD_00731d33_caseD_70:
  param_4 = CONCAT31(CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]),param_3[4]);
  param_3 = (byte *)(*(int *)(*(int *)((int)this + 0x30) + 0x20) + param_4);
  goto LAB_00731d20;
}

