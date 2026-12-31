// hkRefCountedProperties::hkRefCountedProperties(hkRefCountedProperties const&)  Linux 0x111fa30

/* hkRefCountedProperties::hkRefCountedProperties(hkRefCountedProperties const&) */

void __thiscall
hkRefCountedProperties::hkRefCountedProperties
          (hkRefCountedProperties *this,hkRefCountedProperties *param_1)

{
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  hkArrayBase<hkRefCountedProperties::Entry>::_append
            ((hkArrayBase<hkRefCountedProperties::Entry> *)this,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(Entry **)param_1,
             *(int *)(param_1 + 8));
  return;
}

