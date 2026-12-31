// rglScene::clear_entities_lights_particles()  macOS 0x100a472a0

void FUN_100a472a0(long param_1)

{
  void *pvVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0x110);
  plVar5 = *(long **)(param_1 + 0xe0);
  plVar2 = *(long **)(param_1 + 0xe8);
  if (plVar5 < plVar2) {
    do {
      *(undefined8 *)(*plVar5 + 400) = 0;
      if ((long *)*plVar5 != (long *)0x0) {
        (**(code **)(*(long *)*plVar5 + 8))();
        plVar2 = *(long **)(param_1 + 0xe8);
      }
      plVar5 = plVar5 + 1;
    } while (plVar5 < plVar2);
    plVar5 = *(long **)(param_1 + 0xe0);
  }
  if (plVar2 != plVar5) {
    *(long **)(param_1 + 0xe8) = plVar5;
  }
  plVar5 = *(long **)(param_1 + 0xf8);
  plVar2 = *(long **)(param_1 + 0x100);
  if (plVar5 < plVar2) {
    do {
      *(undefined8 *)(*plVar5 + 400) = 0;
      if ((long *)*plVar5 != (long *)0x0) {
        (**(code **)(*(long *)*plVar5 + 8))();
        plVar2 = *(long **)(param_1 + 0x100);
      }
      plVar5 = plVar5 + 1;
    } while (plVar5 < plVar2);
    plVar5 = *(long **)(param_1 + 0xf8);
  }
  if (plVar2 != plVar5) {
    *(long **)(param_1 + 0x100) = plVar5;
  }
  lVar3 = *(long *)(param_1 + 0x140);
  lVar4 = *(long *)(param_1 + 0x148);
  if (lVar4 != lVar3) {
    uVar6 = 0;
    do {
      pvVar1 = *(void **)(lVar3 + uVar6 * 8);
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
        lVar3 = *(long *)(param_1 + 0x140);
        lVar4 = *(long *)(param_1 + 0x148);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (ulong)(lVar4 - lVar3 >> 3));
    if (lVar4 != lVar3) {
      *(long *)(param_1 + 0x148) = lVar3;
    }
  }
  lVar3 = *(long *)(param_1 + 0x158);
  lVar4 = *(long *)(param_1 + 0x160);
  if (lVar4 != lVar3) {
    uVar6 = 0;
    do {
      plVar5 = *(long **)(lVar3 + uVar6 * 8);
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 8))();
        lVar3 = *(long *)(param_1 + 0x158);
        lVar4 = *(long *)(param_1 + 0x160);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (ulong)(lVar4 - lVar3 >> 3));
  }
  FUN_1008dd2e4(param_1 + 0x158,0);
  FUN_100a47432(param_1);
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0x128) = 1;
  return;
}

