// rglListbox::add_item(rglString const&)  macOS 0x1009c5f54

void FUN_1009c5f54(long *param_1,long param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  int local_2030 [2];
  float local_2028;
  float local_2024;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  local_2030[1] = 0x800;
  FUN_10092a0d3(param_2,&local_2028,local_2030 + 1,local_2030);
  fVar3 = (float)local_2030[0] * 0.02 * 0.39;
  fVar2 = 0.02;
  if (0.21 < fVar3) {
    fVar2 = (0.21 / fVar3) * 0.02;
  }
  if (fVar2 < *(float *)(param_1 + 0x5a)) {
    local_2028 = fVar2;
    local_2024 = fVar2;
    (**(code **)(*param_1 + 0x100))(param_1);
  }
  if ((undefined4 *)param_1[0x7c] == (undefined4 *)param_1[0x7d]) {
    FUN_1008eacfa(param_1 + 0x7b,param_2);
    lVar1 = param_1[0x7c];
  }
  else {
    FUN_100ab1754((undefined4 *)param_1[0x7c],param_2);
    lVar1 = param_1[0x7c] + 0x98;
    param_1[0x7c] = lVar1;
  }
  *(int *)(param_1 + 0x60) = (int)param_1[0x60] + 1;
  if (lVar1 - param_1[0x7b] == 0x98) {
    (**(code **)(*param_1 + 0x88))(param_1,0);
  }
  *(undefined1 *)((long)param_1 + 0x45c) = 0;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

