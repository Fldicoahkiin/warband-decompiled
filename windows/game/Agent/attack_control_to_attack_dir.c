// Agent::attack_control_to_attack_dir(unsigned int) const  Windows 0x49e880

uint FUN_0049e880(uint param_1)

{
  if ((param_1 & 0x1000) != 0) {
    return 0;
  }
  if ((param_1 & 0x800) != 0) {
    return 3;
  }
  if ((param_1 & 0x200) == 0) {
    return param_1 >> 10 & 1;
  }
  return 2;
}

