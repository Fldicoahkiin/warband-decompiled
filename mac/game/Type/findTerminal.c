// hkTypeManager::Type::findTerminal()  macOS 0x100851060

long FUN_100851060(long param_1)

{
  long lVar1;
  
  do {
    lVar1 = param_1;
    param_1 = *(long *)(param_1 + 8);
  } while (param_1 != 0);
  return lVar1;
}

