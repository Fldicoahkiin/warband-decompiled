// FUN_006b3410  Windows 0x6b3410

void __fastcall FUN_006b3410(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = hkpStiffSpringChainData::vftable;
  uVar1 = param_1[8];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[6],(uVar1 & 0x3fffffff) * 0x30,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

