// DXUtil_Timer_Init()  Windows 0x40e850

void FUN_0040e850(void)

{
  LARGE_INTEGER local_8;
  
  if (DAT_0086bae4 == 0) {
    DAT_0086bae4 = 1;
    DAT_0086bae0 = QueryPerformanceFrequency(&local_8);
    if (DAT_0086bae0 != 0) {
      DAT_0086bae8 = local_8.s.LowPart;
      DAT_0086baec = local_8.s.HighPart;
    }
  }
  return;
}

