// Agent::is_attack_parried_action(int const&) const  macOS 0x100a827d4

undefined8 FUN_100a827d4(int param_1)

{
  if (param_1 < 0x121) {
    if (((0x3c < param_1 - 0xe0U) ||
        ((0x1084210840108421U >> ((ulong)(param_1 - 0xe0U) & 0x3f) & 1) == 0)) && (param_1 != 0x80))
    {
      return 0;
    }
  }
  else if ((0x14 < param_1 - 0x121U) || ((0x108421U >> (param_1 - 0x121U & 0x1f) & 1) == 0)) {
    if (0xf < param_1 - 0x1ddU) {
      return 0;
    }
    if ((0x8411U >> (param_1 - 0x1ddU & 0x1f) & 1) == 0) {
      return 0;
    }
  }
  return 1;
}

