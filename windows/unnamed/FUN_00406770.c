// FUN_00406770  Windows 0x406770

void FUN_00406770(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined4 *)((int)param_1 + 6)) {
    *param_1 = *param_3;
    *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_3 + 1);
  }
  return;
}

