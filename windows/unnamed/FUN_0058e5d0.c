// FUN_0058e5d0  Windows 0x58e5d0

void __fastcall FUN_0058e5d0(int param_1)

{
  BOOL BVar1;
  HGLOBAL hMem;
  LPVOID _Dst;
  void *_Src;
  size_t _Size;
  undefined4 local_90 [2];
  size_t sStack_88;
  
  FUN_00452e40(local_90);
  (**(code **)(**(int **)(param_1 + 0x2cc) + 0xcc))(local_90);
  BVar1 = OpenClipboard((HWND)0x0);
  if (BVar1 != 0) {
    hMem = GlobalAlloc(0x2002,sStack_88 + 1);
    if (hMem != (HGLOBAL)0x0) {
      EmptyClipboard();
      _Dst = GlobalLock(hMem);
      _Size = sStack_88;
      _Src = (void *)FUN_00452f30();
      _memcpy(_Dst,_Src,_Size);
      *(undefined1 *)(sStack_88 + (int)_Dst) = 0;
      GlobalUnlock(hMem);
      SetClipboardData(1,hMem);
    }
    CloseClipboard();
  }
  FUN_00452ed0();
  return;
}

