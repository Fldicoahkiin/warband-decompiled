// hkVersionRegistry::~hkVersionRegistry()  Windows 0x6602d0

void __fastcall FUN_006602d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_4;
  
  *param_1 = hkVersionRegistry::vftable;
  uStack_4 = param_1;
  uVar2 = FUN_00755fb0();
  FUN_00756050((int)&uStack_4 + 3,uVar2);
  if (uStack_4._3_1_ != '\0') {
    do {
      FUN_00755fe0(uVar2);
      FUN_00644640();
      uVar2 = FUN_00756020(uVar2);
      FUN_00756050((int)&uStack_4 + 3,uVar2);
    } while (uStack_4._3_1_ != '\0');
  }
  FUN_007561f0();
  FUN_00756290();
  iVar1 = param_1[4];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[2],iVar1 * 4,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

