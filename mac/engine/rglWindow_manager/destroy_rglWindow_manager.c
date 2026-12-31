// rglWindow_manager::~rglWindow_manager()  macOS 0x100a1ee48

void FUN_100a1ee48(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  
  *(undefined1 *)((long)param_1 + 0xb1) = 1;
  *(undefined1 *)((long)param_1 + 0x3d1) = 1;
  *(undefined1 *)((long)param_1 + 0x6f1) = 1;
  if ((undefined8 *)param_1[0x22e7] != param_1 + 0x22e9) {
    _free((undefined8 *)param_1[0x22e7]);
  }
  FUN_100ab518c(param_1 + 0x226c);
  FUN_1008eadc6(param_1 + 0x225b);
  lVar3 = 0;
  do {
    pvVar1 = (void *)((long)param_1 + lVar3 + 0x111d8);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar3 = lVar3 + -0x98;
  } while (lVar3 != -0x1300);
  lVar3 = 0xf9e8;
  do {
    FUN_100ab518c((long)param_1 + lVar3);
    lVar3 = lVar3 + -0x3d0;
  } while (lVar3 != 0x7fe8);
  lVar3 = 0;
  do {
    FUN_10090b22e((long)param_1 + lVar3 + 0x8210);
    lVar3 = lVar3 + -0x1a8;
  } while (lVar3 != -0x3500);
  FUN_100ab518c(param_1 + 0x94e);
  FUN_100ab518c(param_1 + 0x8d4);
  FUN_100ab518c(param_1 + 0x856);
  lVar3 = 0x2f80;
  do {
    pvVar1 = (void *)((long)param_1 + lVar3 + 0xfd0);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar3 = lVar3 + -0x98;
  } while (lVar3 != 0);
  FUN_100ab518c(param_1 + 400);
  FUN_1008f29cc(param_1 + 0xd2);
  FUN_1008f29cc(param_1 + 0x6e);
  FUN_1008f29cc(param_1 + 10);
  pvVar1 = (void *)*param_1;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[1] = pvVar1;
  operator_delete(pvVar1);
  return;
}

