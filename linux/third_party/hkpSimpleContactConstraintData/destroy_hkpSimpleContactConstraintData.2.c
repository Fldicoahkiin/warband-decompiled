// hkpSimpleContactConstraintData::~hkpSimpleContactConstraintData()  Linux 0x1299150

/* hkpSimpleContactConstraintData::~hkpSimpleContactConstraintData() */

void __thiscall
hkpSimpleContactConstraintData::~hkpSimpleContactConstraintData
          (hkpSimpleContactConstraintData *this)

{
  long lVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar2;
  short sVar3;
  undefined8 *in_FS_OFFSET;
  
  lVar1 = *(long *)(this + 0x40);
  *(undefined ***)this = &PTR__hkpSimpleContactConstraintData_019cda70;
  if (lVar1 != 0) {
    uVar2 = atomSizeRoundUp((uint)*(ushort *)(lVar1 + 2));
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar1,uVar2);
  }
  *(undefined4 *)(this + 0x20) = 0;
  if (-1 < (int)*(uint *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               *(uint *)(this + 0x24) & 0x3fffffff);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar3 = 0x50;
  if (*(short *)(this + 10) != -1) {
    sVar3 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01299215. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar3,UNRECOVERED_JUMPTABLE);
  return;
}

