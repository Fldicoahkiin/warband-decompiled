// hkXmlPackfileReader::getPackfileData() const  Linux 0x11b2ff0

/* hkXmlPackfileReader::getPackfileData() const */

undefined8 __thiscall hkXmlPackfileReader::getPackfileData(hkXmlPackfileReader *this)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  hkClassNameRegistry *phVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  
  pcVar2 = (char *)(**(code **)(*(long *)this + 0x60))();
  if (pcVar2 != (char *)0x0) {
    pcVar3 = (char *)hkVersionUtil::getCurrentVersion();
    iVar1 = hkString::strCmp(pcVar3,pcVar2);
    if (iVar1 == 0) {
      phVar4 = (hkClassNameRegistry *)
               (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x30))();
    }
    else {
      phVar4 = (hkClassNameRegistry *)
               hkVersionRegistry::getClassNameRegistry
                         (hkSingleton<hkVersionRegistry>::s_instance,pcVar2);
    }
    if (phVar4 != (hkClassNameRegistry *)0x0) {
      useClassesFromRegistry(this,phVar4);
    }
  }
  phVar4 = (hkClassNameRegistry *)(**(code **)(*(long *)this + 0x70))(this);
  hkPackfileData::setPackfileClassNameRegistry(*(hkPackfileData **)(this + 0x28),phVar4);
  iVar1 = hkPackfileData::finishedObjects(*(hkPackfileData **)(this + 0x28));
  if (iVar1 == 0) {
    lVar8 = 0;
    iVar1 = 0;
    if (0 < *(int *)(this + 0x60)) {
      do {
        puVar7 = (ulong *)(*(long *)(this + 0x58) + lVar8);
        lVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                *)(*(long *)(this + 0x68) + 0x40),*puVar7,0);
        if (lVar5 != 0) {
          uVar6 = hkClass::getName((hkClass *)puVar7[1]);
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     (*(long *)(this + 0x28) + 0x20),
                     (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*puVar7,uVar6);
        }
        iVar1 = iVar1 + 1;
        lVar8 = lVar8 + 0x10;
      } while (iVar1 < *(int *)(this + 0x60));
    }
    (**(code **)(*(long *)this + 0x40))(this);
    hkPackfileData::setContentsWithName
              (*(void **)(this + 0x28),*(char **)(*(long *)(this + 0x68) + 0x50));
  }
  return *(undefined8 *)(this + 0x28);
}

