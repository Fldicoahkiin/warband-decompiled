// FUN_0064de70  Windows 0x64de70

void __fastcall FUN_0064de70(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  lpCriticalSection = DAT_02dad290;
  if (*param_1 != -0x2f) {
    EnterCriticalSection(DAT_02dad290);
    *(short *)(param_1 + 1) = (short)param_1[1] + -1;
    *(ushort *)((int)param_1 + 6) = *(ushort *)((int)param_1 + 6) >> 1;
    if ((short)param_1[1] == 0) {
      *param_1 = -0xf;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}

