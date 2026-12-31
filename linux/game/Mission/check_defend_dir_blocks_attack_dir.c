// Mission::check_defend_dir_blocks_attack_dir(int const&, int const&) const  Linux 0xfe5640

/* Mission::check_defend_dir_blocks_attack_dir(int const&, int const&) const */

undefined4 __thiscall
Mission::check_defend_dir_blocks_attack_dir(Mission *this,int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  if (uVar1 == 5) {
    return 1;
  }
  uVar2 = *param_2;
  if (uVar2 == 2) {
    if (uVar1 == 1) {
      return 1;
    }
  }
  else if (uVar2 == 1) {
    if (uVar1 == 2) {
      return 1;
    }
  }
  else if (uVar2 == 3) {
    return CONCAT31((int3)(uVar1 >> 8),uVar1 == 3);
  }
  return CONCAT31((int3)((uVar1 | uVar2) >> 8),(uVar1 | uVar2) == 0);
}

