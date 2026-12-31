// rglString::delete_range(int, int)  Windows 0x453250

void __thiscall FUN_00453250(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_1 + 0xc) < param_2 + param_3) {
    param_3 = *(int *)(param_1 + 0xc) - param_2;
  }
  param_2 = param_2 + param_3;
  if (param_2 < *(int *)(param_1 + 0xc)) {
    do {
      *(undefined1 *)((*(int *)(param_1 + 4) - param_3) + param_2) =
           *(undefined1 *)(*(int *)(param_1 + 4) + param_2);
      param_2 = param_2 + 1;
    } while (param_2 < *(int *)(param_1 + 0xc));
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - param_3;
  *(undefined1 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4)) = 0;
  return;
}

