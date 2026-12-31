// ArrayArrayImplementation::asArray(int) const  macOS 0x10086d130

void FUN_10086d130(long param_1,int param_2)

{
  long lVar1;
  
  if (*(long *)(*(long *)(param_1 + 0x10) + (long)param_2 * 8) == 0) {
    lVar1 = FUN_100866360(*(undefined8 *)(param_1 + 0x20),
                          *(undefined8 *)(*(long *)(param_1 + 0x28) + 8),0);
    *(int *)(lVar1 + 0xc) = *(int *)(lVar1 + 0xc) + 1;
    *(long *)(*(long *)(param_1 + 0x10) + (long)param_2 * 8) = lVar1;
  }
  return;
}

