// Network_manager::network_thread_active()  Windows 0x47e5b0

undefined4 __fastcall FUN_0047e5b0(DWORD param_1)

{
  DWORD local_4;
  
  if (*(HANDLE *)(param_1 + 0xa0) == (HANDLE)0x0) {
    return 0;
  }
  local_4 = param_1;
  GetExitCodeThread(*(HANDLE *)(param_1 + 0xa0),&local_4);
  return 1;
}

