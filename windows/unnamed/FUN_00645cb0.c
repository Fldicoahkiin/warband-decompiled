// FUN_00645cb0  Windows 0x645cb0

void FUN_00645cb0(LPVOID param_1)

{
  LPVOID pvVar1;
  
  if (param_1 != (LPVOID)0x0) {
    FUN_00645570();
  }
  pvVar1 = TlsGetValue(DAT_02dad240);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_00645560();
  }
  TlsSetValue(DAT_02dad240,param_1);
  return;
}

