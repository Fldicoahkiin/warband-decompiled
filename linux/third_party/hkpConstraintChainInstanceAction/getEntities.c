// hkpConstraintChainInstanceAction::getEntities(hkArray<hkpEntity*, hkContainerHeapAllocator>&)  Linux 0x1285930

/* hkpConstraintChainInstanceAction::getEntities(hkArray<hkpEntity*, hkContainerHeapAllocator>&) */

void __thiscall
hkpConstraintChainInstanceAction::getEntities
          (hkpConstraintChainInstanceAction *this,hkArray *param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int local_1c;
  
  lVar2 = *(long *)(this + 0x30);
  uVar1 = *(uint *)(param_1 + 0xc);
  local_1c = *(int *)(lVar2 + 0x78);
  if ((int)(uVar1 & 0x3fffffff) < local_1c) {
    if (-1 < (int)uVar1) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)param_1,uVar1 << 3);
      local_1c = *(int *)(lVar2 + 0x78);
    }
    local_1c = local_1c << 3;
    lVar3 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,&local_1c);
    *(long *)param_1 = lVar3;
    if (local_1c < 0) {
      local_1c = local_1c + 7;
    }
    *(int *)(param_1 + 0xc) = local_1c >> 3;
    local_1c = *(int *)(lVar2 + 0x78);
  }
  else {
    lVar3 = *(long *)param_1;
  }
  *(int *)(param_1 + 8) = local_1c;
  lVar4 = 0;
  lVar2 = *(long *)(lVar2 + 0x70);
  if (0 < local_1c) {
    do {
      *(undefined8 *)(lVar3 + lVar4 * 8) = *(undefined8 *)(lVar2 + lVar4 * 8);
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < local_1c);
  }
  return;
}

