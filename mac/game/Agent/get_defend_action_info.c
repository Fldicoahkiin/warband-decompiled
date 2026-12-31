// Agent::get_defend_action_info(int const&, int&, int&)  macOS 0x1009b962a

void FUN_1009b962a(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar4;
  undefined4 uVar3;
  
  *param_2 = 0xffffffff;
  *param_3 = 0xffffffff;
  uVar4 = 0;
  uVar3 = 0;
  uVar2 = 2;
  uVar1 = 2;
  switch(*param_1) {
  case 0x136:
  case 0x13f:
    goto switchD_1009b965d_caseD_136;
  case 0x137:
  case 0x140:
    uVar4 = 1;
    goto switchD_1009b965d_caseD_136;
  case 0x138:
  case 0x141:
    uVar4 = 2;
switchD_1009b965d_caseD_136:
    uVar3 = uVar4;
    uVar2 = 5;
    break;
  default:
    goto switchD_1009b965d_caseD_139;
  case 0x144:
  case 0x158:
  case 0x16c:
    uVar2 = 0;
    uVar3 = 0;
    break;
  case 0x145:
  case 0x159:
  case 0x16d:
    uVar3 = 1;
    goto LAB_1009b9674;
  case 0x146:
  case 0x15a:
  case 0x16e:
    uVar3 = 2;
LAB_1009b9674:
    uVar2 = 0;
    break;
  case 0x149:
  case 0x15d:
  case 0x171:
    goto switchD_1009b965d_caseD_149;
  case 0x14a:
  case 0x15e:
  case 0x172:
    uVar4 = 1;
    goto switchD_1009b965d_caseD_149;
  case 0x14b:
  case 0x15f:
  case 0x173:
    uVar4 = 2;
switchD_1009b965d_caseD_149:
    uVar3 = uVar4;
    uVar2 = 3;
    break;
  case 0x14e:
  case 0x162:
  case 0x176:
    goto switchD_1009b965d_caseD_14e;
  case 0x14f:
  case 0x163:
  case 0x177:
    uVar1 = 1;
  case 0x154:
  case 0x168:
  case 0x17c:
    uVar2 = uVar1;
    uVar3 = 1;
    break;
  case 0x150:
  case 0x164:
  case 0x178:
    uVar4 = 2;
switchD_1009b965d_caseD_14e:
    uVar3 = uVar4;
    uVar2 = 1;
    break;
  case 0x153:
  case 0x167:
  case 0x17b:
    break;
  case 0x155:
  case 0x169:
  case 0x17d:
    uVar2 = 2;
    uVar3 = 2;
  }
  *param_3 = uVar2;
  *param_2 = uVar3;
switchD_1009b965d_caseD_139:
  return;
}

