// hkBaseSystem::initSingletons()  Linux 0x10f3170

/* hkBaseSystem::initSingletons() */

void hkBaseSystem::initSingletons(void)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  long local_38;
  uint local_30;
  uint local_2c;
  
  plVar5 = &hkSingletonInitNode::m_head;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0x80000000;
  lVar6 = hkSingletonInitNode::m_head;
  if (hkSingletonInitNode::m_head == 0) {
    uVar1 = 0;
    goto LAB_010f31f4;
  }
  do {
    if ((**(long **)(lVar6 + 0x18) == 0) && (*(code **)(lVar6 + 8) != (code *)0x0)) {
      lVar2 = (**(code **)(lVar6 + 8))();
      if (lVar2 == 0) {
        if (local_30 == (local_2c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_38,8);
        }
        *(long *)(local_38 + (long)(int)local_30 * 8) = lVar6;
        local_30 = local_30 + 1;
        lVar6 = *(long *)(lVar6 + 0x10);
        *(undefined8 *)(*plVar5 + 0x10) = 0;
        *plVar5 = lVar6;
      }
      else {
        plVar5 = (long *)(lVar6 + 0x10);
        **(long **)(lVar6 + 0x18) = lVar2;
        lVar6 = *(long *)(lVar6 + 0x10);
      }
    }
    else {
      plVar5 = (long *)(lVar6 + 0x10);
      lVar6 = *(long *)(lVar6 + 0x10);
    }
  } while (lVar6 != 0);
  do {
    uVar1 = local_30;
LAB_010f31f4:
    do {
      if (uVar1 == 0) {
        local_30 = 0;
        if (-1 < (int)local_2c) {
          (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                    (&hkContainerTempAllocator::s_alloc,local_38,local_2c << 3);
        }
        return;
      }
      uVar4 = uVar1 - 1;
    } while ((int)uVar4 < 0);
    lVar6 = (long)(int)uVar4 << 3;
    do {
      lVar2 = *(long *)(local_38 + lVar6);
      lVar3 = (**(code **)(lVar2 + 8))();
      if (lVar3 != 0) {
        **(long **)(lVar2 + 0x18) = lVar3;
        *plVar5 = lVar2;
        plVar5 = (long *)(lVar2 + 0x10);
        local_30 = local_30 - 1;
        if (uVar4 != local_30) {
          *(undefined8 *)(local_38 + lVar6) = *(undefined8 *)(local_38 + (long)(int)local_30 * 8);
        }
      }
      uVar4 = uVar4 - 1;
      lVar6 = lVar6 + -8;
    } while (uVar4 != 0xffffffff);
  } while( true );
}

