// hkMemoryRouter::alignedFree(hkMemoryAllocator&, void*)  Windows 0x652a70

void __fastcall FUN_00652a70(int param_1)

{
  FUN_006529a0();
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00652a87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x14))();
  return;
}

