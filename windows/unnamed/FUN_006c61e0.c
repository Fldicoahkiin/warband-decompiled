// FUN_006c61e0  Windows 0x6c61e0

void FUN_006c61e0(undefined1 *param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    *param_1 = 0;
    return;
  }
  if (param_2 == 0) {
    *param_1 = 1;
    return;
  }
  *param_1 = *(uint *)(**(int **)(param_2 + 0x48) + 0xd0) <
             *(uint *)(**(int **)(param_3 + 0x48) + 0xd0);
  return;
}

