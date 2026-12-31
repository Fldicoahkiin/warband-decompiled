// Agent::is_attack_ready_right_action(int const&) const  Linux 0x1085ff0

/* Agent::is_attack_ready_right_action(int const&) const */

undefined8 __thiscall Agent::is_attack_ready_right_action(Agent *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0xff) {
    return 1;
  }
  if (iVar1 < 0x100) {
    if (iVar1 == 200) {
      return 1;
    }
    if (iVar1 == 0xdc) {
      return 1;
    }
  }
  else {
    if (iVar1 == 0x118) {
      return 1;
    }
    if (iVar1 == 0x131) {
      return 1;
    }
    if (iVar1 == 0x10e) {
      return 1;
    }
  }
  return 0;
}

