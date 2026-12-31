// CD3DApplication::Pause(bool)  macOS 0x1008df63a

void FUN_1008df63a(long param_1,byte param_2)

{
  int iVar1;
  
  if ((DAT_101464ca8 == 0) || (DAT_10145c0c0 != 0)) {
    iVar1 = DAT_10145c0c0 + -1 + (uint)param_2 * 2;
    DAT_10145c0c0 = iVar1;
    *(bool *)(param_1 + 0x1d) = iVar1 == 0;
    if ((iVar1 == 1) && (param_2 != 0)) {
      if (*(char *)(param_1 + 0x23) == '\0') {
        return;
      }
      FUN_100906ccc(2);
      iVar1 = DAT_10145c0c0;
    }
    if ((iVar1 == 0) && (*(char *)(param_1 + 0x23) != '\0')) {
      FUN_100906ccc(1);
      return;
    }
  }
  return;
}

