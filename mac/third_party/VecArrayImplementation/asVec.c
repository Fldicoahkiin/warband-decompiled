// VecArrayImplementation::asVec(int) const  macOS 0x10086cab0

long FUN_10086cab0(long param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_100851040(*(undefined8 *)(param_1 + 0x28));
  return (long)(iVar1 * param_2) * 4 + *(long *)(param_1 + 0x10);
}

