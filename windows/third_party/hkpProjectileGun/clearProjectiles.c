// hkpProjectileGun::clearProjectiles()  Windows 0x744940

void __fastcall FUN_00744940(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = hkpProjectileGun::vftable;
  FUN_007446b0();
  iVar1 = param_1[0xd];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0xb],iVar1 * 4,0x18);
  }
  FUN_00747ab0();
  return;
}

