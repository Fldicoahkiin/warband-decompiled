// FUN_00645e10  Windows 0x645e10

void FUN_00645e10(void)

{
  LPVOID pvVar1;
  undefined4 *lpTlsValue;
  
  pvVar1 = TlsGetValue(DAT_02dad240);
  lpTlsValue = *(undefined4 **)((int)pvVar1 + 0x48);
  if (lpTlsValue == (undefined4 *)0x0) {
    lpTlsValue = (undefined4 *)FUN_00645580(2,0x1c);
  }
  else {
    *(int *)((int)pvVar1 + 0x4c) = *(int *)((int)pvVar1 + 0x4c) + -1;
    *(undefined4 *)((int)pvVar1 + 0x48) = *lpTlsValue;
  }
  TlsSetValue(DAT_02dad244,lpTlsValue);
  *(undefined1 *)(lpTlsValue + 4) = 0;
  *lpTlsValue = 0;
  lpTlsValue[2] = 0;
  lpTlsValue[1] = 0;
  lpTlsValue[3] = 0;
  return;
}

