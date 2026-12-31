// FUN_00451d50  Windows 0x451d50

/* WARNING: Removing unreachable block (ram,0x00451e05) */
/* WARNING: Removing unreachable block (ram,0x00451e33) */

void __fastcall FUN_00451d50(LPCRITICAL_SECTION param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if ((int)((int)param_1[2].DebugInfo - param_1[1].SpinCount) >> 2 != 0) {
    do {
      if (*(int *)(param_1[1].SpinCount + uVar2 * 4) != 0) {
        iVar1 = *(int *)(param_1[1].SpinCount + uVar2 * 4);
        if (iVar1 != 0) {
          FUN_00452ed0();
          FUN_00624159(iVar1);
        }
        *(undefined4 *)(param_1[1].SpinCount + uVar2 * 4) = 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)((int)((int)param_1[2].DebugInfo - param_1[1].SpinCount) >> 2));
  }
  uVar2 = 0;
  if (param_1[1].RecursionCount - param_1[1].LockCount >> 2 != 0) {
    do {
      if (*(int *)(param_1[1].LockCount + uVar2 * 4) != 0) {
        iVar1 = *(int *)(param_1[1].LockCount + uVar2 * 4);
        if (iVar1 != 0) {
          FUN_00452ed0();
          FUN_00624159(iVar1);
        }
        *(undefined4 *)(param_1[1].LockCount + uVar2 * 4) = 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(param_1[1].RecursionCount - param_1[1].LockCount >> 2));
  }
  if ((PRTL_CRITICAL_SECTION_DEBUG)param_1[1].SpinCount != param_1[2].DebugInfo) {
    param_1[2].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)param_1[1].SpinCount;
  }
  if (param_1[1].LockCount != param_1[1].RecursionCount) {
    param_1[1].RecursionCount = param_1[1].LockCount;
  }
  if (param_1[0x99].RecursionCount != 0) {
    FUN_00624159(param_1[0x99].RecursionCount);
  }
  param_1[0x99].RecursionCount = 0;
  param_1[0x99].OwningThread = (HANDLE)0x0;
  param_1[0x99].LockSemaphore = (HANDLE)0x0;
  if (param_1[1].SpinCount != 0) {
    FUN_00624159(param_1[1].SpinCount);
  }
  param_1[1].SpinCount = 0;
  param_1[2].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  param_1[2].LockCount = 0;
  if (param_1[1].LockCount != 0) {
    FUN_00624159(param_1[1].LockCount);
  }
  param_1[1].LockCount = 0;
  param_1[1].RecursionCount = 0;
  param_1[1].OwningThread = (HANDLE)0x0;
  DeleteCriticalSection(param_1);
  return;
}

