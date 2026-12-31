// FUN_0058f050  Windows 0x58f050

void __fastcall FUN_0058f050(int param_1)

{
  BOOL BVar1;
  HANDLE hMem;
  LPVOID pvVar2;
  undefined1 local_98 [8];
  undefined1 local_90 [144];
  
  BVar1 = OpenClipboard((HWND)0x0);
  if (BVar1 == 0) {
    return;
  }
  BVar1 = IsClipboardFormatAvailable(1);
  if (((BVar1 != 0) && (hMem = GetClipboardData(1), hMem != (HANDLE)0x0)) &&
     (pvVar2 = GlobalLock(hMem), pvVar2 != (LPVOID)0x0)) {
    FUN_00452e60(pvVar2);
    FUN_00500270(local_90);
    FUN_00452ed0();
    FUN_00452e60(pvVar2);
    (**(code **)(**(int **)(param_1 + 0x2cc) + 200))(local_98,local_90);
    FUN_00452ed0();
    GlobalUnlock(hMem);
    FUN_0058e8d0();
    FUN_0058ee10();
  }
                    /* WARNING: Could not recover jumptable at 0x0058f103. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CloseClipboard();
  return;
}

