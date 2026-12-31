// FUN_1008fd92c  macOS 0x1008fd92c

void FUN_1008fd92c(long param_1)

{
  int iVar1;
  
  if (((*(uint *)(param_1 + 0xb8) & 0x10000000) == 0) || (*(int *)(param_1 + 0xf4) != 2)) {
    if (*(char *)(param_1 + 0xac) == '\0') {
      iVar1 = 0;
    }
    else {
      iVar1 = **(int **)(param_1 + 0xd8);
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0xf8);
  }
  if (iVar1 != DAT_1014b2604) {
    DAT_1014b2604 = iVar1;
    FUN_100903712(7,iVar1,DAT_1014b2710);
    DAT_1014b2c80 = 7;
  }
  return;
}

