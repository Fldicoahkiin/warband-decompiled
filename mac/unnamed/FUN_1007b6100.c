// FUN_1007b6100  macOS 0x1007b6100

bool FUN_1007b6100(long param_1)

{
  char cVar1;
  bool bVar2;
  
  bVar2 = true;
  if (*(long **)(param_1 + 0x40) != (long *)0x0) {
    cVar1 = (**(code **)(**(long **)(param_1 + 0x40) + 0x40))();
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}

