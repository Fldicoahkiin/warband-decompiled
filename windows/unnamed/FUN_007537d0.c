// FUN_007537d0  Windows 0x7537d0

void __fastcall FUN_007537d0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[3];
  iVar2 = 0;
  *param_1 = hkpVehicleManager::vftable;
  if (0 < iVar1) {
    do {
      FUN_00644830();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  iVar1 = param_1[4];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[2],iVar1 * 4,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

