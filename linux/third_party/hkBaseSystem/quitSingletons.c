// hkBaseSystem::quitSingletons()  Linux 0x10f32f0

/* hkBaseSystem::quitSingletons() */

void hkBaseSystem::quitSingletons(void)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined1 *local_428;
  uint local_420;
  uint local_41c;
  undefined1 local_418 [1032];
  
  local_428 = local_418;
  local_420 = 0;
  local_41c = 0x80000080;
  if (hkSingletonInitNode::m_head != 0) {
    uVar4 = 0;
    lVar3 = hkSingletonInitNode::m_head;
    do {
      if ((**(long **)(lVar3 + 0x18) != 0) && (*(long *)(lVar3 + 8) != 0)) {
        if ((local_41c & 0x3fffffff) == uVar4) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_428,8);
          uVar4 = local_420;
        }
        *(long *)(local_428 + (long)(int)uVar4 * 8) = lVar3;
        uVar4 = local_420 + 1;
        local_420 = uVar4;
      }
      lVar3 = *(long *)(lVar3 + 0x10);
    } while (lVar3 != 0);
    iVar5 = uVar4 - 1;
    if (-1 < iVar5) {
      lVar3 = (long)iVar5 << 3;
      do {
        plVar2 = *(long **)(*(long *)(local_428 + lVar3) + 0x18);
        plVar1 = (long *)*plVar2;
        if (*(short *)((long)plVar1 + 10) != 0) {
          do {
            uVar4 = *(uint *)(plVar1 + 1);
            LOCK();
            bVar6 = uVar4 == *(uint *)(plVar1 + 1);
            if (bVar6) {
              *(uint *)(plVar1 + 1) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar6);
          if ((short)(uVar4 - 1) == 0) {
            (**(code **)(*plVar1 + 0x20))();
          }
          plVar2 = *(long **)(*(long *)(local_428 + lVar3) + 0x18);
        }
        iVar5 = iVar5 + -1;
        lVar3 = lVar3 + -8;
        *plVar2 = 0;
      } while (iVar5 != -1);
    }
  }
  local_420 = 0;
  if (-1 < (int)local_41c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_428,local_41c * 8);
  }
  return;
}

