// FUN_00406e10  Windows 0x406e10

void FUN_00406e10(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -6) {
    *(undefined4 *)((int)param_3 + -6) = *(undefined4 *)(param_2 + -6);
    *(undefined2 *)((int)param_3 + -2) = *(undefined2 *)(param_2 + -2);
    param_3 = (undefined4 *)((int)param_3 + -6);
  }
  return;
}

