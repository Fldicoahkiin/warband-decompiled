// rglScrollable_widget::do_updates_for_size_change()  macOS 0x100937642

void FUN_100937642(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  float fVar6;
  
  (**(code **)(*(long *)param_1[0x106] + 0xf0))();
  (**(code **)(*param_1 + 0xf0))(param_1);
  lVar4 = param_1[0x106];
  if (1 < (ulong)(*(long *)(lVar4 + 0x3b8) - *(long *)(lVar4 + 0x3b0) >> 3)) {
    uVar3 = 1;
    do {
      lVar1 = *(long *)(*(long *)(lVar4 + 0x3b0) + uVar3 * 8);
      fVar6 = *(float *)(lVar1 + 0x1ac) + *(float *)(lVar1 + 0x1b4);
      if (fVar6 <= *(float *)(lVar4 + 0x1b4)) {
        fVar6 = *(float *)(lVar4 + 0x1b4);
      }
      *(float *)(lVar4 + 0x1b4) = fVar6;
      lVar4 = param_1[0x106];
      lVar1 = *(long *)(*(long *)(lVar4 + 0x3b0) + uVar3 * 8);
      fVar6 = *(float *)(lVar1 + 0x1b0) + *(float *)(lVar1 + 0x1b8);
      if (fVar6 <= *(float *)(lVar4 + 0x1b8)) {
        fVar6 = *(float *)(lVar4 + 0x1b8);
      }
      *(float *)(lVar4 + 0x1b8) = fVar6;
      uVar3 = uVar3 + 1;
      lVar4 = param_1[0x106];
    } while (uVar3 < (ulong)(*(long *)(lVar4 + 0x3b8) - *(long *)(lVar4 + 0x3b0) >> 3));
  }
  plVar2 = (long *)param_1[0x104];
  fVar6 = *(float *)((long)param_1 + 0x1a4) + *(float *)((long)param_1 + 0x1b4) + 0.01;
  lVar4 = param_1[0x35];
  *(float *)((long)plVar2 + 0x1ac) = fVar6;
  *(int *)(plVar2 + 0x36) = (int)lVar4;
  plVar5 = (long *)plVar2[0x5d];
  if (plVar5 == (long *)0x0) {
    *(float *)((long)plVar2 + 0x1a4) = fVar6;
    *(int *)(plVar2 + 0x35) = (int)lVar4;
  }
  else {
    (**(code **)(*plVar5 + 0xe0))(plVar5,plVar2);
  }
  (**(code **)(*plVar2 + 0xe8))(plVar2);
  FUN_10093563c(param_1);
  plVar2 = (long *)param_1[0x106];
  if (*(float *)(param_1 + 0x37) <= *(float *)(plVar2 + 0x37)) {
    *(undefined8 *)((long)plVar2 + 0x1ac) = 0;
    plVar5 = (long *)plVar2[0x5d];
    if (plVar5 == (long *)0x0) {
      *(undefined8 *)((long)plVar2 + 0x1a4) = 0;
      goto LAB_100937873;
    }
  }
  else {
    lVar4 = (ulong)(uint)(*(float *)(param_1 + 0x37) - *(float *)(plVar2 + 0x37)) << 0x20;
    *(long *)((long)plVar2 + 0x1ac) = lVar4;
    plVar5 = (long *)plVar2[0x5d];
    if (plVar5 == (long *)0x0) {
      *(long *)((long)plVar2 + 0x1a4) = lVar4;
      goto LAB_100937873;
    }
  }
  (**(code **)(*plVar5 + 0xe0))(plVar5,plVar2);
LAB_100937873:
  (**(code **)(*plVar2 + 0xe8))(plVar2);
  return;
}

