// Agent::get_attack_action_info(int const&, int&, int&)  Windows 0x46ce50

void FUN_0046ce50(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  *param_2 = 0xffffffff;
  *param_3 = 0;
  iVar1 = *param_1;
  if (0x1de < iVar1) {
    switch(iVar1) {
    case 0x1df:
    case 0x1e5:
switchD_0046ce8a_caseD_d3:
      *param_3 = 3;
      *param_2 = 1;
      return;
    default:
switchD_0046ce8a_caseD_ca:
      return;
    case 0x1e4:
      goto switchD_0046ce8a_caseD_d2;
    case 0x1e9:
switchD_0046ce8a_caseD_d7:
      *param_3 = 0;
      *param_2 = 0;
      return;
    case 0x1ea:
switchD_0046ce8a_caseD_d8:
      *param_3 = 0;
      *param_2 = 1;
      return;
    }
  }
  if (iVar1 == 0x1de) {
switchD_0046ce8a_caseD_d2:
    *param_3 = 3;
    *param_2 = 0;
    return;
  }
  switch(iVar1) {
  case 200:
  case 0xdc:
  case 0xff:
  case 0x10e:
  case 0x118:
  case 0x131:
    *param_3 = 1;
    *param_2 = 0;
    return;
  case 0xc9:
  case 0xdd:
  case 0x100:
  case 0x10f:
  case 0x119:
  case 0x132:
    *param_3 = 1;
    *param_2 = 1;
    return;
  default:
    goto switchD_0046ce8a_caseD_ca;
  case 0xcd:
  case 0xe1:
  case 0x104:
  case 0x113:
  case 0x11d:
  case 300:
    *param_3 = 2;
    *param_2 = 0;
    return;
  case 0xce:
  case 0xe2:
  case 0x105:
  case 0x114:
  case 0x11e:
  case 0x12d:
    *param_3 = 2;
    *param_2 = 1;
    return;
  case 0xd2:
  case 0xeb:
  case 0x109:
  case 0x122:
    goto switchD_0046ce8a_caseD_d2;
  case 0xd3:
  case 0xec:
  case 0x10a:
  case 0x123:
    goto switchD_0046ce8a_caseD_d3;
  case 0xd7:
  case 0xe6:
  case 0xf0:
  case 0xf5:
  case 0xfa:
  case 0x127:
    goto switchD_0046ce8a_caseD_d7;
  case 0xd8:
  case 0xe7:
  case 0xf1:
  case 0xf6:
  case 0xfb:
  case 0x128:
    goto switchD_0046ce8a_caseD_d8;
  }
}

