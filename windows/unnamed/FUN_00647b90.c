// FUN_00647b90  Windows 0x647b90

void __fastcall FUN_00647b90(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xa30));
  puVar1 = *(undefined4 **)(param_1 + 0xa20);
  *(undefined4 *)(param_1 + 0xa20) = 0;
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    (*(code *)PTR_thunk_FUN_00755945_00864cdc)(puVar1);
    puVar1 = puVar2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xa30));
  return;
}

