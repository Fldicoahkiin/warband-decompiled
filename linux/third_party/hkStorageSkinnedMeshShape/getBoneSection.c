// hkStorageSkinnedMeshShape::getBoneSection(int, hkSkinnedMeshShape::BoneSection&) const  Linux 0x11db280

/* hkStorageSkinnedMeshShape::getBoneSection(int, hkSkinnedMeshShape::BoneSection&) const */

void __thiscall
hkStorageSkinnedMeshShape::getBoneSection
          (hkStorageSkinnedMeshShape *this,int param_1,BoneSection *param_2)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  bool bVar5;
  
  plVar4 = (long *)((long)param_1 * 0x10 + *(long *)(this + 0x30));
  lVar2 = *plVar4;
  if ((lVar2 != 0) && (*(short *)(lVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(lVar2 + 8);
      LOCK();
      bVar5 = uVar1 == *(uint *)(lVar2 + 8);
      if (bVar5) {
        *(uint *)(lVar2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
  }
  plVar3 = *(long **)param_2;
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar5 = uVar1 == *(uint *)(plVar3 + 1);
      if (bVar5) {
        *(uint *)(plVar3 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  *(long *)param_2 = *plVar4;
  *(short *)(param_2 + 8) = (short)plVar4[1];
  *(undefined2 *)(param_2 + 10) = *(undefined2 *)((long)plVar4 + 10);
  return;
}

