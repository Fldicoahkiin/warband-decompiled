// hkBinaryPackfileReader::getPackfileData() const  Linux 0x11c5af0

/* hkBinaryPackfileReader::getPackfileData() const */

undefined8 __thiscall hkBinaryPackfileReader::getPackfileData(hkBinaryPackfileReader *this)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  hkClassNameRegistry *phVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  bool bVar11;
  
  (**(code **)(*(long *)this + 0x48))();
  iVar4 = hkPackfileData::finishedObjects(*(hkPackfileData **)(this + 0x28));
  if (iVar4 == 0) {
    lVar2 = *(long *)(this + 0xe8);
    (**(code **)(*(long *)this + 0x58))(this);
    pcVar5 = (char *)(**(code **)(*(long *)this + 0x60))(this);
    if (pcVar5 != (char *)0x0) {
      pcVar6 = (char *)hkVersionUtil::getCurrentVersion();
      iVar4 = hkString::strCmp(pcVar6,pcVar5);
      if (iVar4 == 0) {
        phVar7 = (hkClassNameRegistry *)
                 (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x30))();
      }
      else {
        phVar7 = (hkClassNameRegistry *)
                 hkVersionRegistry::getClassNameRegistry
                           (hkSingleton<hkVersionRegistry>::s_instance,pcVar5);
      }
      if (phVar7 != (hkClassNameRegistry *)0x0) {
        useClassesFromRegistry(this,phVar7);
      }
    }
    lVar3 = *(long *)(this + 0xe8);
    plVar10 = *(long **)(lVar3 + 0x40);
    if (-1 < *(int *)(lVar3 + 0x4c)) {
      if (*plVar10 == -1) {
        iVar4 = 0;
        plVar9 = plVar10;
        do {
          iVar4 = iVar4 + 1;
          if (*(int *)(lVar3 + 0x4c) < iVar4) goto LAB_011c5bb8;
          plVar9 = plVar9 + 2;
        } while (*plVar9 == -1);
        lVar8 = (long)iVar4;
      }
      else {
        iVar4 = 0;
        lVar8 = 0;
      }
      while( true ) {
        iVar4 = iVar4 + 1;
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   (*(long *)(this + 0x28) + 0x20),
                   (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar10[lVar8 * 2],
                   (plVar10 + lVar8 * 2)[1]);
        plVar10 = *(long **)(lVar3 + 0x40);
        if (*(int *)(lVar3 + 0x4c) < iVar4) break;
        lVar8 = (long)iVar4;
        if (plVar10[lVar8 * 2] == -1) {
          plVar9 = plVar10 + (lVar8 + 1) * 2;
          do {
            iVar4 = iVar4 + 1;
            if (*(int *)(lVar3 + 0x4c) < iVar4) goto LAB_011c5bb8;
            lVar8 = *plVar9;
            plVar9 = plVar9 + 2;
          } while (lVar8 == -1);
          lVar8 = (long)iVar4;
        }
      }
    }
LAB_011c5bb8:
    phVar7 = (hkClassNameRegistry *)(**(code **)(*(long *)this + 0x70))(this);
    hkPackfileData::setPackfileClassNameRegistry(*(hkPackfileData **)(this + 0x28),phVar7);
    (**(code **)(*(long *)this + 0x40))(this);
    hkPackfileData::setContentsWithName
              (*(void **)(this + 0x28),*(char **)(*(long *)(this + 0xe8) + 0x50));
    if (lVar2 == 0) {
      plVar10 = *(long **)(this + 0xe8);
      if (*(short *)((long)plVar10 + 10) != 0) {
        do {
          uVar1 = *(uint *)(plVar10 + 1);
          LOCK();
          bVar11 = uVar1 == *(uint *)(plVar10 + 1);
          if (bVar11) {
            *(uint *)(plVar10 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar11);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar10 + 0x20))();
        }
      }
      *(undefined8 *)(this + 0xe8) = 0;
    }
  }
  return *(undefined8 *)(this + 0x28);
}

