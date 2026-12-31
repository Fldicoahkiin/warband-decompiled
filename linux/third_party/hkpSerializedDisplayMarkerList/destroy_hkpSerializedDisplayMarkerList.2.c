// hkpSerializedDisplayMarkerList::~hkpSerializedDisplayMarkerList()  Linux 0x1323560

/* hkpSerializedDisplayMarkerList::~hkpSerializedDisplayMarkerList() */

void __thiscall
hkpSerializedDisplayMarkerList::~hkpSerializedDisplayMarkerList
          (hkpSerializedDisplayMarkerList *this)

{
  uint uVar1;
  long *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  short sVar3;
  int iVar4;
  long lVar5;
  undefined8 *in_FS_OFFSET;
  bool bVar6;
  
  lVar5 = 0;
  iVar4 = 0;
  *(undefined ***)this = &PTR__hkpSerializedDisplayMarkerList_019d09b0;
  if (0 < *(int *)(this + 0x18)) {
    do {
      plVar2 = *(long **)(*(long *)(this + 0x10) + lVar5);
      if (*(short *)((long)plVar2 + 10) != 0) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          LOCK();
          bVar6 = uVar1 == *(uint *)(plVar2 + 1);
          if (bVar6) {
            *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar6);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar2 + 0x20))();
        }
      }
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (iVar4 < *(int *)(this + 0x18));
  }
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) * 8);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar3 = 0x20;
  if (*(short *)(this + 10) != -1) {
    sVar3 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0132364f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar3,UNRECOVERED_JUMPTABLE);
  return;
}

