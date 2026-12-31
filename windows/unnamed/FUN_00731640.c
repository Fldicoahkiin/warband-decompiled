// FUN_00731640  Windows 0x731640

void __thiscall FUN_00731640(int *param_1,int *param_2,byte *param_3)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  uint auStack_3bc [96];
  undefined1 *puStack_23c;
  int *piStack_238;
  char *pcStack_234;
  int local_220;
  int local_21c;
  int *local_218;
  undefined1 local_208 [516];
  
  local_218 = param_1;
LAB_00731660:
  uVar5 = (uint)*param_3;
  switch(uVar5) {
  case 0:
    goto switchD_00731673_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    param_3 = param_3 + 4;
    goto LAB_00731660;
  case 5:
    param_3 = param_3 + param_3[1] + 2;
    goto LAB_00731660;
  case 6:
    param_3 = param_3 + (uint)param_3[1] * 0x100 + param_3[2] + 3;
    goto LAB_00731660;
  case 7:
    param_3 = param_3 + (uint)CONCAT11(param_3[1],param_3[2]) * 0x100 + param_3[3] + 4;
    goto LAB_00731660;
  default:
    pcStack_234 = (char *)0x200;
    piStack_238 = (int *)local_208;
    puStack_23c = (undefined1 *)0x731811;
    FUN_00651c90();
    pcStack_234 = 
    "Unknown command - This mopp data has been corrupted (check for memory trashing), or an hkpMoppBvTreeShape has been pointed at invalid mopp data.\n"
    ;
    piStack_238 = (int *)0x73181f;
    FUN_00651600();
    pcStack_234 = (char *)0xd3;
    piStack_238 = (int *)0x845978;
    puStack_23c = local_208;
    auStack_3bc[0x5f] = 0x1298fedd;
    auStack_3bc[0x5e] = 3;
    auStack_3bc[0x5d] = 0x731842;
    iVar6 = (**(code **)(*DAT_02dad2d0 + 0xc))();
    if (iVar6 != 0) {
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    pcStack_234 = (char *)0x731850;
    FUN_00651520();
    goto LAB_00731660;
  case 9:
    if (param_2 != &local_220) {
      local_220 = *param_2;
      local_21c = param_2[1];
      param_2 = &local_220;
    }
    local_220 = local_220 + (uint)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_00731660;
  case 10:
    if (param_2 != &local_220) {
      local_220 = *param_2;
      local_21c = param_2[1];
      param_2 = &local_220;
    }
    local_220 = local_220 + (uint)CONCAT11(param_3[1],param_3[2]);
  case 0x26:
  case 0x27:
  case 0x28:
    param_3 = param_3 + 3;
    goto LAB_00731660;
  case 0xb:
    if (param_2 != &local_220) {
      local_220 = *param_2;
      local_21c = param_2[1];
      param_2 = &local_220;
    }
    local_220 = CONCAT31(CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]),param_3[4]);
    param_3 = param_3 + 5;
    goto LAB_00731660;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
    param_3 = param_3 + param_3[3] + 4;
    goto LAB_00731660;
  case 0x20:
  case 0x21:
  case 0x22:
    param_3 = param_3 + param_3[2] + 3;
    goto LAB_00731660;
  case 0x23:
  case 0x24:
  case 0x25:
    param_3 = param_3 + (uint)param_3[5] * 0x100 + param_3[6] + 7;
    goto LAB_00731660;
  case 0x29:
  case 0x2a:
  case 0x2b:
    param_3 = param_3 + 7;
    goto LAB_00731660;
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
    break;
  case 0x50:
    uVar5 = (uint)param_3[1];
    break;
  case 0x51:
    uVar5 = (uint)CONCAT11(param_3[1],param_3[2]);
    break;
  case 0x52:
    uVar5 = (uint)CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]);
    break;
  case 0x53:
    uVar5 = (uint)param_3[4] + (uint)CONCAT11(param_3[1],param_3[2]) * 0x10000 +
            (uint)param_3[3] * 0x100;
    break;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    pbVar1 = param_3 + 1;
    param_3 = param_3 + 2;
    auStack_3bc[uVar5 + 8] = (uint)*pbVar1;
    goto LAB_007317d8;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    auStack_3bc[uVar5 + 4] = (uint)CONCAT11(param_3[1],param_3[2]);
    param_3 = param_3 + 3;
    goto LAB_007317d8;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    auStack_3bc[uVar5] = CONCAT31(CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]),param_3[4]);
    param_3 = param_3 + 5;
LAB_007317d8:
    if (param_2 != &local_220) {
      local_220 = *param_2;
      param_2 = &local_220;
    }
    goto LAB_00731660;
  }
  piVar2 = (int *)*local_218;
  iVar6 = *param_2;
  if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
    pcStack_234 = (char *)0x4;
    puStack_23c = (undefined1 *)0x7318c4;
    piStack_238 = piVar2;
    FUN_00645410();
  }
  iVar3 = piVar2[1];
  piVar2[1] = iVar3 + 1;
  *(uint *)(*piVar2 + iVar3 * 4) = uVar5 + iVar6;
  return;
switchD_00731673_caseD_0:
  return;
}

