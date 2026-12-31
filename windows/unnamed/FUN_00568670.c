// FUN_00568670  Windows 0x568670

void FUN_00568670(void)

{
  uint uVar1;
  _MEMORYSTATUS local_2b0;
  undefined1 local_290 [144];
  undefined1 local_200 [512];
  
  local_2b0.dwMemoryLoad = 0;
  local_2b0.dwTotalPhys = 0;
  local_2b0.dwAvailPhys = 0;
  local_2b0.dwTotalPageFile = 0;
  local_2b0.dwAvailPageFile = 0;
  local_2b0.dwTotalVirtual = 0;
  local_2b0.dwAvailVirtual = 0;
  local_2b0.dwLength = 0x20;
  GlobalMemoryStatus(&local_2b0);
  uVar1 = local_2b0.dwTotalPhys >> 0x14;
  if (local_2b0.dwTotalPhys != uVar1 * 0x100000) {
    uVar1 = uVar1 + 1;
  }
  FUN_00404380(local_200,0x200,"-- RAM: Available physical RAM: %dMB/%dMB\n",
               local_2b0.dwAvailPhys >> 0x14,uVar1);
  FUN_00452e60(local_200);
  FUN_00453740(local_290);
  FUN_00452ed0();
  return;
}

