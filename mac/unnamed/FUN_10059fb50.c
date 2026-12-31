// FUN_10059fb50  macOS 0x10059fb50

void FUN_10059fb50(long param_1,undefined8 param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  FUN_1008060e0(*(undefined8 *)((long)pvVar1 + 0x58),uVar2);
  uVar2 = FUN_10080c460(param_2);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  return;
}

