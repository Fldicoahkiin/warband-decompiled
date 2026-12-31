// hkMemoryTrack::unloadReadSectors()  Linux 0x11080c0

/* hkMemoryTrack::unloadReadSectors() */

void __thiscall hkMemoryTrack::unloadReadSectors(hkMemoryTrack *this)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 *in_FS_OFFSET;
  
  iVar5 = 0;
  iVar4 = *(int *)this;
  iVar2 = (*(int *)(this + 8) - *(int *)(this + 0xc) * iVar4) / iVar4;
  if (0 < iVar2) {
    while( true ) {
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),**(undefined8 **)(this + 0x10),iVar4);
      iVar4 = *(int *)(this + 0x18);
      puVar1 = *(undefined8 **)(this + 0x10);
      *(int *)(this + 0x18) = iVar4 + -1;
      iVar4 = (iVar4 + -1) * 8;
      puVar3 = puVar1;
      if (0 < iVar4) {
        do {
          *puVar3 = puVar3[1];
          puVar3 = puVar3 + 1;
        } while ((int)puVar3 - (int)puVar1 < iVar4);
      }
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
      iVar5 = iVar5 + 1;
      if (iVar5 == iVar2) break;
      iVar4 = *(int *)this;
    }
  }
  return;
}

