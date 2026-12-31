// FUN_0064dfc0  Windows 0x64dfc0

LPCRITICAL_SECTION __thiscall FUN_0064dfc0(LPCRITICAL_SECTION param_1,byte param_2)

{
  LPVOID pvVar1;
  
  DeleteCriticalSection(param_1);
  if (param_1[1].LockCount != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
    *(LONG *)(param_1[1].LockCount + 0x20) = param_1[1].RecursionCount;
    if (param_1[1].RecursionCount != 0) {
      *(LONG *)(param_1[1].RecursionCount + 0x1c) = param_1[1].LockCount;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
  }
  if (((param_2 & 1) != 0) && (param_1 != (LPCRITICAL_SECTION)0x0)) {
    pvVar1 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 0x54)) {
      FUN_00645620(3,param_1,0x16);
      return param_1;
    }
    *(int *)((int)pvVar1 + 0x54) = *(int *)((int)pvVar1 + 0x54) + 1;
    param_1->DebugInfo = *(PRTL_CRITICAL_SECTION_DEBUG *)((int)pvVar1 + 0x50);
    *(LPCRITICAL_SECTION *)((int)pvVar1 + 0x50) = param_1;
  }
  return param_1;
}

