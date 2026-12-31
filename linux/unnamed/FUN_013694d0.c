// FUN_013694d0  Linux 0x13694d0

void FUN_013694d0(int *param_1,undefined8 param_2,char param_3,undefined8 param_4,long *param_5)

{
  uint uVar1;
  
  if ((param_3 != '\0') && (*param_1 == 0)) {
    uVar1 = *(uint *)(param_5 + 1);
    if (uVar1 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,8);
      uVar1 = *(uint *)(param_5 + 1);
    }
    *(int **)(*param_5 + (long)(int)uVar1 * 8) = param_1;
    *(int *)(param_5 + 1) = (int)param_5[1] + 1;
  }
  return;
}

