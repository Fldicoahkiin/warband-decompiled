// hkString::findAllOccurrences(char const*, char const*, hkArray<int, hkContainerHeapAllocator>&, hkString::ReplaceType)  Linux 0x10ff820

/* hkString::findAllOccurrences(char const*, char const*, hkArray<int, hkContainerHeapAllocator>&,
   hkString::ReplaceType) */

undefined8 hkString::findAllOccurrences(char *param_1,char *param_2,long *param_3,int param_4)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  undefined8 uVar4;
  
  sVar2 = strlen(param_2);
  lVar3 = strStr(param_1,param_2);
  if (param_4 == 0) {
    if (lVar3 == 0) {
      return 0;
    }
    uVar1 = *(uint *)(param_3 + 1);
    if (uVar1 == (*(uint *)((long)param_3 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,4);
      uVar1 = *(uint *)(param_3 + 1);
    }
    *(int *)(*param_3 + (long)(int)uVar1 * 4) = (int)lVar3 - (int)param_1;
    uVar4 = 1;
    *(int *)(param_3 + 1) = (int)param_3[1] + 1;
  }
  else {
    uVar4 = 0;
    while (lVar3 != 0) {
      uVar1 = *(uint *)(param_3 + 1);
      if (uVar1 == (*(uint *)((long)param_3 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,4)
        ;
        uVar1 = *(uint *)(param_3 + 1);
      }
      *(int *)(*param_3 + (long)(int)uVar1 * 4) = (int)lVar3 - (int)param_1;
      *(int *)(param_3 + 1) = (int)param_3[1] + 1;
      lVar3 = strStr((char *)(lVar3 + sVar2),param_2);
      uVar4 = 1;
    }
  }
  return uVar4;
}

