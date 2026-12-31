// hkMemoryAllocator::bufRealloc(void*, int, int&)  macOS 0x1007f4d00

long FUN_1007f4d00(long *param_1,undefined8 param_2,int param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  
  lVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_4);
  if (lVar1 != 0) {
    iVar2 = *param_4;
    if (param_3 < *param_4) {
      iVar2 = param_3;
    }
    FUN_10080efd0(lVar1,param_2,iVar2);
  }
  (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3);
  return lVar1;
}

