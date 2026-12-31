// FUN_0064ddf0  Windows 0x64ddf0

void __fastcall FUN_0064ddf0(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  lpCriticalSection = DAT_02dad290;
  if (*param_1 != -0x2f) {
    EnterCriticalSection(DAT_02dad290);
    iVar1 = FUN_006564f0();
    *(short *)(param_1 + 1) = (short)param_1[1] + 1;
    *(ushort *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) * 2 | 1;
    if (*param_1 == -0xf) {
      *param_1 = iVar1;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}

