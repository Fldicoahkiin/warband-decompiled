// rglCombo_label_widget::clear_items()  macOS 0x100a1beb6

void FUN_100a1beb6(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  
  lVar3 = *(long *)(param_1 + 1000);
  lVar4 = *(long *)(param_1 + 0x3f0);
  while (lVar4 != lVar3) {
    puVar1 = (undefined8 *)(lVar4 + -0x90);
    lVar2 = lVar4 + -0x98;
    pvVar5 = (void *)(lVar4 + -0x80);
    lVar4 = lVar2;
    if (pvVar5 != (void *)*puVar1) {
      _free((void *)*puVar1);
    }
  }
  *(long *)(param_1 + 0x3f0) = lVar3;
  *(undefined4 *)(param_1 + 0x300) = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  return;
}

