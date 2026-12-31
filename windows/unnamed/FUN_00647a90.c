// FUN_00647a90  Windows 0x647a90

void __thiscall FUN_00647a90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xa30));
  iVar2 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = iVar2 + 1;
  puVar1 = (undefined1 *)(param_1 + 0x1c + iVar2 * 0x14);
  *(undefined4 *)(puVar1 + 4) = param_3;
  *puVar1 = 1;
  *(undefined4 *)(puVar1 + 8) = param_2;
  *(undefined4 *)(puVar1 + 0xc) = param_4;
  puVar1[0x10] = 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xa30));
  return;
}

