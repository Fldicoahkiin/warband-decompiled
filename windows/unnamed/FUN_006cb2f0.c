// FUN_006cb2f0  Windows 0x6cb2f0

void __fastcall FUN_006cb2f0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = hkpMultiThreadedSimulation::vftable;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  if (param_1[0x57] != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
    *(undefined4 *)(param_1[0x57] + 0x20) = param_1[0x58];
    if (param_1[0x58] != 0) {
      *(undefined4 *)(param_1[0x58] + 0x1c) = param_1[0x57];
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x40));
  if (param_1[0x47] != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
    *(undefined4 *)(param_1[0x47] + 0x20) = param_1[0x48];
    if (param_1[0x48] != 0) {
      *(undefined4 *)(param_1[0x48] + 0x1c) = param_1[0x47];
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
  }
  FUN_0075b030();
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2a));
  if (param_1[0x31] != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
    *(undefined4 *)(param_1[0x31] + 0x20) = param_1[0x32];
    if (param_1[0x32] != 0) {
      *(undefined4 *)(param_1[0x32] + 0x1c) = param_1[0x31];
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
  }
  iVar1 = param_1[0x29];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x27],iVar1 * 8,0x18);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1e));
  if (param_1[0x25] != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
    *(undefined4 *)(param_1[0x25] + 0x20) = param_1[0x26];
    if (param_1[0x26] != 0) {
      *(undefined4 *)(param_1[0x26] + 0x1c) = param_1[0x25];
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
  }
  iVar1 = param_1[0x1d];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x1b],iVar1 * 8,0x18);
  }
  param_1[0x18] = hkpBroadPhaseListener::vftable;
  param_1[0x16] = hkpBroadPhaseListener::vftable;
  param_1[0x14] = hkpBroadPhaseListener::vftable;
  FUN_0071bfd0();
  return;
}

