// hkMemoryTrackStreamReader::isOk() const  Linux 0x11082b0

/* hkMemoryTrackStreamReader::isOk() const */

undefined4 __thiscall hkMemoryTrackStreamReader::isOk(hkMemoryTrackStreamReader *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(this + 0x10);
  iVar2 = (piVar1[6] + -1 + piVar1[3]) * *piVar1 + piVar1[1];
  return CONCAT31((int3)((uint)iVar2 >> 8),*(int *)(this + 0x18) < iVar2);
}

