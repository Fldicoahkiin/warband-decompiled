// hkMemoryTrack::write(void const*, int)  Linux 0x1107db0

/* hkMemoryTrack::write(void const*, int) */

void __thiscall hkMemoryTrack::write(hkMemoryTrack *this,void *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  undefined8 *in_FS_OFFSET;
  
  iVar7 = *(int *)(this + 0x18) + -1;
  if (0 < param_2) {
    iVar4 = *(int *)this;
    iVar1 = *(int *)(this + 4);
    do {
      iVar6 = iVar4 - iVar1;
      if (iVar6 == 0) {
        uVar3 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar4);
        uVar2 = *(uint *)(this + 0x18);
        if (uVar2 == (*(uint *)(this + 0x1c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,8);
          uVar2 = *(uint *)(this + 0x18);
        }
        iVar7 = iVar7 + 1;
        *(undefined8 *)(*(long *)(this + 0x10) + (long)(int)uVar2 * 8) = uVar3;
        *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
        *(undefined4 *)(this + 4) = 0;
        iVar6 = *(int *)this;
        pvVar5 = *(void **)(*(long *)(this + 0x10) + (long)iVar7 * 8);
      }
      else {
        pvVar5 = (void *)((long)iVar1 + *(long *)(*(long *)(this + 0x10) + (long)iVar7 * 8));
      }
      if (param_2 <= iVar6) {
        hkString::memCpy(pvVar5,param_1,param_2);
        *(int *)(this + 4) = *(int *)(this + 4) + param_2;
        return;
      }
      param_2 = param_2 - iVar6;
      hkString::memCpy(pvVar5,param_1,iVar6);
      iVar4 = *(int *)this;
      param_1 = (void *)((long)param_1 + (long)iVar6);
      *(int *)(this + 4) = iVar4;
      iVar1 = iVar4;
    } while (0 < param_2);
  }
  return;
}

