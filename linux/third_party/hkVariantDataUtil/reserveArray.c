// hkVariantDataUtil::reserveArray(void*, hkClassMember::Type, hkClass const*, int)  Linux 0x11043d0

/* hkVariantDataUtil::reserveArray(void*, hkClassMember::Type, hkClass const*, int) */

undefined8
hkVariantDataUtil::reserveArray
          (undefined8 *param_1,undefined4 param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = calcElementSize(param_2,param_3);
  hkArrayUtil::_reserve
            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,param_4,iVar1);
  return *param_1;
}

