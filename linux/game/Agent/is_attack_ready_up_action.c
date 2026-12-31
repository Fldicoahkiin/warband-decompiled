// Agent::is_attack_ready_up_action(int const&) const  Linux 0x1086030

/* Agent::is_attack_ready_up_action(int const&) const */

undefined8 __thiscall Agent::is_attack_ready_up_action(Agent *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0x122) {
    return 1;
  }
  if (iVar1 < 0x123) {
    if (iVar1 == 0xeb) {
      return 1;
    }
    if (iVar1 == 0x109) {
      return 1;
    }
  }
  else {
    if (iVar1 == 0x1de) {
      return 1;
    }
    if (iVar1 == 0x1e4) {
      return 1;
    }
  }
  return 0;
}

