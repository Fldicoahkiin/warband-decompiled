// FUN_00647ed0  Windows 0x647ed0

void __fastcall FUN_00647ed0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_8 [2];
  
  *param_1 = hkPoolMemory::vftable;
  FUN_00647a30();
  local_8[0] = param_1[0x287];
  local_8[1] = param_1[0x288];
  iVar3 = 0;
  do {
    puVar2 = (undefined4 *)local_8[iVar3];
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      (*(code *)PTR_thunk_FUN_00755945_00864cdc)(puVar2);
      puVar2 = puVar1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28c));
  if (param_1[0x293] != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
    *(undefined4 *)(param_1[0x293] + 0x20) = param_1[0x294];
    if (param_1[0x294] != 0) {
      *(undefined4 *)(param_1[0x294] + 0x1c) = param_1[0x293];
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
  }
  FUN_00644b80();
  return;
}

