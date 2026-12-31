// hkMemoryStreamReader::~hkMemoryStreamReader()  macOS 0x1007fb010

void FUN_1007fb010(undefined8 *param_1)

{
  undefined8 uVar1;
  void *pvVar2;
  
  *param_1 = &PTR_FUN_100dbb2e0;
  if (*(uint *)(param_1 + 4) < 2) {
    uVar1 = param_1[2];
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    FUN_1008060e0(*(undefined8 *)((long)pvVar2 + 0x58),uVar1);
    return;
  }
  return;
}

