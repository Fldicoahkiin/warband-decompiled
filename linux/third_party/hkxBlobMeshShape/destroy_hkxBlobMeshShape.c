// hkxBlobMeshShape::~hkxBlobMeshShape()  Linux 0x1341130

/* hkxBlobMeshShape::~hkxBlobMeshShape() */

void __thiscall hkxBlobMeshShape::~hkxBlobMeshShape(hkxBlobMeshShape *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkxBlobMeshShape_019d4290;
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x30));
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)(this + 0x10) = &PTR__hkxBlob_019d4310;
  if (-1 < (int)*(uint *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               *(uint *)(this + 0x2c) & 0x3fffffff);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined ***)(this + 0x10) = &PTR__hkBaseObject_0196b1b0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x38;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x013411d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

