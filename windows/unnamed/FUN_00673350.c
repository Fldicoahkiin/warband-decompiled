// FUN_00673350  Windows 0x673350

void __fastcall FUN_00673350(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0xbd) != '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0xc0);
    TlsGetValue(DAT_02dad240);
    FUN_00645d20(uVar1);
  }
  return;
}

