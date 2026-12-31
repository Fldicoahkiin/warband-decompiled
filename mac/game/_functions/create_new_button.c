// create_new_button(rglContainer_widget*, rglString const&, float, float, float, rglString const&, rglString const&, float, float, float)  macOS 0x100929b78

long * FUN_100929b78(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5
                    ,long *param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  long *plVar1;
  long *plVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  int local_2068 [2];
  undefined8 local_2060;
  long *local_2058;
  undefined4 local_204c;
  float local_2048;
  float local_2044;
  float local_2040;
  float local_203c;
  float local_2038;
  float local_2034;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_2060 = param_7;
  local_204c = param_1;
  local_2048 = param_5;
  local_2044 = param_4;
  local_2040 = param_3;
  local_203c = (float)param_2;
  plVar2 = operator_new(800);
  FUN_1009299b8(plVar2);
  local_2044 = local_2044 * local_2040;
  *(undefined4 *)((long)plVar2 + 0x314) = 0;
  *(undefined1 *)((long)plVar2 + 0x222) = 0;
  ppuVar3 = &PTR_FUN_1012c2950;
  *plVar2 = (long)&PTR_FUN_1012c2950;
  *(undefined1 *)(plVar2 + 99) = 0;
  *(undefined4 *)((long)plVar2 + 0x31c) = 0;
  *(undefined4 *)((long)plVar2 + 0x1ac) = local_204c;
  *(float *)(plVar2 + 0x36) = local_203c;
  plVar1 = (long *)plVar2[0x5d];
  local_2058 = param_6;
  if (plVar1 == (long *)0x0) {
    *(undefined4 *)((long)plVar2 + 0x1a4) = local_204c;
    *(float *)(plVar2 + 0x35) = local_203c;
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,plVar2);
    ppuVar3 = (undefined **)*plVar2;
  }
  (*(code *)ppuVar3[0x1d])(plVar2);
  local_2038 = local_2044;
  local_2034 = local_2040;
  (**(code **)(*plVar2 + 0xf0))(plVar2,&local_2038);
  local_203c = local_2040 / local_2048;
  uVar4 = FUN_100a5d7b0(&DAT_10384ba20,param_8);
  uVar4 = FUN_1008d7db0(uVar4);
  FUN_1008dcd7a(local_203c,uVar4);
  (**(code **)(*plVar2 + 0x130))(plVar2,4,uVar4);
  uVar4 = FUN_100a5d7b0(&DAT_10384ba20,param_9);
  uVar4 = FUN_1008d7db0(uVar4);
  FUN_1008dcd7a(local_203c,uVar4);
  (**(code **)(*plVar2 + 0x130))(plVar2,3,uVar4);
  local_2038 = -1.7075907e+38;
  (**(code **)(*plVar2 + 0x188))(plVar2,&local_2038);
  uVar4 = local_2060;
  local_203c = local_2040 * 0.65;
  local_2068[1] = 0x800;
  FUN_10092a0d3(local_2060,&local_2038,local_2068 + 1,local_2068);
  plVar1 = local_2058;
  fVar5 = (float)local_2068[0] * local_203c * 0.39;
  fVar6 = (local_2040 * -0.085) / local_2048 + local_2044;
  if (fVar6 < fVar5) {
    local_203c = local_203c * (fVar6 / fVar5);
  }
  local_2038 = local_203c;
  local_2034 = local_203c;
  (**(code **)(*plVar2 + 0x100))(plVar2,&local_2038);
  local_2034 = local_203c * -0.3 + local_2040 * 0.5;
  local_2038 = 0.0;
  (**(code **)(*plVar2 + 0x108))(plVar2,&local_2038);
  (**(code **)(*plVar2 + 0x198))(plVar2,uVar4);
  (**(code **)(*plVar1 + 0x1e8))(plVar1,plVar2);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar2;
}

