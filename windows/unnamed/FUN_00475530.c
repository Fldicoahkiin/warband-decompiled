// FUN_00475530  Windows 0x475530

/* WARNING: Removing unreachable block (ram,0x00475554) */

void __fastcall FUN_00475530(int param_1)

{
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 4);
  }
  return;
}

