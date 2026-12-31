// FUN_00647840  Windows 0x647840

void __thiscall FUN_00647840(int param_1,undefined4 *param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0xa30);
    EnterCriticalSection(lpCriticalSection);
    if (param_3 < 0x2001) {
      if (param_3 < 0x221) {
        iVar2 = (int)*(char *)(param_3 + 0xadc + param_1);
      }
      else {
        iVar2 = *(int *)(param_1 + 0xd00 + (param_3 + -1 >> 10) * 4);
      }
      *(int *)(param_1 + 0xd7c) = *(int *)(param_1 + 0xd7c) - *(int *)(param_1 + 0xa98 + iVar2 * 4);
      piVar1 = (int *)(param_1 + 0xd20 + iVar2 * 4);
      *piVar1 = *piVar1 + -1;
      *param_2 = *(undefined4 *)(param_1 + 0xa54 + iVar2 * 4);
      *(undefined4 **)(param_1 + 0xa54 + iVar2 * 4) = param_2;
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
    *(int *)(param_1 + 0xd68) = *(int *)(param_1 + 0xd68) - param_3;
    (*(code *)PTR_thunk_FUN_00755945_00864cdc)(param_2);
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}

