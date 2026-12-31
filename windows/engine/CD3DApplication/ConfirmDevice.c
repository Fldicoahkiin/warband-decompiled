// CD3DApplication::ConfirmDevice(D3DCAPS9*, unsigned int, _D3DFORMAT, _D3DFORMAT)  Windows 0x401360

undefined4 __fastcall FUN_00401360(int param_1)

{
  HMENU pHVar1;
  
  if (*(char *)(param_1 + 0xb4) == '\0') {
    *(undefined4 *)(param_1 + 0xcc) = 0x80000000;
    SetWindowLongA(*(HWND *)(param_1 + 0xc0),-0x10,-0x80000000);
    if (*(int *)(param_1 + 200) == 0) {
      pHVar1 = GetMenu(*(HWND *)(param_1 + 0xc0));
      *(HMENU *)(param_1 + 200) = pHVar1;
      SetMenu(*(HWND *)(param_1 + 0xc0),(HMENU)0x0);
    }
  }
  else {
    *(undefined **)(param_1 + 0xcc) = &DAT_00cf0000;
    SetWindowLongA(*(HWND *)(param_1 + 0xc0),-0x10,0xcf0000);
    if (*(HMENU *)(param_1 + 200) != (HMENU)0x0) {
      SetMenu(*(HWND *)(param_1 + 0xc0),*(HMENU *)(param_1 + 200));
      *(undefined4 *)(param_1 + 200) = 0;
      return 0;
    }
  }
  return 0;
}

