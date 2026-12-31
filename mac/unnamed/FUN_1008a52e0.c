// FUN_1008a52e0  macOS 0x1008a52e0

void FUN_1008a52e0(long param_1,float *param_2,float *param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  float fVar5;
  float local_24c;
  float local_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar4 = 0;
  if (0 < *(int *)(param_1 + 0x48)) {
    local_24c = -3.40282e+38;
    iVar2 = 0;
    lVar3 = 0;
    uVar4 = 0;
    do {
      plVar1 = (long *)(**(code **)(*(long *)(*(long *)(param_1 + 0x38) + 0x18) + 0x30))
                                 (*(long *)(param_1 + 0x38) + 0x18,
                                  *(undefined4 *)(*(long *)(param_1 + 0x40) + lVar3 * 4),local_238);
      (**(code **)(*plVar1 + 0x50))(plVar1,param_2,&local_248);
      fVar5 = fStack_240 * param_2[2] + fStack_244 * param_2[1] + local_248 * *param_2;
      if (local_24c < fVar5) {
        *param_3 = local_248;
        param_3[1] = fStack_244;
        param_3[2] = fStack_240;
        param_3[3] = fStack_23c;
        uVar4 = ((uint)fStack_23c >> 4 & 0xfff) + iVar2;
        local_24c = fVar5;
      }
      lVar3 = lVar3 + 1;
      iVar2 = iVar2 + 3;
    } while ((int)lVar3 < *(int *)(param_1 + 0x48));
  }
  param_3[3] = (float)(uVar4 | 0x3f000000);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

