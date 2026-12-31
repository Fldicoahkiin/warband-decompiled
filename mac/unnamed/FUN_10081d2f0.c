// FUN_10081d2f0  macOS 0x10081d2f0

bool FUN_10081d2f0(long param_1)

{
  char cVar1;
  bool bVar2;
  
  bVar2 = true;
  if (*(long **)(param_1 + 0x50) != (long *)0x0) {
    cVar1 = (**(code **)(**(long **)(param_1 + 0x50) + 0x40))();
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}

