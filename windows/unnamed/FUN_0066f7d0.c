// FUN_0066f7d0  Windows 0x66f7d0

void __fastcall FUN_0066f7d0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  iVar2 = 0;
  iVar3 = 0;
  *param_1 = hkpStorageExtendedMeshShape::vftable;
  param_1[4] = hkpStorageExtendedMeshShape::vftable;
  if (0 < (int)param_1[0x39]) {
    do {
      FUN_00644830();
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[0x39]);
  }
  local_4 = 0;
  if (0 < (int)param_1[0x31]) {
    do {
      iVar3 = param_1[0x30];
      iVar1 = 0;
      if (0 < *(int *)(iVar3 + iVar2 + 0x18)) {
        do {
          FUN_00644830();
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(iVar3 + iVar2 + 0x18));
      }
      local_4 = local_4 + 1;
      iVar2 = iVar2 + 0x40;
    } while (local_4 < (int)param_1[0x31]);
  }
  iVar2 = 0;
  param_1[0x31] = 0;
  if (0 < (int)param_1[0x3c]) {
    do {
      FUN_00644830();
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[0x3c]);
  }
  iVar2 = param_1[0x3d];
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x3b],iVar2 * 4,0x18);
  }
  iVar2 = param_1[0x3a];
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x38],iVar2 * 4,0x18);
  }
  FUN_00673790();
  return;
}

