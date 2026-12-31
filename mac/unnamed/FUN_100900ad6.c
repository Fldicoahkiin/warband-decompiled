// FUN_100900ad6  macOS 0x100900ad6

void FUN_100900ad6(long param_1,uint *param_2,char *param_3)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & ~*param_2;
  if (*param_3 == '\0') {
    return;
  }
  FUN_100900b9c();
  return;
}

