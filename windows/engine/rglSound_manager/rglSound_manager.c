// rglSound_manager::rglSound_manager()  Windows 0x451eb0

LPCRITICAL_SECTION __fastcall FUN_00451eb0(LPCRITICAL_SECTION param_1)

{
  HANDLE *ppvVar1;
  LPCRITICAL_SECTION p_Var2;
  int iVar3;
  undefined4 local_4;
  
  param_1[1].LockCount = 0;
  param_1[1].RecursionCount = 0;
  param_1[1].OwningThread = (HANDLE)0x0;
  p_Var2 = param_1 + 3;
  param_1[1].SpinCount = 0;
  param_1[2].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  param_1[2].LockCount = 0;
  iVar3 = 99;
  ppvVar1 = &param_1[3].OwningThread;
  do {
    p_Var2->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    *ppvVar1 = (HANDLE)0x0;
    ppvVar1[1] = (HANDLE)0x0;
    ppvVar1[4] = (HANDLE)0x3f800000;
    ppvVar1[2] = (HANDLE)0x0;
    ppvVar1[-2] = (HANDLE)0xffffffff;
    ppvVar1[3] = (HANDLE)local_4;
    ppvVar1[5] = (HANDLE)0x0;
    ppvVar1[-1] = (HANDLE)0x0;
    p_Var2 = (LPCRITICAL_SECTION)&p_Var2[1].OwningThread;
    ppvVar1 = ppvVar1 + 9;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  param_1[0x99].RecursionCount = 0;
  param_1[0x99].OwningThread = (HANDLE)0x0;
  param_1[0x99].LockSemaphore = (HANDLE)0x0;
  param_1[0xae].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  param_1[0xae].RecursionCount = (LONG)DAT_008b84c8;
  param_1[0xae].OwningThread = DAT_008b84cc;
  param_1[0xaf].RecursionCount = 0;
  param_1[0xaf].LockSemaphore = DAT_008b84c8;
  param_1[0xaf].SpinCount = (ULONG_PTR)DAT_008b84cc;
  param_1[0xb0].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  param_1[0xb0].RecursionCount = (LONG)DAT_008b84c8;
  param_1[0xb0].OwningThread = DAT_008b84cc;
  InitializeCriticalSection(param_1);
  param_1[0x99].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  FUN_00450ee0();
  return param_1;
}

