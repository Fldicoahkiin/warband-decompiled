// hkUnionFind::hkUnionFind(hkFixedArray<int>&, int)  Windows 0x6a5000

void __fastcall FUN_006a5000(int param_1)

{
  if (*(LPCRITICAL_SECTION *)(param_1 + 0xb4) == (LPCRITICAL_SECTION)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x006a500e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0xb4));
  return;
}

