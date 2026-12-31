// CstringArrayImplementation::~CstringArrayImplementation()  macOS 0x10086b1e0

void FUN_10086b1e0(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  
  *param_1 = PTR_vtable_100c10488 + 0x10;
  if (0 < *(int *)(param_1 + 3)) {
    lVar2 = 0;
    do {
      FUN_10080c440(*(undefined8 *)(param_1[2] + lVar2 * 8));
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < *(int *)(param_1 + 3));
  }
  *param_1 = PTR_vtable_100c10430 + 0x10;
  plVar1 = *(long **)(param_1[4] + 0x18);
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1[2],*(int *)((long)param_1 + 0x1c) << 3);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  *param_1 = PTR_vtable_100c10258 + 0x10;
  return;
}

