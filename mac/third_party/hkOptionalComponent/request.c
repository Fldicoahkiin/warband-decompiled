// hkOptionalComponent::request()  macOS 0x1007f1320

void FUN_1007f1320(long param_1)

{
  *(undefined1 *)(param_1 + 0x29) = 1;
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))();
  }
  if (*(undefined8 **)(param_1 + 0x18) != (undefined8 *)0x0) {
    **(undefined8 **)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x20);
  }
  return;
}

