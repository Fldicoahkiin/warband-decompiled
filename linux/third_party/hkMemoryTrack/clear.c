// hkMemoryTrack::clear()  Linux 0x1107c00

/* hkMemoryTrack::clear() */

void __thiscall hkMemoryTrack::clear(hkMemoryTrack *this)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  undefined8 *in_FS_OFFSET;
  
  iVar3 = 0;
  lVar2 = 0;
  if (0 < *(int *)(this + 0x18)) {
    do {
      iVar3 = iVar3 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x10) + lVar2);
      lVar2 = lVar2 + 8;
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*puVar1,*(undefined4 *)this);
    } while (iVar3 < *(int *)(this + 0x18));
  }
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) << 3);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 4) = *(undefined4 *)this;
  return;
}

