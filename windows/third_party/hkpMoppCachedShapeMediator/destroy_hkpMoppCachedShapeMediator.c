// hkpMoppCachedShapeMediator::~hkpMoppCachedShapeMediator()  Windows 0x6ef130

void __fastcall FUN_006ef130(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = hkpMoppCachedShapeMediator::vftable;
  param_1[5] = 0;
  uVar1 = param_1[4];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[2],(uVar1 & 0x3fffffff) * 0x6c,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

