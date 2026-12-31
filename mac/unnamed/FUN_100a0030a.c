// FUN_100a0030a  macOS 0x100a0030a

void FUN_100a0030a(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  
  pvVar1 = *(void **)(param_1 + 0xfb8880);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xfb8888) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xfb8868);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xfb8870) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xfb8848);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xfb8850) = pvVar1;
    operator_delete(pvVar1);
  }
  if (*(void **)(param_1 + 0xfb8770) != (void *)(param_1 + 0xfb8780)) {
    _free(*(void **)(param_1 + 0xfb8770));
  }
  *(undefined4 *)(param_1 + 0xf92e00) = 0;
  if (*(void **)(param_1 + 0xf92e08) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xf92e08));
    *(undefined8 *)(param_1 + 0xf92e08) = 0;
  }
  *(undefined4 *)(param_1 + 0xf929e8) = 0;
  if (*(void **)(param_1 + 0xf929f0) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xf929f0));
    *(undefined8 *)(param_1 + 0xf929f0) = 0;
  }
  *(undefined4 *)(param_1 + 0xf925d0) = 0;
  if (*(void **)(param_1 + 0xf925d8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xf925d8));
    *(undefined8 *)(param_1 + 0xf925d8) = 0;
  }
  *(undefined4 *)(param_1 + 0xf921b8) = 0;
  if (*(void **)(param_1 + 0xf921c0) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xf921c0));
    *(undefined8 *)(param_1 + 0xf921c0) = 0;
  }
  lVar3 = 0xb40;
  do {
    pvVar1 = (void *)(param_1 + -0x90 + lVar3);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar3 = lVar3 + -0xc0;
  } while (lVar3 != 0);
  return;
}

