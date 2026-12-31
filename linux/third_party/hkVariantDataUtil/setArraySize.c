// hkVariantDataUtil::setArraySize(hkTypeInfoRegistry const*, void*, hkClassMember::Type, hkClass const*, int)  Linux 0x11042c0

/* hkVariantDataUtil::setArraySize(hkTypeInfoRegistry const*, void*, hkClassMember::Type, hkClass
   const*, int) */

long hkVariantDataUtil::setArraySize
               (undefined8 param_1,long *param_2,undefined4 param_3,undefined8 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_2[1];
  if (iVar1 != param_5) {
    iVar2 = calcElementSize(param_3,param_4);
    if (param_5 < (int)param_2[1]) {
      deleteArray(param_1,param_3,param_4,(long)(param_5 * iVar2) + *param_2,iVar1 - param_5);
    }
    else {
      if ((int)(*(uint *)((long)param_2 + 0xc) & 0x3fffffff) < param_5) {
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,param_5,iVar2);
      }
      newArray(param_1,param_3,param_4,(long)(iVar1 * iVar2) + *param_2,param_5 - iVar1);
    }
    *(int *)(param_2 + 1) = param_5;
  }
  return *param_2;
}

