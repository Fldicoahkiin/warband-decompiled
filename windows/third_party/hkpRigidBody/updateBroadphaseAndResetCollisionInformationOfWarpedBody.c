// hkpRigidBody::updateBroadphaseAndResetCollisionInformationOfWarpedBody(hkpEntity*)  Windows 0x6afb10

void FUN_006afb10(void *param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iStack_1c;
  undefined1 *puStack_18;
  void *local_c;
  undefined1 local_8 [4];
  void *local_4;
  
  iVar2 = *(int *)((int)param_1 + 8);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x90) != 0) {
      puStack_18 = local_8;
      local_8[0] = 0x16;
      local_4 = param_1;
      iStack_1c = 0x6afb42;
      FUN_006a4f30();
      return;
    }
    puStack_18 = (undefined1 *)0x7;
    *(undefined4 *)(iVar2 + 0x90) = 1;
    local_c = param_1;
    iStack_1c = iVar2;
    (**(code **)(**(int **)(iVar2 + 8) + 0x20))(&local_c,1);
    if (*(int *)((int)param_1 + 0x10) != 0) {
      FUN_006bc0f0(&iStack_1c,1,iVar2);
    }
    pcVar3 = (char *)FUN_006a37d0(param_1,(byte *)&local_c);
    if (*pcVar3 == '\0') {
      if ((*(char *)(iVar2 + 0xd2) != '\0') && (*(char *)((int)param_1 + 0xe8) != '\x05')) {
        FUN_006a39a0();
      }
      FUN_006d0a20(iVar2,param_1);
    }
    if (*(int *)(iVar2 + 0x58) != 0) {
      *(undefined1 *)(*(int *)(iVar2 + 0x58) + 0x18) = 1;
    }
    piVar1 = (int *)(iVar2 + 0x90);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (*(char *)(iVar2 + 0x98) == '\0')) {
      if (*(int *)(iVar2 + 0x88) != 0) {
        FUN_006a4ef0();
      }
      if ((*(int *)(iVar2 + 0xa0) == 1) && (*(int *)(iVar2 + 0x8c) != 0)) {
        FUN_006a4f10();
      }
    }
  }
  return;
}

