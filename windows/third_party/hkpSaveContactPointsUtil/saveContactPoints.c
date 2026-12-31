// hkpSaveContactPointsUtil::saveContactPoints(hkpSaveContactPointsUtil::SavePointsInput const&, hkpWorld const*, hkpPhysicsSystemWithContacts*)  Windows 0x74ba50

void FUN_0074ba50(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int local_c;
  int local_4;
  
  iVar2 = param_2;
  iVar6 = *(int *)(param_2 + 0x2c);
  local_c = 0;
  local_4 = -0x80000000;
  if (0 < iVar6) {
    TlsGetValue(DAT_02dad240);
    local_c = FUN_00645ab0(*(int *)(param_2 + 0x2c) * 4,0x18);
    iVar6 = *(int *)(param_2 + 0x2c);
    local_4 = iVar6;
  }
  iVar4 = *(int *)(param_2 + 0x28);
  iVar3 = 0;
  if (0 < iVar6) {
    do {
      *(undefined4 *)(local_c + iVar3 * 4) = *(undefined4 *)(iVar4 + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar6);
  }
  FUN_0072d580(iVar6,*(undefined4 *)(param_2 + 0x34),*(undefined4 *)(param_2 + 0x38));
  param_2 = 0;
  if (0 < iVar6) {
    do {
      iVar4 = *(int *)(local_c + param_2 * 4);
      iVar3 = 0;
      if (0 < *(int *)(iVar4 + 0x60)) {
        do {
          iVar1 = *(int *)(local_c + param_2 * 4);
          uVar8 = *(uint *)(*(int *)(iVar1 + 0x5c) + iVar3 * 4);
          iVar3 = iVar3 + 1;
          if (iVar3 == *(int *)(iVar1 + 0x60)) {
            uVar7 = *(int *)(iVar4 + 0x58) + uVar8;
          }
          else {
            uVar7 = uVar8 + 0x200;
          }
          for (; uVar8 < uVar7; uVar8 = uVar8 + *(byte *)(uVar8 + 3)) {
            TlsGetValue(DAT_02dad240);
            iVar4 = FUN_00645ab0(0x120,0xd);
            *(undefined2 *)(iVar4 + 4) = 0x120;
            uVar5 = FUN_0074c650();
            iVar4 = FUN_0074b4a0(param_1,uVar8,*(undefined4 *)(iVar2 + 0x74),uVar5);
            if (iVar4 == 0) {
              FUN_00744a60(uVar5);
            }
            FUN_00644830();
          }
          iVar4 = *(int *)(local_c + param_2 * 4);
        } while (iVar3 < *(int *)(iVar4 + 0x60));
      }
      param_2 = param_2 + 1;
    } while (param_2 < iVar6);
  }
  if (-1 < local_4) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_c,local_4 * 4,0x18);
  }
  return;
}

