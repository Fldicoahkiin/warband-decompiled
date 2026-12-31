// hkString::strFree(char*)  macOS 0x10080c440

void FUN_10080c440(undefined8 param_1)

{
  void *pvVar1;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  FUN_1008060e0(*(undefined8 *)((long)pvVar1 + 0x58),param_1);
  return;
}

