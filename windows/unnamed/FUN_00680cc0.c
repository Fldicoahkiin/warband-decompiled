// FUN_00680cc0  Windows 0x680cc0

void __thiscall FUN_00680cc0(int param_1,undefined4 param_2)

{
  FUN_00644790();
  if (*(uint *)(param_1 + 0x34) == (*(uint *)(param_1 + 0x38) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x30),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x34) * 4) = param_2;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  return;
}

