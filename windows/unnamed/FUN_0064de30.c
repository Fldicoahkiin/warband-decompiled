// FUN_0064de30  Windows 0x64de30

undefined4 __fastcall FUN_0064de30(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  lpCriticalSection = DAT_02dad290;
  if (*param_1 == -0x2f) {
    return 1;
  }
  EnterCriticalSection(DAT_02dad290);
  iVar1 = FUN_006564f0();
  if (*param_1 == iVar1) {
    LeaveCriticalSection(lpCriticalSection);
    return 1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return 0;
}

