// FUN_100900ac0  macOS 0x100900ac0

void FUN_100900ac0(long param_1,uint *param_2,char *param_3)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | *param_2;
  if (*param_3 == '\0') {
    return;
  }
  FUN_100900b9c();
  return;
}

