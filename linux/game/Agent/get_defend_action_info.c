// Agent::get_defend_action_info(int const&, int&, int&)  Linux 0x1005ad0

/* Agent::get_defend_action_info(int const&, int&, int&) */

void Agent::get_defend_action_info(int *param_1,int *param_2,int *param_3)

{
  *param_2 = -1;
  *param_3 = -1;
  switch(*param_1) {
  case 0x136:
  case 0x13f:
    *param_3 = 5;
    *param_2 = 0;
    return;
  case 0x137:
  case 0x140:
    *param_3 = 5;
    *param_2 = 1;
    return;
  case 0x138:
  case 0x141:
    *param_3 = 5;
    *param_2 = 2;
    break;
  case 0x144:
  case 0x158:
  case 0x16c:
    *param_3 = 0;
    *param_2 = 0;
    return;
  case 0x145:
  case 0x159:
  case 0x16d:
    *param_3 = 0;
    *param_2 = 1;
    return;
  case 0x146:
  case 0x15a:
  case 0x16e:
    *param_3 = 0;
    *param_2 = 2;
    return;
  case 0x149:
  case 0x15d:
  case 0x171:
    *param_3 = 3;
    *param_2 = 0;
    return;
  case 0x14a:
  case 0x15e:
  case 0x172:
    *param_3 = 3;
    *param_2 = 1;
    return;
  case 0x14b:
  case 0x15f:
  case 0x173:
    *param_3 = 3;
    *param_2 = 2;
    return;
  case 0x14e:
  case 0x162:
  case 0x176:
    *param_3 = 1;
    *param_2 = 0;
    return;
  case 0x14f:
  case 0x163:
  case 0x177:
    *param_3 = 1;
    *param_2 = 1;
    return;
  case 0x150:
  case 0x164:
  case 0x178:
    *param_3 = 1;
    *param_2 = 2;
    return;
  case 0x153:
  case 0x167:
  case 0x17b:
    *param_3 = 2;
    *param_2 = 0;
    return;
  case 0x154:
  case 0x168:
  case 0x17c:
    *param_3 = 2;
    *param_2 = 1;
    return;
  case 0x155:
  case 0x169:
  case 0x17d:
    *param_3 = 2;
    *param_2 = 2;
    return;
  }
  return;
}

