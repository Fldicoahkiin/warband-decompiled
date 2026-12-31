// rglSound_manager::initialize()  Windows 0x450be0

void __fastcall FUN_00450be0(int param_1)

{
  char cVar1;
  HWND hWnd;
  
  if (DAT_008619c8 == 0) {
    cVar1 = FUN_004509b0(0);
    if (cVar1 == '\0') {
      Sleep(100);
      hWnd = (HWND)FUN_0056edc0();
      SetFocus(hWnd);
      Sleep(100);
      cVar1 = FUN_004509b0(0);
      if (cVar1 == '\0') {
        Sleep(1000);
        FUN_00455e60("Audio system was not initialized correctly. Error Code: %d",0);
        Sleep(10);
        FUN_004509b0(0);
      }
    }
    FMOD::System::set3DSettings(*(void **)(param_1 + 0xe58),1.0,1.0,1.0);
  }
  return;
}

