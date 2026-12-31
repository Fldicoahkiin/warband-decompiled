// hkMemoryTrackStreamReader::read(void*, int)  Linux 0x1108170

/* hkMemoryTrackStreamReader::read(void*, int) */

int __thiscall
hkMemoryTrackStreamReader::read(hkMemoryTrackStreamReader *this,void *param_1,int param_2)

{
  hkMemoryTrack *phVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = (**(code **)(*(long *)this + 0x28))();
  if (cVar2 == '\0') {
    param_2 = 0;
  }
  else {
    phVar1 = *(hkMemoryTrack **)(this + 0x10);
    iVar3 = ((*(int *)(phVar1 + 0x18) + -1 + *(int *)(phVar1 + 0xc)) * *(int *)phVar1 +
            *(int *)(phVar1 + 4)) - *(int *)(phVar1 + 8);
    if (iVar3 <= param_2) {
      if (iVar3 < param_2) {
        *(int *)(this + 0x18) = param_2 + *(int *)(phVar1 + 8);
        return 0;
      }
      param_2 = iVar3;
    }
    hkMemoryTrack::read(phVar1,param_1,param_2);
    if (this[0x20] != (hkMemoryTrackStreamReader)0x0) {
      hkMemoryTrack::unloadReadSectors(*(hkMemoryTrack **)(this + 0x10));
      phVar1 = *(hkMemoryTrack **)(this + 0x10);
      if (*(int *)(phVar1 + 8) ==
          (*(int *)(phVar1 + 0x18) + -1 + *(int *)(phVar1 + 0xc)) * *(int *)phVar1 +
          *(int *)(phVar1 + 4)) {
        hkMemoryTrack::clear(phVar1);
        *(undefined4 *)(this + 0x18) = 0xffffffff;
      }
    }
  }
  return param_2;
}

