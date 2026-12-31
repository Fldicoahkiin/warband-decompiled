// FUN_100834ea0  macOS 0x100834ea0

undefined8 FUN_100834ea0(long param_1)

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

