// hkStringPtr::~hkStringPtr()  macOS 0x100816c10

void FUN_100816c10(ulong *param_1)

{
  ulong uVar1;
  void *pvVar2;
  
  uVar1 = *param_1;
  if (1 < uVar1) {
    if ((uVar1 & 1) != 0) {
      pvVar2 = _pthread_getspecific(DAT_103b88b88);
      FUN_1008060e0(*(undefined8 *)((long)pvVar2 + 0x58),uVar1 - 1);
    }
    *param_1 = 0;
  }
  return;
}

