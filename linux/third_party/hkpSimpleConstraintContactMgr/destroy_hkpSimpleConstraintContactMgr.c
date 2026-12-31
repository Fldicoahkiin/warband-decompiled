// hkpSimpleConstraintContactMgr::~hkpSimpleConstraintContactMgr()  Linux 0x1297af0

/* hkpSimpleConstraintContactMgr::~hkpSimpleConstraintContactMgr() */

void __thiscall
hkpSimpleConstraintContactMgr::~hkpSimpleConstraintContactMgr(hkpSimpleConstraintContactMgr *this)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkpSimpleConstraintContactMgr_019cd950;
  if (*(short *)(*(long *)(this + 0x60) + 4) != 0) {
    hkpWorldOperationUtil::removeConstraintImmediately
              (*(undefined8 *)(this + 0x10),(hkpConstraintInstance *)(this + 0x70),1);
  }
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  hkpConstraintInstance::~hkpConstraintInstance((hkpConstraintInstance *)(this + 0x70));
  lVar1 = *(long *)(this + 0x60);
  *(undefined ***)(this + 0x20) = &PTR__hkpSimpleContactConstraintData_019cda70;
  if (lVar1 != 0) {
    uVar2 = atomSizeRoundUp((uint)*(ushort *)(lVar1 + 2));
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar1,uVar2);
  }
  *(undefined4 *)(this + 0x40) = 0;
  if (-1 < (int)*(uint *)(this + 0x44)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x38),
               *(uint *)(this + 0x44) & 0x3fffffff);
  }
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x44) = 0x80000000;
  *(undefined ***)(this + 0x20) = &PTR__hkBaseObject_0196b1b0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

