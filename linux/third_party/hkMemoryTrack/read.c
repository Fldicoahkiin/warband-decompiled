// hkMemoryTrack::read(void*, int)  Linux 0x1108000

/* hkMemoryTrack::read(void*, int) */

void __thiscall hkMemoryTrack::read(hkMemoryTrack *this,void *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  long lVar5;
  
  iVar1 = *(int *)this;
  iVar4 = *(int *)(this + 8) / iVar1 - *(int *)(this + 0xc);
  lVar5 = (long)iVar4 << 3;
  iVar1 = (*(int *)(this + 8) - *(int *)(this + 0xc) * iVar1) - iVar1 * iVar4;
  while( true ) {
    if (param_2 < 1) {
      return;
    }
    if (iVar4 < *(int *)(this + 0x18) + -1) {
      iVar2 = *(int *)this;
    }
    else {
      iVar2 = *(int *)(this + 4);
    }
    iVar2 = iVar2 - iVar1;
    pvVar3 = (void *)((long)iVar1 + *(long *)(*(long *)(this + 0x10) + lVar5));
    if (param_2 <= iVar2) break;
    param_2 = param_2 - iVar2;
    hkString::memCpy(param_1,pvVar3,iVar2);
    iVar4 = iVar4 + 1;
    lVar5 = lVar5 + 8;
    *(int *)(this + 8) = *(int *)(this + 8) + iVar2;
    iVar1 = 0;
    param_1 = (void *)((long)param_1 + (long)iVar2);
  }
  hkString::memCpy(param_1,pvVar3,param_2);
  *(int *)(this + 8) = *(int *)(this + 8) + param_2;
  return;
}

