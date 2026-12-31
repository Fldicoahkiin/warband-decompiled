// hkpSerializedTrack1nInfo::~hkpSerializedTrack1nInfo()  Linux 0x132dac0

/* hkpSerializedTrack1nInfo::~hkpSerializedTrack1nInfo() */

void __thiscall hkpSerializedTrack1nInfo::~hkpSerializedTrack1nInfo(hkpSerializedTrack1nInfo *this)

{
  hkpSerializedTrack1nInfo *this_00;
  int iVar1;
  long lVar2;
  undefined8 *in_FS_OFFSET;
  
  if ((-1 < *(int *)(this + 0xc)) && (0 < *(int *)(this + 8))) {
    lVar2 = 0;
    iVar1 = 0;
    do {
      if (*(long *)(*(long *)this + lVar2) != 0) {
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(long *)(*(long *)this + lVar2),0x200)
        ;
      }
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 8;
    } while (iVar1 < *(int *)(this + 8));
  }
  iVar1 = *(int *)(this + 0x1c);
  if (iVar1 < 0) {
    *(undefined4 *)(this + 0x18) = 0;
  }
  else {
    if (*(int *)(this + 0x18) < 1) {
      *(undefined4 *)(this + 0x18) = 0;
    }
    else {
      lVar2 = 0;
      iVar1 = 0;
      do {
        this_00 = *(hkpSerializedTrack1nInfo **)(*(long *)(this + 0x10) + lVar2);
        if (this_00 != (hkpSerializedTrack1nInfo *)0x0) {
          ~hkpSerializedTrack1nInfo(this_00);
          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x28);
        }
        iVar1 = iVar1 + 1;
        lVar2 = lVar2 + 8;
      } while (iVar1 < *(int *)(this + 0x18));
      iVar1 = *(int *)(this + 0x1c);
      *(undefined4 *)(this + 0x18) = 0;
      if (iVar1 < 0) goto LAB_0132dbaa;
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),iVar1 << 3);
  }
LAB_0132dbaa:
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined4 *)(this + 8) = 0;
  if (-1 < *(int *)(this + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,*(int *)(this + 0xc) << 3);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

