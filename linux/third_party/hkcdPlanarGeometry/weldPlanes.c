// hkcdPlanarGeometry::weldPlanes(hkArray<int, hkContainerHeapAllocator>*)  Linux 0x11329f0

/* hkcdPlanarGeometry::weldPlanes(hkArray<int, hkContainerHeapAllocator>*) */

void __thiscall hkcdPlanarGeometry::weldPlanes(hkcdPlanarGeometry *this,hkArray *param_1)

{
  hkcdPlanarGeometryPlanesCollection *phVar1;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  hkcdPlanarGeometryPlanesCollection local_68 [72];
  
  hkcdPlanarGeometryPlanesCollection::hkcdPlanarGeometryPlanesCollection
            (local_68,*(hkcdPlanarGeometryPlanesCollection **)(this + 0x18));
  local_78 = 0;
  local_70 = 0;
  local_6c = 0x80000000;
  if (param_1 == (hkArray *)0x0) {
    param_1 = (hkArray *)&local_78;
  }
  hkcdPlanarGeometryPlanesCollection::weldPlanes
            (*(hkcdPlanarGeometryPlanesCollection **)(this + 0x18),param_1);
  phVar1 = *(hkcdPlanarGeometryPlanesCollection **)(this + 0x18);
  if (*(short *)(phVar1 + 10) != 0) {
    FUN_01127be0(phVar1);
  }
  hkRefPtr<hkcdPlanarGeometryPlanesCollection>::operator=
            ((hkRefPtr<hkcdPlanarGeometryPlanesCollection> *)(this + 0x18),local_68);
  setPlanesCollection(this,phVar1,*(int **)param_1);
  if (*(short *)(phVar1 + 10) != 0) {
    FUN_01127c10(phVar1);
  }
  hkArray<int,hkContainerHeapAllocator>::clearAndDeallocate
            ((hkArray<int,hkContainerHeapAllocator> *)&local_78);
  hkcdPlanarGeometryPlanesCollection::~hkcdPlanarGeometryPlanesCollection(local_68);
  return;
}

