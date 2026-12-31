// FUN_0040ada0  Windows 0x40ada0

void FUN_0040ada0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint local_18 [6];
  
  iVar1 = param_2;
  local_18[0] = 0x80000000;
  local_18[1] = 0;
  local_18[2] = 1;
  local_18[3] = 2;
  local_18[4] = 4;
  local_18[5] = 8;
  uVar2 = 0;
  do {
    param_2 = local_18[uVar2];
    if (((*(char *)(iVar1 + 0x10) == '\0') || (((param_2 != 2 && (param_2 != 4)) && (param_2 != 8)))
        ) && ((param_2 == 0 || ((*(uint *)(param_1 + 0x1c) & param_2) != 0)))) {
      FUN_0040ec60(&param_2);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 6);
  return;
}

