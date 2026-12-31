// FUN_00759ea0  Windows 0x759ea0

void __fastcall FUN_00759ea0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    uVar2 = *param_1;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(uVar2,iVar1 << 7,0x18);
  }
  return;
}

