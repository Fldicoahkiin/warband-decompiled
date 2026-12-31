// FUN_0054be60  Windows 0x54be60

/* WARNING: Removing unreachable block (ram,0x0054be8a) */

void __fastcall FUN_0054be60(int param_1)

{
  if (*(int *)(param_1 + 0x53b4) != *(int *)(param_1 + 0x53b8)) {
    *(int *)(param_1 + 0x53b8) = *(int *)(param_1 + 0x53b4);
  }
  if (*(int *)(param_1 + 0x5378) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0054beb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x5378) + 0x74))();
  return;
}

