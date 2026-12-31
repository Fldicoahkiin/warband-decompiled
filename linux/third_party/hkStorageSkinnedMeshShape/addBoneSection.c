// hkStorageSkinnedMeshShape::addBoneSection(hkMeshShape*, hkHandle<unsigned short, (unsigned short)65535, hkSkinnedMeshShape::BoneSetIdDiscriminant>, short)  Linux 0x11db390

/* hkStorageSkinnedMeshShape::addBoneSection(hkMeshShape*, hkHandle<unsigned short, (unsigned
   short)65535, hkSkinnedMeshShape::BoneSetIdDiscriminant>, short) */

ulong __thiscall
hkStorageSkinnedMeshShape::addBoneSection
          (hkStorageSkinnedMeshShape *this,long param_1,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  bool bVar7;
  
  uVar4 = *(uint *)(this + 0x38);
  if (uVar4 == (*(uint *)(this + 0x3c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x30,0x10);
    uVar4 = *(uint *)(this + 0x38);
  }
  hkSkinnedMeshShape::BoneSection::BoneSection
            ((BoneSection *)((long)(int)uVar4 * 0x10 + *(long *)(this + 0x30)));
  iVar1 = *(int *)(this + 0x38);
  uVar4 = iVar1 + 1;
  uVar5 = (ulong)uVar4;
  *(uint *)(this + 0x38) = uVar4;
  plVar6 = (long *)((long)iVar1 * 0x10 + *(long *)(this + 0x30));
  if ((param_1 != 0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(param_1 + 8);
      LOCK();
      uVar4 = *(uint *)(param_1 + 8);
      bVar7 = uVar2 == uVar4;
      if (bVar7) {
        *(uint *)(param_1 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        uVar4 = uVar2;
      }
      uVar5 = (ulong)uVar4;
      UNLOCK();
    } while (!bVar7);
  }
  plVar3 = (long *)*plVar6;
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      uVar4 = *(uint *)(plVar3 + 1);
      bVar7 = uVar2 == uVar4;
      if (bVar7) {
        *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar4 = uVar2;
      }
      uVar5 = (ulong)uVar4;
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar2 - 1) == 0) {
      uVar5 = (**(code **)(*plVar3 + 0x20))();
    }
  }
  *plVar6 = param_1;
  *(undefined2 *)(plVar6 + 1) = param_3;
  *(undefined2 *)((long)plVar6 + 10) = param_4;
  return uVar5;
}

