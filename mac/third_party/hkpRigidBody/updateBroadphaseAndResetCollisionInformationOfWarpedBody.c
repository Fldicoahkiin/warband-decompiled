// hkpRigidBody::updateBroadphaseAndResetCollisionInformationOfWarpedBody(hkpEntity*)  macOS 0x1007ab7d0

void FUN_1007ab7d0(long param_1)

{
  int *piVar1;
  long lVar2;
  undefined *puVar3;
  char cVar4;
  undefined1 local_38 [8];
  long local_30;
  long local_28;
  long local_20;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar2 = *(long *)(param_1 + 0x10);
  if (lVar2 != 0) {
    if (*(int *)(lVar2 + 0xe8) == 0) {
      *(undefined4 *)(lVar2 + 0xe8) = 1;
      local_28 = param_1;
      (**(code **)(**(long **)(lVar2 + 0x10) + 0x70))(*(long **)(lVar2 + 0x10),&local_28,1,lVar2,7);
      if (*(long *)(param_1 + 0x20) != 0) {
        FUN_1007c87e0(&local_28,1,lVar2);
      }
      cVar4 = FUN_1007c2f70(param_1);
      if (cVar4 == '\0') {
        if ((*(char *)(lVar2 + 0x146) != '\0') && (*(char *)(param_1 + 0x15c) != '\x05')) {
          FUN_1007c2f90(param_1);
        }
        FUN_1007d0dc0(lVar2,param_1);
      }
      piVar1 = (int *)(lVar2 + 0xe8);
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (*(char *)(lVar2 + 0xf0) == '\0')) {
        if (*(int *)(lVar2 + 0xe0) != 0) {
          FUN_1007c1bc0(lVar2);
        }
        if ((*(int *)(lVar2 + 0x100) == 1) && (*(int *)(lVar2 + 0xe4) != 0)) {
          FUN_1007c1be0(lVar2);
        }
      }
    }
    else {
      local_38[0] = 0x17;
      local_30 = param_1;
      FUN_1007bcf90(lVar2,local_38);
    }
  }
  if (*(long *)puVar3 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

