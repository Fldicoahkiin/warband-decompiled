// hkpSaveContactPointsUtil::loadContactPoints(hkpSaveContactPointsUtil::LoadPointsInput const&, hkpPhysicsSystemWithContacts*, hkpWorld*)  Windows 0x74c700

void FUN_0074c700(char *param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  *(int *)(param_3 + 0x90) = *(int *)(param_3 + 0x90) + 1;
  local_4 = *(int *)(param_2 + 0x48) + -1;
  if (-1 < local_4) {
    do {
      iVar5 = *(int *)(*(int *)(param_2 + 0x44) + local_4 * 4);
      if (*(char *)(iVar5 + 0x18) == '\0') {
        iVar2 = *(int *)(iVar5 + 8);
        iVar3 = *(int *)(iVar5 + 0xc);
      }
      else {
        iVar2 = (**(code **)(param_1 + 4))(*(undefined4 *)(iVar5 + 0x10));
        iVar3 = (**(code **)(param_1 + 4))(*(undefined4 *)(iVar5 + 0x14));
      }
      if ((((iVar2 != 0) && (iVar3 != 0)) &&
          ((iVar4 = (**(code **)(*param_4 + 4))(iVar2), iVar4 != 0 ||
           (iVar4 = (**(code **)(*param_4 + 4))(iVar3), iVar4 != 0)))) &&
         (iVar4 = FUN_00718950(iVar2 + 0x10,iVar3 + 0x10), iVar4 != 0)) {
        if (*(int *)(iVar5 + 0x10c) != 0x103) {
          FUN_0074cd20(*(undefined4 *)(param_3 + 0x74),iVar5);
        }
        iVar5 = FUN_0074bf40(param_1,iVar5,iVar2,iVar3,*(undefined4 *)(param_3 + 0x74),iVar4);
        if ((*param_1 != '\0') && (iVar5 != 0)) {
          FUN_00644830();
          *(int *)(param_2 + 0x48) = *(int *)(param_2 + 0x48) + -1;
          *(undefined4 *)(*(int *)(param_2 + 0x44) + local_4 * 4) =
               *(undefined4 *)(*(int *)(param_2 + 0x44) + *(int *)(param_2 + 0x48) * 4);
        }
      }
      local_4 = local_4 + -1;
    } while (-1 < local_4);
  }
  piVar1 = (int *)(param_3 + 0x90);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_3 + 0x98) == '\0')) {
    if (*(int *)(param_3 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(param_3 + 0xa0) == 1) && (*(int *)(param_3 + 0x8c) != 0)) {
      FUN_006a4f10();
      return;
    }
  }
  return;
}

