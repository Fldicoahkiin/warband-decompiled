// rglString::append(char)  Windows 0x453220

void __thiscall FUN_00453220(int param_1,undefined1 param_2)

{
  FUN_00452cd0(*(int *)(param_1 + 0xc) + 1);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4)) = param_2;
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 1 + *(int *)(param_1 + 4)) = 0;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  return;
}

