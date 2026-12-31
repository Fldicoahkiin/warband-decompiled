// hkpMoppEarlyExitObbVirtualMachine::queryOBBOnTree(hkpMoppEarlyExitObbVirtualMachineQuery const*, unsigned char const*)  Windows 0x72f170

void __thiscall FUN_0072f170(int param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  code *pcVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int *piVar11;
  uint auStack_3c4 [78];
  undefined1 *puStack_28c;
  int *piStack_288;
  byte *pbStack_284;
  int local_270;
  int local_268 [4];
  int local_258;
  int local_254;
  int local_250;
  int local_248;
  int local_244;
  int local_240;
  int local_23c;
  int local_238;
  int local_234;
  int local_230;
  int local_22c;
  int local_228;
  int local_224;
  uint local_21c;
  uint local_218;
  undefined1 local_208 [516];
  
  bVar6 = *param_3;
  if (*(char *)(param_1 + 0x40) != '\0') {
switchD_0072f1b0_caseD_0:
    return;
  }
  do {
    uVar7 = (uint)bVar6;
    piStack_288 = param_2;
    switch(bVar6) {
    case 0:
      goto switchD_0072f1b0_caseD_0;
    case 1:
    case 2:
    case 3:
    case 4:
      local_238 = (uint)param_3[1] + param_2[0xc] << (bVar6 & 0x1f);
      local_234 = (uint)param_3[2] + param_2[0xd] << (bVar6 & 0x1f);
      local_230 = (uint)param_3[3] + param_2[0xe] << (bVar6 & 0x1f);
      local_228 = param_2[0x10] + uVar7;
      bVar6 = 0x10 - (char)(param_2[0x10] + uVar7);
      local_258 = (*(int *)(param_1 + 0x20) >> (bVar6 & 0x1f)) - local_238;
      local_254 = (*(int *)(param_1 + 0x24) >> (bVar6 & 0x1f)) - local_234;
      local_250 = (*(int *)(param_1 + 0x28) >> (bVar6 & 0x1f)) - local_230;
      local_268[0] = ((*(int *)(param_1 + 0x10) >> (bVar6 & 0x1f)) + 1) - local_238;
      local_268[1] = ((*(int *)(param_1 + 0x14) >> (bVar6 & 0x1f)) + 1) - local_234;
      local_268[2] = ((*(int *)(param_1 + 0x18) >> (bVar6 & 0x1f)) + 1) - local_230;
      local_248 = (*(int *)(param_1 + 0x30) >> (bVar6 & 0x1f)) - local_238;
      local_244 = (*(int *)(param_1 + 0x34) >> (bVar6 & 0x1f)) - local_234;
      local_240 = (*(int *)(param_1 + 0x38) >> (bVar6 & 0x1f)) - local_230;
      local_23c = (*(int *)(param_1 + 0x3c) >> (bVar6 & 0x1f)) + 1;
      local_224 = param_2[0x11];
      local_22c = param_2[0xf];
      param_2 = local_268;
      pbVar10 = param_3 + 4;
      break;
    case 5:
      pbVar10 = param_3 + param_3[1] + 2;
      break;
    case 6:
      pbVar10 = param_3 + (uint)param_3[1] * 0x100 + param_3[2] + 3;
      break;
    case 7:
      pbVar10 = param_3 + (uint)CONCAT11(param_3[1],param_3[2]) * 0x100 + param_3[3] + 4;
      break;
    default:
      pbStack_284 = (byte *)0x200;
      piStack_288 = (int *)local_208;
      puStack_28c = (undefined1 *)0x72f6bc;
      FUN_00651c90();
      pbStack_284 = (byte *)0x845090;
      piStack_288 = (int *)0x72f6ca;
      FUN_00651600();
      pbStack_284 = (byte *)0x156;
      piStack_288 = (int *)0x8458c0;
      puStack_28c = local_208;
      auStack_3c4[0x4d] = 0x1298fedd;
      auStack_3c4[0x4c] = 3;
      auStack_3c4[0x4b] = 0x72f6f0;
      iVar5 = (**(code **)(*DAT_02dad2d0 + 0xc))();
      if (iVar5 != 0) {
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pbStack_284 = (byte *)0x72f6fe;
      FUN_00651520();
      pbVar10 = param_3;
      break;
    case 9:
      bVar6 = param_3[1];
      if (param_2 != local_268) {
        piVar11 = local_268;
        for (iVar5 = 0x12; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar11 = *param_2;
          param_2 = param_2 + 1;
          piVar11 = piVar11 + 1;
        }
        param_2 = local_268;
      }
      local_22c = local_22c + (uint)bVar6;
      pbVar10 = param_3 + 2;
      break;
    case 10:
      bVar6 = param_3[1];
      bVar1 = param_3[2];
      if (param_2 != local_268) {
        piVar11 = local_268;
        for (iVar5 = 0x12; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar11 = *param_2;
          param_2 = param_2 + 1;
          piVar11 = piVar11 + 1;
        }
        param_2 = local_268;
      }
      local_22c = local_22c + (uint)CONCAT11(bVar6,bVar1);
      pbVar10 = param_3 + 3;
      break;
    case 0xb:
      bVar6 = param_3[1];
      bVar1 = param_3[2];
      bVar2 = param_3[3];
      bVar3 = param_3[4];
      if (param_2 != local_268) {
        piVar11 = local_268;
        for (iVar5 = 0x12; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar11 = *param_2;
          param_2 = param_2 + 1;
          piVar11 = piVar11 + 1;
        }
        param_2 = local_268;
      }
      local_22c = CONCAT31(CONCAT21(CONCAT11(bVar6,bVar1),bVar2),bVar3);
      pbVar10 = param_3 + 5;
      break;
    case 0x10:
    case 0x11:
    case 0x12:
      pbVar10 = param_3 + 4;
      if ((int)(uint)param_3[2] < param_2[uVar7 - 0x10]) {
        pbVar10 = pbVar10 + param_3[3];
        if (param_2[uVar7 - 0xc] < (int)(uint)param_3[1]) {
          pbStack_284 = (byte *)((int)pbVar10 - (uint)param_3[3]);
          puStack_28c = (undefined1 *)0x72f35b;
          FUN_0072f170();
        }
      }
      break;
    case 0x13:
      local_270 = (uint)param_3[1] * 2;
      iVar5 = param_2[10] + param_2[9];
      iVar8 = (uint)param_3[2] * 2;
      iVar9 = (param_2[0xb] >> 1) + 1 + param_2[0xb];
      goto LAB_0072f2f1;
    case 0x14:
      bVar6 = param_3[1];
      iVar5 = param_2[9];
      goto LAB_0072f1ea;
    case 0x15:
      local_270 = (uint)param_3[1] * 2;
      iVar5 = param_2[10] + param_2[8];
      iVar8 = (uint)param_3[2] * 2;
      iVar9 = (param_2[0xb] >> 1) + 1 + param_2[0xb];
      goto LAB_0072f2f1;
    case 0x16:
      bVar6 = param_3[1];
      iVar5 = param_2[8];
LAB_0072f1ea:
      bVar1 = param_3[2];
      iVar5 = iVar5 - param_2[10];
LAB_0072f1f3:
      local_270 = (uint)bVar6 * 2;
      iVar8 = (uint)bVar1 * 2;
      iVar5 = iVar5 + 0xff;
      iVar9 = (param_2[0xb] >> 1) + 1 + param_2[0xb];
      goto LAB_0072f2f1;
    case 0x17:
      local_270 = (uint)param_3[1] * 2;
      iVar5 = param_2[9] + param_2[8];
      iVar8 = (uint)param_3[2] * 2;
      iVar9 = (param_2[0xb] >> 1) + 1 + param_2[0xb];
      goto LAB_0072f2f1;
    case 0x18:
      bVar6 = param_3[1];
      bVar1 = param_3[2];
      iVar5 = param_2[8] - param_2[9];
      goto LAB_0072f1f3;
    case 0x19:
      bVar6 = param_3[1];
      iVar5 = param_2[10] + param_2[9] + param_2[8];
      goto LAB_0072f2df;
    case 0x1a:
      local_270 = (uint)param_3[1] * 3;
      iVar5 = (param_2[9] - param_2[10]) + 0xff + param_2[8];
      goto LAB_0072f2e3;
    case 0x1b:
      local_270 = (uint)param_3[1] * 3;
      iVar5 = (param_2[10] - param_2[9]) + 0xff + param_2[8];
      goto LAB_0072f2e3;
    case 0x1c:
      bVar6 = param_3[1];
      iVar5 = ((param_2[8] - param_2[10]) - param_2[9]) + 0x1fe;
LAB_0072f2df:
      local_270 = (uint)bVar6 * 3;
LAB_0072f2e3:
      iVar9 = param_2[0xb] * 4;
      iVar8 = (uint)param_3[2] * 3;
LAB_0072f2f1:
      pbVar10 = param_3 + 4;
      if (iVar8 < iVar9 + iVar5) {
        pbVar10 = pbVar10 + param_3[3];
        if (iVar5 < iVar9 + local_270) {
          pbStack_284 = (byte *)((int)pbVar10 - (uint)param_3[3]);
          puStack_28c = (undefined1 *)0x72f324;
          FUN_0072f170();
        }
      }
      break;
    case 0x20:
    case 0x21:
    case 0x22:
      pbVar10 = param_3 + 3;
      if ((int)(uint)param_3[1] < param_2[uVar7 - 0x20]) {
        pbVar10 = pbVar10 + param_3[2];
        if (param_2[uVar7 - 0x1c] <= (int)(uint)param_3[1]) {
          pbStack_284 = (byte *)((int)pbVar10 - (uint)param_3[2]);
          puStack_28c = (undefined1 *)0x72f38e;
          FUN_0072f170();
        }
      }
      break;
    case 0x23:
    case 0x24:
    case 0x25:
      local_218 = (uint)param_3[2];
      local_21c = (uint)CONCAT11(param_3[3],param_3[4]);
      if ((int)(uint)param_3[2] < param_2[uVar7 - 0x23]) {
        pbVar10 = param_3 + CONCAT11(param_3[5],param_3[6]) + 7;
        if (param_2[uVar7 - 0x1f] < (int)(uint)param_3[1]) {
          pbStack_284 = pbVar10 + (local_21c - CONCAT11(param_3[5],param_3[6]));
          puStack_28c = (undefined1 *)0x72f3f9;
          FUN_0072f170();
        }
      }
      else {
        pbVar10 = param_3 + local_21c + 7;
      }
      break;
    case 0x26:
    case 0x27:
    case 0x28:
      if (param_2[uVar7 - 0x26] < (int)(uint)param_3[1]) {
        return;
      }
      if ((int)(uint)param_3[2] <= param_2[uVar7 - 0x22]) {
        return;
      }
      pbVar10 = param_3 + 3;
      break;
    case 0x29:
    case 0x2a:
    case 0x2b:
      if (*(int *)(param_1 + -0x94 + uVar7 * 4) <
          (int)(uint)CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3])) {
        return;
      }
      if ((int)(uint)CONCAT21(CONCAT11(param_3[4],param_3[5]),param_3[6]) <
          *(int *)(param_1 + -0x84 + uVar7 * 4)) {
        return;
      }
      pbVar10 = param_3 + 7;
      break;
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
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
      *(undefined1 *)(param_1 + 0x40) = 1;
      return;
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
      pbVar10 = param_3 + 2;
      auStack_3c4[uVar7 + 8] = (uint)param_3[1];
      goto LAB_0072f684;
    case 100:
    case 0x65:
    case 0x66:
    case 0x67:
      auStack_3c4[uVar7 + 4] = (uint)CONCAT11(param_3[1],param_3[2]);
      pbVar10 = param_3 + 3;
      goto LAB_0072f684;
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
      auStack_3c4[uVar7] = CONCAT31(CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]),param_3[4])
      ;
      pbVar10 = param_3 + 5;
LAB_0072f684:
      if (param_2 != local_268) {
        piVar11 = local_268;
        for (iVar5 = 0x12; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar11 = *param_2;
          param_2 = param_2 + 1;
          piVar11 = piVar11 + 1;
        }
        param_2 = local_268;
      }
    }
    bVar6 = *pbVar10;
    param_3 = pbVar10;
    if (*(char *)(param_1 + 0x40) != '\0') {
      return;
    }
  } while( true );
}

