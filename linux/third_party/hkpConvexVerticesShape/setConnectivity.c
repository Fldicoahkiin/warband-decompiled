// hkpConvexVerticesShape::setConnectivity(hkpConvexVerticesConnectivity const*, bool)  Linux 0x1231fd0

/* hkpConvexVerticesShape::setConnectivity(hkpConvexVerticesConnectivity const*, bool) */

void __thiscall
hkpConvexVerticesShape::setConnectivity
          (hkpConvexVerticesShape *this,hkpConvexVerticesConnectivity *param_1,bool param_2)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  if ((param_1 != (hkpConvexVerticesConnectivity *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar3 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar3) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
  }
  plVar2 = *(long **)(this + 0x68);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar3 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar3) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(hkpConvexVerticesConnectivity **)(this + 0x68) = param_1;
  if ((param_2) && (param_1 != (hkpConvexVerticesConnectivity *)0x0)) {
    sortPlanes(this);
    return;
  }
  return;
}

