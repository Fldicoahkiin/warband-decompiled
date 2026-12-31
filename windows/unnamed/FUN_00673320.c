// FUN_00673320  Windows 0x673320

void __fastcall FUN_00673320(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0xbc) != '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0xb4);
    TlsGetValue(DAT_02dad240);
    FUN_00645d20(uVar1);
  }
  return;
}

