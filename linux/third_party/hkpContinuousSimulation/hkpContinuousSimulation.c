// hkpContinuousSimulation::hkpContinuousSimulation(hkpWorld*)  Linux 0x124f330

/* hkpContinuousSimulation::hkpContinuousSimulation(hkpWorld*) */

void __thiscall
hkpContinuousSimulation::hkpContinuousSimulation(hkpContinuousSimulation *this,hkpWorld *param_1)

{
  int iVar1;
  hkpDefaultToiResourceMgr *this_00;
  int iVar2;
  undefined8 *in_FS_OFFSET;
  
  hkpSimulation::hkpSimulation((hkpSimulation *)this,param_1);
  this[0x18] = (hkpContinuousSimulation)0x1;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined ***)this = &PTR__hkpContinuousSimulation_019c8bb0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0xffffffff;
  this_00 = (hkpDefaultToiResourceMgr *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x18);
  hkpDefaultToiResourceMgr::hkpDefaultToiResourceMgr(this_00);
  *(hkpDefaultToiResourceMgr **)(this + 0x60) = this_00;
  *(undefined4 *)(this + 0x68) = 0;
  iVar2 = *(int *)(param_1 + 0x424);
  if ((int)(*(uint *)(this + 0x4c) & 0x3fffffff) < iVar2) {
    iVar1 = (*(uint *)(this + 0x4c) & 0x3fffffff) * 2;
    if (iVar2 <= iVar1) {
      iVar2 = iVar1;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x40,iVar2,0x80);
  }
  return;
}

