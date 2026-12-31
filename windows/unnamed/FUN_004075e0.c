// FUN_004075e0  Windows 0x4075e0

/* WARNING: Removing unreachable block (ram,0x004075f1) */
/* WARNING: Removing unreachable block (ram,0x004075f2) */
/* WARNING: Removing unreachable block (ram,0x00407606) */

void __fastcall FUN_004075e0(int param_1)

{
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 4);
  }
  return;
}

