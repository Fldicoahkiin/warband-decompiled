// hkContainerResourceMap::hkContainerResourceMap(hkResourceContainer*)  Windows 0x6597c0

undefined4 * __fastcall FUN_006597c0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined1 local_20 [32];
  
  local_30 = local_30 & 0xffffff00;
  *param_1 = hkContainerResourceMap::vftable;
  FUN_00756240(local_30);
  iVar3 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = -0x80000000;
  FUN_00659020(&local_2c);
  if (0 < local_28) {
    do {
      piVar1 = *(int **)(local_2c + iVar3 * 4);
      uVar2 = (**(code **)(*piVar1 + 0x10))(local_20);
      FUN_00756070(uVar2,piVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_28);
  }
  iVar3 = local_24;
  if (-1 < local_24) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_2c,iVar3 * 4,0x18);
  }
  return param_1;
}

