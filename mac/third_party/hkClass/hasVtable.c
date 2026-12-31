// hkClass::hasVtable() const  macOS 0x10080e780

bool FUN_10080e780(long param_1)

{
  long lVar1;
  
  do {
    lVar1 = param_1;
    param_1 = *(long *)(lVar1 + 8);
  } while (param_1 != 0);
  return *(int *)(lVar1 + 0x14) != 0;
}

