// Agent::defend_dir_to_movement_flag(int const&) const  Linux 0x109e550

/* Agent::defend_dir_to_movement_flag(int const&) const */

undefined4 __thiscall Agent::defend_dir_to_movement_flag(Agent *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if ((uint)*param_1 < 4) {
    uVar1 = *(undefined4 *)(&DAT_0143f070 + (ulong)(uint)*param_1 * 4);
  }
  return uVar1;
}

