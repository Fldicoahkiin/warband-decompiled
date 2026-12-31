// Agent::attack_control_to_attack_dir(unsigned int) const  Linux 0x1085cd0

/* Agent::attack_control_to_attack_dir(unsigned int) const */

uint __thiscall Agent::attack_control_to_attack_dir(Agent *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((((param_1 & 0x1000) == 0) && (uVar1 = 3, (param_1 & 0x800) == 0)) &&
     (uVar1 = 2, (param_1 & 0x200) == 0)) {
    return param_1 >> 10 & 1;
  }
  return uVar1;
}

