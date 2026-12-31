// rglString::capitalize_initial()  Windows 0x4535d0

void __fastcall FUN_004535d0(int param_1)

{
  if (((0 < *(int *)(param_1 + 0xc)) && ('`' < **(char **)(param_1 + 4))) &&
     (**(char **)(param_1 + 4) < '{')) {
    **(char **)(param_1 + 4) = **(char **)(param_1 + 4) + -0x20;
  }
  return;
}

