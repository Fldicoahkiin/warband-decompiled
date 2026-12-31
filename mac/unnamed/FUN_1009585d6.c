// FUN_1009585d6  macOS 0x1009585d6

void FUN_1009585d6(long *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_c0 [8];
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  *(int *)(param_1 + 0x5f) = param_2;
  iVar2 = *(int *)((long)param_1 + 0x2fc);
  iVar4 = (int)param_1[0x60];
  if (iVar2 < iVar4) {
    iVar3 = iVar2;
    if ((iVar2 <= param_2) && (iVar3 = iVar4 + -1, param_2 < iVar4)) {
      iVar3 = param_2;
    }
    *(int *)(param_1 + 0x5f) = iVar3;
    if ((iVar2 <= iVar3) &&
       (iVar4 = (int)((ulong)(param_1[0x66] - param_1[0x65]) >> 3) * 0x286bca1b, iVar2 = iVar4 + -1,
       iVar3 < iVar4)) {
      iVar2 = iVar3;
    }
    *(int *)(param_1 + 0x5f) = iVar2;
    if (*(long *)PTR____stack_chk_guard_100c10798 == local_28) {
                    /* WARNING: Could not recover jumptable at 0x000100958688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x198))
                (param_1,param_1[0x65] + (long)iVar2 * 0x98,
                 *(long *)PTR____stack_chk_guard_100c10798,*(code **)(*param_1 + 0x198));
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x5f) = 0xffffffff;
    pcVar1 = *(code **)(*param_1 + 0x198);
    FUN_100ab16ee(local_c0,"");
    (*pcVar1)(param_1,local_c0);
    if (local_b8 != local_a8) {
      _free(local_b8);
    }
    if (*(long *)PTR____stack_chk_guard_100c10798 == local_28) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

