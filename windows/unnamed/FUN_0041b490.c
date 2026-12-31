// FUN_0041b490  Windows 0x41b490

/* WARNING: Removing unreachable block (ram,0x0041b4a1) */
/* WARNING: Removing unreachable block (ram,0x0041b4a2) */
/* WARNING: Removing unreachable block (ram,0x0041b4b8) */

void __fastcall FUN_0041b490(int param_1)

{
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 4);
  }
  return;
}

