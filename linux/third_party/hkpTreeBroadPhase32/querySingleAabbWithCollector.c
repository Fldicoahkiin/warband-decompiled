// hkpTreeBroadPhase32::querySingleAabbWithCollector(hkAabb const&, hkpBroadPhaseCastCollector*) const  Linux 0x1301db0

/* hkpTreeBroadPhase32::querySingleAabbWithCollector(hkAabb const&, hkpBroadPhaseCastCollector*)
   const */

void __thiscall
hkpTreeBroadPhase32::querySingleAabbWithCollector
          (hkpTreeBroadPhase32 *this,hkAabb *param_1,hkpBroadPhaseCastCollector *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long local_38;
  int local_30;
  int local_2c;
  
  if (*(long **)(this + 400) == (long *)0x0) {
    local_38 = 0;
    local_30 = 0;
    local_2c = -0x80000000;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,0x20,0x10);
    lVar3 = 0;
    querySingleAabb(this,param_1,(hkpBroadPhaseHandle *)0x0,(hkArray *)&local_38);
    iVar2 = 0;
    if (0 < local_30) {
      do {
        iVar2 = iVar2 + 1;
        puVar1 = (undefined8 *)(local_38 + 8 + lVar3);
        lVar3 = lVar3 + 0x10;
        (**(code **)(*(long *)param_2 + 0x10))(param_2,*puVar1,0);
      } while (iVar2 < local_30);
    }
    local_30 = 0;
    if (-1 < local_2c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 4);
    }
  }
  else {
    (**(code **)(**(long **)(this + 400) + 0xb0))();
  }
  return;
}

