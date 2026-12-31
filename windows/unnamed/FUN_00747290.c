// FUN_00747290  Windows 0x747290

void __thiscall FUN_00747290(int param_1,int param_2)

{
  FUN_00644790();
  if (*(uint *)(param_1 + 0x24) == (*(uint *)(param_1 + 0x28) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x20),4);
  }
  *(int *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x24) * 4) = param_2;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  FUN_006af490(*(float *)(param_2 + 0x1ac) * 100.0);
  return;
}

