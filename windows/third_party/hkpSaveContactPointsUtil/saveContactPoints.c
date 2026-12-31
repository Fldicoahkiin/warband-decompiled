// hkpSaveContactPointsUtil::saveContactPoints(hkpSaveContactPointsUtil::SavePointsInput const&, hkpWorld const*, hkpPhysicsSystemWithContacts*)  Windows 0x74ba50

void FUN_0074ba50(undefined4 param_1,int param_2)

{
  int iVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *local_c;
  int local_4;
  
  iVar1 = param_2;
  iVar6 = *(int *)(param_2 + 0x2c);
  local_c = (undefined4 *)0x0;
  local_4 = -0x80000000;
  if (0 < iVar6) {
    pvVar2 = TlsGetValue(DAT_02dad240);
    local_c = (undefined4 *)FUN_00645ab0(pvVar2,*(int *)(param_2 + 0x2c) * 4,0x18);
    iVar6 = *(int *)(param_2 + 0x2c);
    local_4 = iVar6;
  }
  iVar5 = *(int *)(param_2 + 0x28);
  iVar3 = 0;
  if (0 < iVar6) {
    do {
      local_c[iVar3] = *(undefined4 *)(iVar5 + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar6);
  }
  FUN_0072d580(iVar6,*(undefined4 *)(param_2 + 0x34),*(undefined4 *)(param_2 + 0x38));
  param_2 = 0;
  if (0 < iVar6) {
    do {
      iVar5 = local_c[param_2];
      iVar3 = 0;
      if (0 < *(int *)(iVar5 + 0x60)) {
        do {
          uVar8 = *(uint *)(*(int *)(local_c[param_2] + 0x5c) + iVar3 * 4);
          iVar3 = iVar3 + 1;
          if (iVar3 == *(int *)(local_c[param_2] + 0x60)) {
            uVar7 = *(int *)(iVar5 + 0x58) + uVar8;
          }
          else {
            uVar7 = uVar8 + 0x200;
          }
          for (; uVar8 < uVar7; uVar8 = uVar8 + *(byte *)(uVar8 + 3)) {
            pvVar2 = TlsGetValue(DAT_02dad240);
            puVar4 = (undefined4 *)FUN_00645ab0(pvVar2,0x120,0xd);
            *(undefined2 *)(puVar4 + 1) = 0x120;
            puVar4 = (undefined4 *)FUN_0074c650(puVar4);
            iVar5 = FUN_0074b4a0(param_1,uVar8,*(undefined4 *)(iVar1 + 0x74),puVar4);
            if (iVar5 == 0) {
              FUN_00744a60(puVar4);
            }
            FUN_00644830(puVar4);
          }
          iVar5 = local_c[param_2];
        } while (iVar3 < *(int *)(iVar5 + 0x60));
      }
      param_2 = param_2 + 1;
    } while (param_2 < iVar6);
  }
  if (-1 < local_4) {
    pvVar2 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar2,local_c,local_4 * 4,0x18);
  }
  return;
}

