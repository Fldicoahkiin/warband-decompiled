// Agent::is_attack_ready_left_action(int const&) const  Linux 0x1085fb0

/* Agent::is_attack_ready_left_action(int const&) const */

undefined8 __thiscall Agent::is_attack_ready_left_action(Agent *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0x104) {
    return 1;
  }
  if (iVar1 < 0x105) {
    if (iVar1 == 0xcd) {
      return 1;
    }
    if (iVar1 == 0xe1) {
      return 1;
    }
  }
  else {
    if (iVar1 == 0x11d) {
      return 1;
    }
    if (iVar1 == 300) {
      return 1;
    }
    if (iVar1 == 0x113) {
      return 1;
    }
  }
  return 0;
}

