// FUN_100835040  macOS 0x100835040

undefined8 FUN_100835040(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  
  cVar1 = FUN_1008062a0(0x3727c5ac,param_1 + 0x30);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1008062a0(0x3727c5ac,param_1 + 0x70);
  }
  return uVar2;
}

