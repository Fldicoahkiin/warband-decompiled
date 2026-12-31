// FUN_006adef0  Windows 0x6adef0

void __thiscall FUN_006adef0(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00644790();
    if (*(uint *)(param_1 + 0x30) == (*(uint *)(param_1 + 0x34) & 0x3fffffff)) {
      FUN_00645410((int *)(param_1 + 0x2c),4);
    }
    *(int *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30) * 4) = param_2;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  }
  return;
}

