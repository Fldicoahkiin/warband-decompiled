// FUN_0073ce10  Windows 0x73ce10

void __fastcall FUN_0073ce10(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[3],(uVar1 & 0x3fffffff) * 0xc,0x18);
  }
  iVar2 = param_1[2];
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*param_1,iVar2 << 4,0x18);
  }
  return;
}

