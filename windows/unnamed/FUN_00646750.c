// FUN_00646750  Windows 0x646750

void FUN_00646750(DWORD *param_1)

{
  _SYSTEM_INFO local_24;
  
  GetSystemInfo(&local_24);
  if ((int)local_24.dwNumberOfProcessors < 4) {
    *param_1 = local_24.dwNumberOfProcessors;
    return;
  }
  *param_1 = 4;
  return;
}

