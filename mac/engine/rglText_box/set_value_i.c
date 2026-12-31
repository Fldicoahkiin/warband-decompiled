// rglText_box::set_value_i(int)  macOS 0x10095a11c

void FUN_10095a11c(long *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 local_c0 [2];
  undefined1 *local_b8;
  undefined8 local_b0;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((char)param_1[0x66] != '\0') {
    *(int *)(param_1 + 0x5f) = param_2;
    iVar3 = *(int *)((long)param_1 + 0x2fc);
    iVar1 = (int)param_1[0x60];
    if (iVar3 < iVar1) {
      if ((iVar3 <= param_2) && (iVar3 = iVar1 + -1, param_2 < iVar1)) {
        iVar3 = param_2;
      }
      *(int *)(param_1 + 0x5f) = iVar3;
      local_b0 = 0x80;
      local_a8[0] = 0;
      local_c0[0] = 0;
      local_b8 = local_a8;
      FUN_100ab1980(local_c0);
      (**(code **)(*param_1 + 0x198))(param_1,local_c0);
      if (local_b8 == local_a8) goto LAB_10095a207;
    }
    else {
      *(undefined4 *)(param_1 + 0x5f) = 0xffffffff;
      pcVar2 = *(code **)(*param_1 + 0x198);
      FUN_100ab16ee(local_c0,"");
      (*pcVar2)(param_1,local_c0);
      if (local_b8 == local_a8) goto LAB_10095a207;
    }
    _free(local_b8);
  }
LAB_10095a207:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

