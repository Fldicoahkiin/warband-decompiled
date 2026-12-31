// hkpSaveContactPointsUtil::saveContactPoints(hkpSaveContactPointsUtil::SavePointsInput const&, hkpEntity const**, int, hkpPhysicsSystemWithContacts*)  Windows 0x74bbf0

void FUN_0074bbf0(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_20;
  int local_18;
  int local_14;
  int local_10;
  int local_4;
  
  iVar2 = *(int *)(*param_2 + 8);
  FUN_00655a70(param_3);
  local_20 = 0;
  if (0 < param_3) {
    do {
      iVar5 = 0;
      FUN_006555a0(param_2[local_20] + 0x10,0);
      local_18 = 0;
      local_14 = 0;
      local_10 = -0x80000000;
      FUN_0072a1f0(&local_18);
      if (0 < local_14) {
        do {
          puVar1 = (undefined4 *)(local_18 + iVar5 * 8);
          iVar3 = FUN_00655620(*(undefined4 *)(local_18 + 4 + iVar5 * 8));
          if (local_4 < iVar3) {
            TlsGetValue(DAT_02dad240);
            iVar3 = FUN_00645ab0(0x120,0xd);
            *(undefined2 *)(iVar3 + 4) = 0x120;
            uVar4 = FUN_0074c650();
            iVar3 = FUN_0074b4a0(param_1,*puVar1,*(undefined4 *)(iVar2 + 0x74),uVar4);
            if (iVar3 == 0) {
              FUN_00744a60(uVar4);
            }
            FUN_00644830();
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < local_14);
      }
      iVar5 = local_10;
      if (-1 < local_10) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_18,iVar5 * 8,0x18);
      }
      local_20 = local_20 + 1;
    } while (local_20 < param_3);
  }
  FUN_00655b10();
  return;
}

