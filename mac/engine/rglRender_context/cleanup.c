// rglRender_context::cleanup()  macOS 0x1008f2aa4

void FUN_1008f2aa4(long param_1)

{
  void *pvVar1;
  long *plVar2;
  pthread_t p_Var3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  if (*(char *)(param_1 + 0x61) == '\0') {
    p_Var3 = _pthread_self();
    if (p_Var3 == DAT_1038398d0) {
      FUN_1008df6bc();
    }
    if ((*(long *)(param_1 + 0x40) != 0) && (*(long *)(param_1 + 0x298) == 0)) {
      *(undefined4 *)(*(long *)(param_1 + 0x40) + 0xa0) = 0;
      *(undefined8 *)(param_1 + 0x40) = 0;
    }
    pvVar1 = *(void **)(param_1 + 0x68);
    if ((pvVar1 != (void *)0x0) && (*(long *)(param_1 + 0x298) == 0)) {
      FUN_1008f29cc(pvVar1);
      operator_delete(pvVar1);
    }
    lVar4 = *(long *)(param_1 + 0x278);
    lVar5 = *(long *)(param_1 + 0x280);
    if (lVar5 != lVar4) {
      uVar6 = 0;
      do {
        plVar2 = *(long **)(lVar4 + uVar6 * 8);
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 8))();
          lVar4 = *(long *)(param_1 + 0x278);
          lVar5 = *(long *)(param_1 + 0x280);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (ulong)(lVar5 - lVar4 >> 3));
    }
    FUN_1008f2bbe(param_1);
    if (*(long **)(param_1 + 0x78) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x78) + 8))();
      *(undefined8 *)(param_1 + 0x78) = 0;
    }
  }
  return;
}

