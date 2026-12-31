// FUN_100926bbe  macOS 0x100926bbe

void FUN_100926bbe(int param_1)

{
  int iVar1;
  
  if ((((DAT_10383a178 == (long *)0x0) || (param_1 == 4)) || (param_1 == 2)) ||
     ((param_1 == 1 && (iVar1 = (**(code **)(*DAT_10383a178 + 0x1d8))(), iVar1 != 0xf)))) {
    if (DAT_10383a160 == DAT_10383a168) {
      return;
    }
  }
  else {
    (**(code **)(*DAT_10383a178 + 0x158))(DAT_10383a178,param_1);
    if (DAT_10383a178 != (long *)0x0) {
      return;
    }
  }
  (**(code **)(**(long **)(DAT_10383a168 + -8) + 0x158))(*(long **)(DAT_10383a168 + -8),param_1);
  return;
}

