// FUN_100a5aef2  macOS 0x100a5aef2

void FUN_100a5aef2(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  *param_1 = &PTR_FUN_100dd4670;
  if ((*(int *)((long)param_1 + 0xac) != 0) && (lVar1 = param_1[0x17], lVar1 != 0)) {
    if (*(long *)(lVar1 + -8) != 0) {
      lVar2 = *(long *)(lVar1 + -8) * 0x1c0;
      do {
        FUN_100a5b218(lVar1 + -0x1c0 + lVar2);
        lVar2 = lVar2 + -0x1c0;
      } while (lVar2 != 0);
    }
    operator_delete__((void *)(lVar1 + -8));
  }
  if ((void *)param_1[0x18] != (void *)0x0) {
    operator_delete__((void *)param_1[0x18]);
  }
  *param_1 = &PTR_FUN_1012c23b8;
  if ((undefined8 *)param_1[2] == param_1 + 4) {
    return;
  }
  _free((undefined8 *)param_1[2]);
  return;
}

