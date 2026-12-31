// Agent::get_attack_action_info(int const&, int&, int&)  macOS 0x1009ba3ae

void FUN_1009ba3ae(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar3;
  undefined4 uVar2;
  
  *param_2 = 0xffffffff;
  *param_3 = 0;
  uVar3 = 0;
  uVar2 = 0;
  uVar1 = 1;
  switch(*param_1) {
  case 200:
  case 0xdc:
  case 0xff:
  case 0x10e:
  case 0x118:
  case 0x131:
    break;
  case 0xc9:
  case 0xdd:
  case 0x100:
  case 0x10f:
  case 0x119:
  case 0x132:
    uVar1 = 1;
    uVar2 = 1;
    break;
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcf:
  case 0xd0:
  case 0xd1:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd9:
  case 0xda:
  case 0xdb:
  case 0xde:
  case 0xdf:
  case 0xe0:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xed:
  case 0xee:
  case 0xef:
  case 0xf2:
  case 0xf3:
  case 0xf4:
  case 0xf7:
  case 0xf8:
  case 0xf9:
  case 0xfc:
  case 0xfd:
  case 0xfe:
  case 0x101:
  case 0x102:
  case 0x103:
  case 0x106:
  case 0x107:
  case 0x108:
  case 0x10b:
  case 0x10c:
  case 0x10d:
  case 0x110:
  case 0x111:
  case 0x112:
  case 0x115:
  case 0x116:
  case 0x117:
  case 0x11a:
  case 0x11b:
  case 0x11c:
  case 0x11f:
  case 0x120:
  case 0x121:
  case 0x124:
  case 0x125:
  case 0x126:
  case 0x129:
  case 0x12a:
  case 299:
  case 0x12e:
  case 0x12f:
  case 0x130:
    goto switchD_1009ba3e1_caseD_ca;
  case 0xce:
  case 0xe2:
  case 0x105:
  case 0x114:
  case 0x11e:
  case 0x12d:
    uVar3 = 1;
  case 0xcd:
  case 0xe1:
  case 0x104:
  case 0x113:
  case 0x11d:
  case 300:
    uVar2 = uVar3;
    uVar1 = 2;
    break;
  case 0xd3:
  case 0xec:
  case 0x10a:
  case 0x123:
switchD_1009ba3e1_caseD_d3:
    uVar3 = 1;
  case 0xd2:
  case 0xeb:
  case 0x109:
  case 0x122:
switchD_1009ba3e1_caseD_d2:
    uVar2 = uVar3;
    uVar1 = 3;
    break;
  case 0xd7:
  case 0xe6:
  case 0xf0:
  case 0xf5:
  case 0xfa:
  case 0x127:
switchD_1009ba3e1_caseD_d7:
    uVar1 = 0;
    uVar2 = 0;
    break;
  case 0xd8:
  case 0xe7:
  case 0xf1:
  case 0xf6:
  case 0xfb:
  case 0x128:
switchD_1009ba3e1_caseD_d8:
    uVar2 = 1;
    uVar1 = 0;
    break;
  default:
    switch(*param_1) {
    case 0x1de:
    case 0x1e4:
      goto switchD_1009ba3e1_caseD_d2;
    case 0x1df:
    case 0x1e5:
      goto switchD_1009ba3e1_caseD_d3;
    default:
      goto switchD_1009ba3e1_caseD_ca;
    case 0x1e9:
      goto switchD_1009ba3e1_caseD_d7;
    case 0x1ea:
      goto switchD_1009ba3e1_caseD_d8;
    }
  }
  *param_3 = uVar1;
  *param_2 = uVar2;
switchD_1009ba3e1_caseD_ca:
  return;
}

