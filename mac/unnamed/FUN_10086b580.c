// FUN_10086b580  macOS 0x10086b580

void FUN_10086b580(undefined8 *param_1)

{
  long *plVar1;
  
  *param_1 = PTR_vtable_100c10530 + 0x10;
  plVar1 = *(long **)(param_1[2] + 0x18);
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1[4],*(int *)((long)param_1 + 0x2c) << 2);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  plVar1 = *(long **)(param_1[2] + 0x18);
  *(undefined4 *)(param_1 + 7) = 0;
  if (-1 < *(int *)((long)param_1 + 0x3c)) {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1[6],*(int *)((long)param_1 + 0x3c) << 3);
  }
  param_1[6] = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  *param_1 = PTR_vtable_100c10258 + 0x10;
  return;
}

