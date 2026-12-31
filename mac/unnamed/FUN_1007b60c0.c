// FUN_1007b60c0  macOS 0x1007b60c0

bool FUN_1007b60c0(long param_1)

{
  char cVar1;
  bool bVar2;
  
  bVar2 = true;
  if (*(long **)(param_1 + 0x58) != (long *)0x0) {
    cVar1 = (**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}

