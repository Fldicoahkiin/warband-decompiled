// FUN_10083caf0  macOS 0x10083caf0

undefined8 FUN_10083caf0(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  
  cVar1 = FUN_1008062a0(0x3727c5ac,param_1 + 0x30);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1008062a0(0x3727c5ac,param_1 + 0x60);
  }
  return uVar2;
}

