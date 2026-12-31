// FUN_0074d2c0  Windows 0x74d2c0

void __fastcall FUN_0074d2c0(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[0x28];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x26],uVar1 & 0x3fffffff,0x18);
  }
  uVar1 = param_1[0x25];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x23],((uVar1 & 0x3fffffff) + uVar1 * 4) * 8,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

