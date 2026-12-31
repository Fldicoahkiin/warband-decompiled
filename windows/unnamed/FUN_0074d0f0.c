// FUN_0074d0f0  Windows 0x74d0f0

void __fastcall FUN_0074d0f0(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[7];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[5],(uVar1 & 0x3fffffff) * 0xc,0x18);
  }
  uVar1 = param_1[4];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[2],(uVar1 & 0x3fffffff) * 0x30,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

