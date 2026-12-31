// Agent::get_attack_action_info(int const&, int&, int&)  Linux 0x1005a30

/* Agent::get_attack_action_info(int const&, int&, int&) */

void Agent::get_attack_action_info(int *param_1,int *param_2,int *param_3)

{
  *param_2 = -1;
  *param_3 = 0;
  switch(*param_1) {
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
  case 0x1de:
  case 0x1e4:
    *param_3 = 3;
    *param_2 = 0;
    return;
  case 0xd3:
  case 0xec:
  case 0x10a:
  case 0x123:
  case 0x1df:
  case 0x1e5:
    *param_3 = 3;
    *param_2 = 1;
    return;
  case 0xd7:
  case 0xe6:
  case 0xf0:
  case 0xf5:
  case 0xfa:
  case 0x127:
  case 0x1e9:
    *param_2 = 0;
    return;
  case 0xd8:
  case 0xe7:
  case 0xf1:
  case 0xf6:
  case 0xfb:
  case 0x128:
  case 0x1ea:
    *param_2 = 1;
  }
  return;
}

