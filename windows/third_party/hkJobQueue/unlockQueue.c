// hkJobQueue::unlockQueue(hkJobQueue::DynamicData*)  Windows 0x758be0

HANDLE __fastcall FUN_00758be0(LPCRITICAL_SECTION param_1)

{
  EnterCriticalSection(param_1);
  return param_1[1].OwningThread;
}

