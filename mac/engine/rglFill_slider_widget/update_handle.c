// rglFill_slider_widget::update_handle()  macOS 0x100ae9ee6

void FUN_100ae9ee6(long param_1)

{
  undefined8 uVar1;
  float fVar2;
  undefined8 local_28;
  undefined8 local_20;
  
  if (*(long **)(param_1 + 0x1e0) != (long *)0x0) {
    if ((*(float *)(param_1 + 0x334) == *(float *)(param_1 + 0x304)) &&
       (!NAN(*(float *)(param_1 + 0x334)) && !NAN(*(float *)(param_1 + 0x304)))) {
      return;
    }
    (**(code **)(**(long **)(param_1 + 0x1e0) + 8))();
  }
  if (*(long *)(param_1 + 0x328) != 0) {
    uVar1 = FUN_1008d7db0();
    *(undefined8 *)(param_1 + 0x1e0) = uVar1;
    local_20 = *(undefined8 *)(param_1 + 0x340);
    local_28 = *(undefined8 *)(param_1 + 0x338);
    fVar2 = 1.0 / *(float *)(param_1 + 0x1b4);
    *(float *)((long)&local_28 + (ulong)*(uint *)(param_1 + 0x314) * 4) =
         (fVar2 * *(float *)(param_1 + 0x318) +
         (fVar2 * -2.0 * *(float *)(param_1 + 0x318) + 1.0) *
         ((*(float *)(param_1 + 0x304) - *(float *)(param_1 + 0x308)) /
         (*(float *)(param_1 + 0x30c) - *(float *)(param_1 + 0x308)))) *
         *(float *)((long)&local_28 + (ulong)*(uint *)(param_1 + 0x314) * 4);
    FUN_100901314(uVar1,&local_28,0);
    *(uint *)(*(long *)(param_1 + 0x1e0) + 0x164) =
         *(uint *)(*(long *)(param_1 + 0x1e0) + 0x164) & 0xffffff | *(uint *)(param_1 + 0x348);
    *(float *)(param_1 + 0x318) = *(float *)(param_1 + 0x338) * 0.008 * 0.642 * 4.0;
  }
  *(undefined4 *)(param_1 + 0x334) = *(undefined4 *)(param_1 + 0x304);
  return;
}

