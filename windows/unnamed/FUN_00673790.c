// FUN_00673790  Windows 0x673790

void __fastcall FUN_00673790(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar3 = 0;
  *param_1 = hkpExtendedMeshShape::vftable;
  param_1[4] = hkpExtendedMeshShape::vftable;
  local_4 = 0;
  if (0 < (int)param_1[0x31]) {
    do {
      iVar4 = param_1[0x30] + iVar3;
      iVar5 = 0;
      if (0 < *(int *)(iVar4 + 0x18)) {
        do {
          FUN_00644830();
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(iVar4 + 0x18));
      }
      if (*(char *)(iVar4 + 0x1e) != '\0') {
        iVar5 = *(int *)(iVar4 + 0x18);
        uVar1 = *(undefined4 *)(iVar4 + 0x14);
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(uVar1,iVar5 * 4,0x28);
      }
      local_4 = local_4 + 1;
      iVar3 = iVar3 + 0x40;
    } while (local_4 < (int)param_1[0x31]);
  }
  FUN_00673320();
  FUN_00673350();
  uVar2 = param_1[0x34];
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x32],(uVar2 & 0x3fffffff) * 2,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  param_1[4] = hkpShapeContainer::vftable;
  return;
}

