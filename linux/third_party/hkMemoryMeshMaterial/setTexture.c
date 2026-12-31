// hkMemoryMeshMaterial::setTexture(int, hkMeshTexture*)  Linux 0x11cf3a0

/* hkMemoryMeshMaterial::setTexture(int, hkMeshTexture*) */

ulong __thiscall
hkMemoryMeshMaterial::setTexture(hkMemoryMeshMaterial *this,int param_1,hkMeshTexture *param_2)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  bool bVar6;
  
  uVar5 = *(ulong *)(this + 0x18);
  plVar1 = (long *)(uVar5 + (long)param_1 * 8);
  if ((param_2 != (hkMeshTexture *)0x0) && (*(short *)(param_2 + 10) != 0)) {
    do {
      uVar3 = *(uint *)(param_2 + 8);
      LOCK();
      uVar2 = *(uint *)(param_2 + 8);
      bVar6 = uVar3 == uVar2;
      if (bVar6) {
        *(uint *)(param_2 + 8) = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
        uVar2 = uVar3;
      }
      uVar5 = (ulong)uVar2;
      UNLOCK();
    } while (!bVar6);
  }
  plVar4 = (long *)*plVar1;
  if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
    do {
      uVar3 = *(uint *)(plVar4 + 1);
      LOCK();
      uVar2 = *(uint *)(plVar4 + 1);
      bVar6 = uVar3 == uVar2;
      if (bVar6) {
        *(uint *)(plVar4 + 1) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
        uVar2 = uVar3;
      }
      uVar5 = (ulong)uVar2;
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar3 - 1) == 0) {
      uVar5 = (**(code **)(*plVar4 + 0x20))();
      *plVar1 = (long)param_2;
      return uVar5;
    }
  }
  *plVar1 = (long)param_2;
  return uVar5;
}

