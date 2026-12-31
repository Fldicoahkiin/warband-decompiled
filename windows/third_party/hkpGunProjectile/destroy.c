// hkpGunProjectile::destroy()  Windows 0x7446b0

void __fastcall FUN_007446b0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x30);
  iVar2 = 0;
  if (iVar1 < 1) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    return;
  }
  do {
    FUN_00744580();
    FUN_00644830();
    iVar2 = iVar2 + 1;
  } while (iVar2 < iVar1);
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}

