// FUN_100911afc  macOS 0x100911afc

void FUN_100911afc(long param_1,undefined4 *param_2)

{
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = *param_2;
  FUN_100911d50();
  return;
}

