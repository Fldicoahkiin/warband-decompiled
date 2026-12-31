// hkXmlPackfileReader::hkXmlPackfileReader()  Linux 0x11b27c0

/* hkXmlPackfileReader::hkXmlPackfileReader() */

void __thiscall hkXmlPackfileReader::hkXmlPackfileReader(hkXmlPackfileReader *this)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  hkPackfileData *this_00;
  char *pcVar4;
  hkClassNameRegistry *phVar5;
  hkPackfileObjectUpdateTracker *this_01;
  undefined8 *in_FS_OFFSET;
  
  hkPackfileReader::hkPackfileReader((hkPackfileReader *)this);
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined ***)this = &PTR__hkXmlPackfileReader_019bb550;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x40));
  *(undefined8 *)(this + 0x58) = 0;
  uVar1 = *(uint *)(this + 0x38);
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0x80000000;
  *(undefined8 *)(this + 0x70) = 0;
  if (uVar1 == (*(uint *)(this + 0x3c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x30,8)
    ;
    uVar1 = *(uint *)(this + 0x38);
  }
  *(char **)(*(long *)(this + 0x30) + (long)(int)uVar1 * 8) = "__data__";
  iVar2 = *(int *)(this + 0x38);
  *(int *)(this + 0x38) = iVar2 + 1;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x40),
             *(ulong *)(*(long *)(this + 0x30) + -8 + (long)(iVar2 + 1) * 8),0);
  plVar3 = (long *)*in_FS_OFFSET;
  this_00 = (hkPackfileData *)(**(code **)(**(long **)(*plVar3 + 0x58) + 0x10))();
  hkPackfileData::hkPackfileData(this_00,(hkClassNameRegistry *)0x0);
  *(hkPackfileData **)(this + 0x28) = this_00;
  pcVar4 = (char *)hkVersionUtil::getDeprecatedCurrentVersion();
  phVar5 = (hkClassNameRegistry *)
           hkVersionRegistry::getClassNameRegistry
                     (hkSingleton<hkVersionRegistry>::s_instance,pcVar4);
  hkPackfileData::setPackfileClassNameRegistry(*(hkPackfileData **)(this + 0x28),phVar5);
  plVar3 = *(long **)(*plVar3 + 0x58);
  this_01 = (hkPackfileObjectUpdateTracker *)(**(code **)(*plVar3 + 0x10))(plVar3,0x68);
  hkPackfileObjectUpdateTracker::hkPackfileObjectUpdateTracker
            (this_01,*(hkPackfileData **)(this + 0x28));
  *(undefined4 *)(this_01 + 0x58) = 0;
  *(undefined ***)this_01 = &PTR__hkXmlPackfileUpdateTracker_019bb5f0;
  *(hkXmlPackfileReader **)(this_01 + 0x60) = this + 0x70;
  *(hkPackfileObjectUpdateTracker **)(this + 0x68) = this_01;
  return;
}

