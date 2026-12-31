// rglContainer_widget::clear_events()  macOS 0x100936d00

void FUN_100936d00(long param_1)

{
  undefined8 *puVar1;
  
  for (puVar1 = *(undefined8 **)(param_1 + 0x3b0); puVar1 != *(undefined8 **)(param_1 + 0x3b8);
      puVar1 = puVar1 + 1) {
    (**(code **)(*(long *)*puVar1 + 0xb0))();
  }
  return;
}

