// Simple_trigger_list::tick(int)  macOS 0x100ae6ea2

void FUN_100ae6ea2(float *param_1,int param_2)

{
  float fVar1;
  undefined4 local_b0;
  float local_ac;
  undefined1 local_a8 [136];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar1 = *param_1;
  if (-1.0 <= fVar1) {
    if ((param_2 < 0) ||
       ((float)((&DAT_101843d90)[(int)param_1[0x2c]] - *(long *)(param_1 + 0x2e)) / 100000.0 < fVar1
       )) goto LAB_100ae6f69;
    *(undefined8 *)(param_1 + 0x2e) = (&DAT_101843d90)[(int)param_1[0x2c]];
  }
  else {
    local_ac = fVar1;
    fVar1 = (float)_floorf();
    if ((int)fVar1 + (uint)(0.5 < local_ac - fVar1) != param_2) goto LAB_100ae6f69;
  }
  local_b0 = 0;
  FUN_100ae83da(param_1 + 2,param_2,0,&local_b0,local_a8);
LAB_100ae6f69:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

