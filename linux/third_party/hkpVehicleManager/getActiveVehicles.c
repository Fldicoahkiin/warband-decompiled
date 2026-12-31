// hkpVehicleManager::getActiveVehicles(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&) const  Linux 0x133ddc0

/* hkpVehicleManager::getActiveVehicles(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)
   const */

void __thiscall hkpVehicleManager::getActiveVehicles(hkpVehicleManager *this,hkArray *param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  
  lVar5 = 0;
  if (0 < *(int *)(this + 0x18)) {
    do {
      while( true ) {
        lVar2 = *(long *)(*(long *)(this + 0x10) + lVar5 * 8);
        cVar4 = hkpEntity::isActive(*(hkpEntity **)(lVar2 + 0x30));
        iVar3 = (int)lVar5;
        if (cVar4 == '\0') break;
        uVar1 = *(uint *)(param_1 + 8);
        if (uVar1 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,8);
          uVar1 = *(uint *)(param_1 + 8);
        }
        *(long *)(*(long *)param_1 + (long)(int)uVar1 * 8) = lVar2;
        lVar5 = lVar5 + 1;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        if (*(int *)(this + 0x18) <= iVar3 + 1) {
          return;
        }
      }
      lVar5 = lVar5 + 1;
    } while (iVar3 + 1 < *(int *)(this + 0x18));
  }
  return;
}

