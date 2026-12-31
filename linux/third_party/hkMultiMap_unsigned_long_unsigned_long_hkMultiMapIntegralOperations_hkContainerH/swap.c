// hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator>::swap(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator>&)  Linux 0x138a6c0

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations,
   hkContainerHeapAllocator>::swap(hkMultiMap<unsigned long, unsigned long,
   hkMultiMapIntegralOperations, hkContainerHeapAllocator>&) */

void __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>::swap
          (hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>
           *this,hkMultiMap *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = *(undefined8 *)this;
  uVar1 = *(undefined4 *)(this + 8);
  uVar2 = *(undefined4 *)(this + 0xc);
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined8 *)param_1 = uVar3;
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  return;
}

