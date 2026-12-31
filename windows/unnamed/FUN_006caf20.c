// FUN_006caf20  Windows 0x6caf20

void FUN_006caf20(undefined4 param_1,int param_2,int param_3)

{
  *(bool *)param_1 =
       *(uint *)(**(int **)(param_2 + 0x48) + 0xd0) < *(uint *)(**(int **)(param_3 + 0x48) + 0xd0);
  return;
}

