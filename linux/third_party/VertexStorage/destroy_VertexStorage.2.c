// hkcdPlanarGeometry::VertexStorage::~VertexStorage()  Linux 0x1134c60

/* hkcdPlanarGeometry::VertexStorage::~VertexStorage() */

void __thiscall hkcdPlanarGeometry::VertexStorage::~VertexStorage(VertexStorage *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__VertexStorage_0196de90;
  hkArray<hkVector4d,hkContainerHeapAllocator>::clearAndDeallocate
            ((hkArray<hkVector4d,hkContainerHeapAllocator> *)(this + 0x10));
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x20;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01134cbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

