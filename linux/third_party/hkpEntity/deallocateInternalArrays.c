// hkpEntity::deallocateInternalArrays()  Linux 0x1253410

/* hkpEntity::deallocateInternalArrays() */

void __thiscall hkpEntity::deallocateInternalArrays(hkpEntity *this)

{
  long lVar1;
  undefined8 *puVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *in_FS_OFFSET;
  
  plVar6 = (long *)(*(ulong *)(this + 0xd8) & 0xfffffffffffffffe);
  if (plVar6 != (long *)0x0) {
    removeContactListener(this,(hkpContactListener *)(plVar6 + 2));
    (**(code **)(*plVar6 + 8))(plVar6);
    *(undefined8 *)(this + 0xd8) = 0;
  }
  if (*(int *)(this + 0x98) == 0) {
    *(undefined4 *)(this + 0x98) = 0;
    if (-1 < *(int *)(this + 0x9c)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x90),
                 *(int *)(this + 0x9c) << 4);
    }
    *(undefined8 *)(this + 0x90) = 0;
    *(undefined4 *)(this + 0x9c) = 0x80000000;
  }
  if (*(short *)(this + 0x100) == 0) {
    if (-1 < (short)*(ushort *)(this + 0x102)) {
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(undefined8 *)(this + 0xf8),
                 (*(ushort *)(this + 0x102) & 0x3fff) * 0x50);
    }
    *(undefined2 *)(this + 0x100) = 0;
    *(undefined8 *)(this + 0xf8) = 0;
    *(ushort *)(this + 0x102) = *(ushort *)(this + 0x102) & 0x4000 | 0x8000;
  }
  if (*(int *)(this + 0x110) == 0) {
    *(undefined4 *)(this + 0x110) = 0;
    if (-1 < *(int *)(this + 0x114)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x108),
                 *(int *)(this + 0x114) << 3);
    }
    *(undefined8 *)(this + 0x108) = 0;
    *(undefined4 *)(this + 0x114) = 0x80000000;
  }
  if (*(int *)(this + 0x120) == 0) {
    *(undefined4 *)(this + 0x120) = 0;
    if (-1 < (int)*(uint *)(this + 0x124)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x118),
                 *(uint *)(this + 0x124) & 0x3fffffff);
    }
    *(undefined8 *)(this + 0x118) = 0;
    *(undefined4 *)(this + 0x124) = 0x80000000;
  }
  plVar6 = *(long **)(this + 0x290);
  if (*(ushort *)(this + 0x298) == 0) {
LAB_012534c0:
    if (-1 < (short)*(ushort *)(this + 0x29a)) {
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),plVar6,
                 (*(ushort *)(this + 0x29a) & 0x3fff) << 3);
    }
    *(undefined2 *)(this + 0x298) = 0;
    *(undefined8 *)(this + 0x290) = 0;
    *(ushort *)(this + 0x29a) = *(ushort *)(this + 0x29a) & 0x4000 | 0x8000;
  }
  else if (*plVar6 == 0) {
    plVar4 = plVar6 + 1;
    do {
      if (plVar4 == plVar6 + 1 + (*(ushort *)(this + 0x298) - 1)) goto LAB_012534c0;
      lVar1 = *plVar4;
      plVar4 = plVar4 + 1;
    } while (lVar1 == 0);
  }
  plVar6 = *(long **)(this + 0x2b8);
  if (plVar6 != (long *)0x0) {
    plVar4 = (long *)*plVar6;
    if (*(ushort *)(plVar6 + 1) == 0) {
LAB_01253574:
      if (-1 < (short)*(ushort *)((long)plVar6 + 10)) {
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),plVar4,
                   (*(ushort *)((long)plVar6 + 10) & 0x3fff) << 3);
      }
      *plVar6 = 0;
      *(undefined2 *)(plVar6 + 1) = 0;
      *(ushort *)((long)plVar6 + 10) = *(ushort *)((long)plVar6 + 10) & 0x4000 | 0x8000;
      plVar6 = *(long **)(this + 0x2b8);
      if (plVar6 == (long *)0x0) goto LAB_01253725;
      bVar3 = false;
    }
    else {
      if (*plVar4 == 0) {
        plVar5 = plVar4 + 1;
        do {
          if (plVar5 == plVar4 + 1 + (*(ushort *)(plVar6 + 1) - 1)) goto LAB_01253574;
          lVar1 = *plVar5;
          plVar5 = plVar5 + 1;
        } while (lVar1 == 0);
      }
      bVar3 = true;
    }
    plVar4 = (long *)plVar6[2];
    if (*(ushort *)(plVar6 + 3) != 0) {
      if (*plVar4 == 0) {
        plVar5 = plVar4 + 1;
        do {
          if (plVar5 == plVar4 + 1 + (*(ushort *)(plVar6 + 3) - 1)) goto LAB_0125361c;
          lVar1 = *plVar5;
          plVar5 = plVar5 + 1;
        } while (lVar1 == 0);
      }
      goto LAB_01253730;
    }
LAB_0125361c:
    if (-1 < (short)*(ushort *)((long)plVar6 + 0x1a)) {
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),plVar4,
                 (*(ushort *)((long)plVar6 + 0x1a) & 0x3fff) << 3);
    }
    plVar6[2] = 0;
    *(undefined2 *)(plVar6 + 3) = 0;
    *(ushort *)((long)plVar6 + 0x1a) = *(ushort *)((long)plVar6 + 0x1a) & 0x4000 | 0x8000;
    if (bVar3) goto LAB_01253730;
    puVar2 = *(undefined8 **)(this + 0x2b8);
    if (puVar2 != (undefined8 *)0x0) {
      if (-1 < (short)*(ushort *)((long)puVar2 + 0x1a)) {
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar2[2],
                   (*(ushort *)((long)puVar2 + 0x1a) & 0x3fff) << 3);
      }
      if (-1 < (short)*(ushort *)((long)puVar2 + 10)) {
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*puVar2,
                   (*(ushort *)((long)puVar2 + 10) & 0x3fff) << 3);
      }
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar2,0x20);
    }
  }
LAB_01253725:
  *(undefined8 *)(this + 0x2b8) = 0;
LAB_01253730:
  if (*(short *)(this + 0x2a8) != 0) {
    return;
  }
  if (-1 < (short)*(ushort *)(this + 0x2aa)) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(undefined8 *)(this + 0x2a0),
               (*(ushort *)(this + 0x2aa) & 0x3fff) << 3);
  }
  *(undefined2 *)(this + 0x2a8) = 0;
  *(undefined8 *)(this + 0x2a0) = 0;
  *(ushort *)(this + 0x2aa) = *(ushort *)(this + 0x2aa) & 0x4000 | 0x8000;
  return;
}

