// FUN_1007f2280  macOS 0x1007f2280

int FUN_1007f2280(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long *local_1b0;
  long local_1a8;
  int local_1a0;
  long local_188 [42];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar2 = 1;
  if (*(long *)(param_1 + 0x70) != 0) {
    _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
    FUN_10080c4b0(local_188,param_1 + 0x238,*(int *)(param_1 + 0x380) << 3);
    iVar2 = *(int *)(param_1 + 0x380);
    local_188[iVar2] = param_1 + 0x80;
    FUN_1007f27c0(&local_1b0,PTR_DAT_1012bdff8,local_188,iVar2 + 1,param_2,param_3);
    iVar2 = (**(code **)(**(long **)(param_1 + 0x70) + 0x38))
                      (*(long **)(param_1 + 0x70),FUN_1007f2750,&local_1b0);
    if (iVar2 == 0) {
      if (local_1a8 != 0) {
        (**(code **)(*local_1b0 + 0x18))(local_1b0,local_1a8,local_1a0 << 3);
      }
      iVar2 = *(int *)(param_1 + 0x380);
      if (0 < iVar2) {
        uVar3 = 0;
        do {
          lVar1 = uVar3 * 8;
          uVar3 = uVar3 + 1;
          FUN_10080d950(*(undefined8 *)(param_1 + 0x238 + lVar1),param_2,uVar3 & 0xffffffff,param_3)
          ;
          iVar2 = *(int *)(param_1 + 0x380);
        } while ((int)uVar3 < iVar2);
      }
      FUN_10080d950(param_1 + 0x80,param_2,iVar2 + 1,param_3);
      iVar2 = 0;
    }
    else if (local_1a8 != 0) {
      (**(code **)(*local_1b0 + 0x18))(local_1b0,local_1a8,local_1a0 << 3);
    }
    _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return iVar2;
}

