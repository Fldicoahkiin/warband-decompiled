// FUN_100801090  macOS 0x100801090

void FUN_100801090(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  *param_1 = &PTR_FUN_100dbb940;
  param_1[1] = &PTR_FUN_100dbba00;
  puVar2 = (undefined8 *)param_1[0x30];
  while (puVar2 != param_1 + 0x2f) {
    puVar1 = (undefined8 *)puVar2[1];
    (**(code **)(*(long *)param_1[0x2c] + 0x28))
              ((long *)param_1[0x2c],puVar2,*(undefined4 *)((long)puVar2 + 0x14));
    puVar2 = puVar1;
  }
  FUN_1007f4cd0(param_1 + 0x27);
  FUN_1007f4cd0(param_1);
  return;
}

