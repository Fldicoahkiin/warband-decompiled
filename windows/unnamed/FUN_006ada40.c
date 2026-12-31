// FUN_006ada40  Windows 0x6ada40

void __thiscall FUN_006ada40(int param_1,int param_2)

{
  FUN_00644830();
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  *(undefined4 *)(*(int *)(param_1 + 8) + param_2 * 4) =
       *(undefined4 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) * 4);
  return;
}

