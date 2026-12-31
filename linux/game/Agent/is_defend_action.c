// Agent::is_defend_action(int const&) const  Linux 0x1086150

/* Agent::is_defend_action(int const&) const */

undefined8 __thiscall Agent::is_defend_action(Agent *this,int *param_1)

{
  switch(*param_1) {
  case 0x136:
  case 0x13f:
  case 0x144:
  case 0x149:
  case 0x14e:
  case 0x153:
  case 0x158:
  case 0x15d:
  case 0x162:
  case 0x167:
  case 0x16c:
  case 0x171:
  case 0x176:
  case 0x17b:
    return 1;
  default:
    return 0;
  }
}

