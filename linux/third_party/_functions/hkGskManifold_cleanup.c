// _hkGskManifold_cleanup  Linux 0x12c6560

void hkGskManifold_cleanup(undefined1 *param_1,long *param_2,undefined8 param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  
  uVar1 = 0;
  puVar2 = param_1;
  if (param_1[2] != '\0') {
    do {
      if (*(short *)(puVar2 + 6) != -1) {
        (**(code **)(*param_2 + 0x38))(param_2,*(short *)(puVar2 + 6),param_3);
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 8;
    } while (uVar1 < (byte)param_1[2]);
  }
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

