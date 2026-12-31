// hkMemoryTrack::appendByMove(hkMemoryTrack*)  Linux 0x1107ef0

/* hkMemoryTrack::appendByMove(hkMemoryTrack*) */

void __thiscall hkMemoryTrack::appendByMove(hkMemoryTrack *this,hkMemoryTrack *param_1)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  undefined8 *in_FS_OFFSET;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (0 < iVar1 + -1) {
    lVar3 = 0;
    do {
      pvVar2 = *(void **)(*(long *)(param_1 + 0x10) + lVar3);
      lVar3 = lVar3 + 8;
      write(this,pvVar2,*(int *)param_1);
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),pvVar2,*(undefined4 *)param_1);
    } while (lVar3 != (ulong)(iVar1 - 2) * 8 + 8);
  }
  if (iVar1 != 0) {
    pvVar2 = *(void **)(*(long *)(param_1 + 0x10) + (long)(iVar1 + -1) * 8);
    write(this,pvVar2,*(int *)(param_1 + 4));
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),pvVar2,*(undefined4 *)param_1);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (-1 < *(int *)(param_1 + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(param_1 + 0x10),
               *(int *)(param_1 + 0x1c) << 3);
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x80000000;
  clear(param_1);
  return;
}

