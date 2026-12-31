// FUN_100801100  macOS 0x100801100

void FUN_100801100(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  param_1[-1] = &PTR_FUN_100dbb940;
  *param_1 = &PTR_FUN_100dbba00;
  puVar2 = (undefined8 *)param_1[0x2f];
  while (puVar2 != param_1 + 0x2e) {
    puVar1 = (undefined8 *)puVar2[1];
    (**(code **)(*(long *)param_1[0x2b] + 0x28))
              ((long *)param_1[0x2b],puVar2,*(undefined4 *)((long)puVar2 + 0x14));
    puVar2 = puVar1;
  }
  FUN_1007f4cd0(param_1 + 0x26);
  FUN_1007f4cd0(param_1 + -1);
  return;
}

