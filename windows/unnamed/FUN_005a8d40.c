// FUN_005a8d40  Windows 0x5a8d40

/* WARNING: Removing unreachable block (ram,0x005a8d57) */
/* WARNING: Removing unreachable block (ram,0x005a8d58) */
/* WARNING: Removing unreachable block (ram,0x005a8d6c) */

void __fastcall FUN_005a8d40(int param_1)

{
  if (*(int *)(param_1 + 0x7a8) != *(int *)(param_1 + 0x7ac)) {
    *(int *)(param_1 + 0x7ac) = *(int *)(param_1 + 0x7a8);
  }
  return;
}

