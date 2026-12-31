// CollectClassDefinitions::CollectClassDefinitions(hkArray<hkClass const*, hkContainerHeapAllocator> const&, hkPointerMap<hkClassEnum const*, char*, hkContainerHeapAllocator>&, hkStringMap<unsigned int, hkContainerHeapAllocator>&)  Linux 0x11ad710

/* CollectClassDefinitions::CollectClassDefinitions(hkArray<hkClass const*,
   hkContainerHeapAllocator> const&, hkPointerMap<hkClassEnum const*, char*,
   hkContainerHeapAllocator>&, hkStringMap<unsigned int, hkContainerHeapAllocator>&) */

void __thiscall
CollectClassDefinitions::CollectClassDefinitions
          (CollectClassDefinitions *this,hkArray *param_1,hkPointerMap *param_2,hkStringMap *param_3
          )

{
  undefined8 uVar1;
  
  *(CollectClassDefinitions **)(this + 0x10) = this + 0x20;
  *(hkArray **)(this + 8) = param_1;
  *(CollectClassDefinitions **)(this + 0xa0) = this + 0xb0;
  *(hkPointerMap **)(this + 0x130) = param_2;
  *(hkStringMap **)(this + 0x138) = param_3;
  *(undefined4 *)(this + 0x1c) = 0x80000080;
  *(undefined4 *)(this + 0x18) = 1;
  this[0x20] = (CollectClassDefinitions)0x0;
  *(undefined4 *)(this + 0xac) = 0x80000080;
  *(undefined4 *)(this + 0xa8) = 1;
  this[0xb0] = (CollectClassDefinitions)0x0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(this + 0x140);
  uVar1 = hkClass::getEnumByName((hkClass *)::hkClassMemberClass,"Type");
  *(undefined8 *)this = uVar1;
  return;
}

