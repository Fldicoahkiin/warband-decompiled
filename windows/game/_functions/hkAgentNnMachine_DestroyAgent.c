// _hkAgentNnMachine_DestroyAgent  Windows 0x719930

void FUN_00719930(undefined4 param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  ushort *local_8;
  int local_4;
  
  switch(*param_2) {
  case 2:
  case 6:
  case 10:
  case 0xe:
    bVar1 = param_2[1];
    uVar9 = *(undefined4 *)(param_2 + 8);
    puVar6 = param_2 + 0x20;
    break;
  default:
    goto switchD_0071994e_caseD_3;
  case 4:
  case 0xc:
    bVar1 = param_2[1];
    uVar9 = *(undefined4 *)(param_2 + 8);
    puVar6 = param_2 + 0x30;
  }
  (**(code **)((uint)bVar1 * 0x50 + 0x16b4 + param_3))(param_2,puVar6,uVar9,param_4,param_3);
switchD_0071994e_caseD_3:
  local_8 = (ushort *)(param_2 + 4);
  piVar8 = (int *)(param_2 + 0x10);
  local_4 = 2;
  do {
    iVar3 = *piVar8;
    uVar2 = *local_8;
    uVar5 = (uint)uVar2;
    *(int *)(iVar3 + 0x54) = *(int *)(iVar3 + 0x54) + -1;
    iVar7 = *(int *)(iVar3 + 0x54);
    iVar4 = *(int *)(iVar3 + 0x50);
    *(undefined4 *)(iVar4 + uVar5 * 8) = *(undefined4 *)(iVar4 + iVar7 * 8);
    *(undefined4 *)(iVar4 + 4 + uVar5 * 8) = *(undefined4 *)(iVar4 + 4 + iVar7 * 8);
    if ((int)uVar5 < *(int *)(iVar3 + 0x54)) {
      iVar7 = *(int *)(*(int *)(iVar3 + 0x50) + uVar5 * 8);
      *(ushort *)(iVar7 + 4 + (uint)(*(int *)(iVar7 + 0x10) != iVar3) * 2) = uVar2;
    }
    uVar5 = *(int *)(iVar3 + 0x54) + 3;
    uVar5 = uVar5 | uVar5 >> 0x10;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 2;
    iVar7 = (uVar5 >> 1 | uVar5) + 1;
    if (iVar7 <= (int)(*(uint *)(iVar3 + 0x58) & 0x3fffffff)) {
      FUN_006454b0((int *)(iVar3 + 0x50),8,0,iVar7);
    }
    local_8 = local_8 + 1;
    piVar8 = piVar8 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  FUN_00718de0(param_1,param_2);
  return;
}

