// rglCombo_label_widget::insert_item(rglString const&, int const&)  macOS 0x100a1bd8c

void FUN_100a1bd8c(long *param_1,undefined8 param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  int local_2040 [2];
  float local_2038;
  float local_2034;
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  local_2040[1] = 0x800;
  FUN_100a1bf1c(param_2,&local_2038,local_2040 + 1,local_2040);
  fVar2 = (float)local_2040[0] * 0.02 * 0.39;
  fVar1 = 0.02;
  if (0.21 < fVar2) {
    fVar1 = (0.21 / fVar2) * 0.02;
  }
  if (fVar1 < *(float *)(param_1 + 0x5a)) {
    local_2038 = fVar1;
    local_2034 = fVar1;
    (**(code **)(*param_1 + 0x100))(param_1);
  }
  FUN_100958bac(param_1 + 0x7d,(long)*param_3 * 0x98 + param_1[0x7d],param_2);
  *(int *)(param_1 + 0x60) = (int)param_1[0x60] + 1;
  if (param_1[0x7e] - param_1[0x7d] == 0x98) {
    (**(code **)(*param_1 + 0x88))(param_1,0);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

