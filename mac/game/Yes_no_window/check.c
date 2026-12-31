// Yes_no_window::check(float)  macOS 0x1009f2c3c

void FUN_1009f2c3c(long param_1)

{
  void *pvVar1;
  long *plVar2;
  long lVar3;
  void *pvVar4;
  char cVar5;
  undefined4 uVar6;
  long lVar7;
  
  DAT_10383ada8 = 1;
  plVar2 = *(long **)(param_1 + 0x180);
  if ((plVar2 == (long *)0x0) ||
     (cVar5 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000), cVar5 == '\0')) {
    plVar2 = *(long **)(param_1 + 0x188);
    if (plVar2 != (long *)0x0) {
      cVar5 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
      if ((cVar5 == '\0') && ((DAT_1014a42dc == 0 || (DAT_1014a46dc != 0)))) {
        return;
      }
      if (*(undefined4 **)(param_1 + 0x1b0) != (undefined4 *)0x0) {
        **(undefined4 **)(param_1 + 0x1b0) = 1;
      }
      goto LAB_1009f2d84;
    }
    if (DAT_1014a4348 == 0) {
      return;
    }
    if (DAT_1014a4748 != 0) {
      return;
    }
  }
  if (*(undefined4 **)(param_1 + 0x1b0) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0x1b0) = 0;
  }
  if ((*(long *)(param_1 + 0x1b8) != 0) && (*(long *)(param_1 + 0x168) != 0)) {
    FUN_100ab1816(*(long *)(param_1 + 0x1b8),*(long *)(param_1 + 0x168) + 0x230);
  }
  if ((*(long *)(param_1 + 0x1d0) != 0) && (*(long **)(param_1 + 0x178) != (long *)0x0)) {
    uVar6 = (**(code **)(**(long **)(param_1 + 0x178) + 0x90))();
    **(undefined4 **)(param_1 + 0x1d0) = uVar6;
  }
  if ((*(long *)(param_1 + 0x1c0) != 0) && (*(long *)(param_1 + 400) != 0)) {
    FUN_100ab1816(*(long *)(param_1 + 0x1c0),*(long *)(param_1 + 400) + 0x230);
  }
  if ((*(long *)(param_1 + 0x1c8) != 0) && (*(long *)(param_1 + 0x198) != 0)) {
    FUN_100ab1816(*(long *)(param_1 + 0x1c8),*(long *)(param_1 + 0x198) + 0x230);
  }
LAB_1009f2d84:
  lVar3 = *(long *)(param_1 + 0x308);
  if (lVar3 != 0) {
    if (*(long *)(lVar3 + -8) != 0) {
      lVar7 = *(long *)(lVar3 + -8) * 0x98;
      do {
        pvVar1 = (void *)(lVar3 + -0x80 + lVar7);
        pvVar4 = *(void **)((long)pvVar1 + -0x10);
        if (pvVar1 != pvVar4) {
          _free(pvVar4);
        }
        lVar7 = lVar7 + -0x98;
      } while (lVar7 != 0);
    }
    operator_delete__((void *)(lVar3 + -8));
    *(undefined8 *)(param_1 + 0x308) = 0;
  }
  *(undefined8 *)(param_1 + 0x180) = 0;
  FUN_10092978e();
  return;
}

