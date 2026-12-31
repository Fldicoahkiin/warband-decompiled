// FUN_10086ad70  macOS 0x10086ad70

void FUN_10086ad70(undefined8 *param_1)

{
  long *plVar1;
  
  *param_1 = PTR_vtable_100c10440 + 0x10;
  plVar1 = *(long **)(param_1[4] + 0x18);
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x1c)) {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1[2],*(uint *)((long)param_1 + 0x1c) & 0x3fffffff);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  *param_1 = PTR_vtable_100c10258 + 0x10;
  return;
}

