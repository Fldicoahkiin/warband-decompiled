// hkFreeList::addSpace()  Linux 0x11235e0

/* hkFreeList::addSpace() */

long __thiscall hkFreeList::addSpace(hkFreeList *this)

{
  long *plVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  int local_28 [6];
  
  puVar4 = *(undefined8 **)(this + 0x20);
  if (puVar4 == (undefined8 *)0x0) {
    if (*(long *)(this + 0x28) == 0) {
      uVar2 = 0x100 / *(ulong *)(this + 8);
      uVar5 = 1;
      if (uVar2 != 0) {
        uVar5 = uVar2;
      }
      uVar3 = bestBlockSize(uVar5 * *(ulong *)(this + 8),*(ulong *)(this + 0x30));
      *(undefined8 *)(this + 0x28) = uVar3;
    }
    plVar1 = *(long **)(this + 0x58);
    if (plVar1 == (long *)0x0) {
      local_28[0] = (int)*(undefined8 *)(this + 0x28);
      puVar4 = (undefined8 *)
               (**(code **)(**(long **)(this + 0x50) + 0x20))(*(long **)(this + 0x50),local_28);
      if (puVar4 != (undefined8 *)0x0) {
        lVar6 = *(long *)(this + 0x30);
        puVar4[1] = 0;
        uVar2 = (long)puVar4 + lVar6 + 0x1f & -lVar6;
        uVar5 = *(ulong *)(this + 8);
        puVar4[2] = uVar2;
        puVar4[3] = ((long)puVar4 + ((long)local_28[0] - uVar2)) / uVar5;
LAB_011236ea:
        *(ulong *)(this + 0x40) = uVar2;
        *(long *)(this + 0x48) = puVar4[3] * *(long *)(this + 8) + puVar4[2];
        *puVar4 = *(undefined8 *)(this + 0x18);
        *(undefined8 **)(this + 0x18) = puVar4;
        *(long *)(this + 0x60) = *(long *)(this + 0x60) + puVar4[3];
        *(long *)(this + 0x68) = *(long *)(this + 0x68) + puVar4[3] + -1;
        lVar6 = *(long *)(this + 0x40);
        *(long *)(this + 0x40) = lVar6 + *(long *)(this + 8);
        return lVar6;
      }
    }
    else {
      puVar4 = (undefined8 *)(**(code **)(*plVar1 + 0x10))(plVar1,0x20);
      if (puVar4 != (undefined8 *)0x0) {
        local_28[0] = (int)*(undefined8 *)(this + 0x28);
        uVar5 = (**(code **)(**(long **)(this + 0x50) + 0x20))(*(long **)(this + 0x50),local_28);
        if (uVar5 != 0) {
          puVar4[1] = uVar5;
          uVar2 = (uVar5 - 1) + *(long *)(this + 0x30) & -*(long *)(this + 0x30);
          if ((uVar2 == uVar5) && (local_28[0] == *(int *)(this + 0x28))) {
            uVar5 = *(ulong *)(this + 0x38);
          }
          else {
            uVar5 = ((uVar5 + (long)local_28[0]) - uVar2) / *(ulong *)(this + 8);
          }
          puVar4[2] = uVar2;
          puVar4[3] = uVar5;
          goto LAB_011236ea;
        }
        (**(code **)(**(long **)(this + 0x58) + 0x18))(*(long **)(this + 0x58),puVar4,0x20);
      }
    }
    lVar6 = 0;
  }
  else {
    *(undefined8 *)(this + 0x20) = *puVar4;
    *(undefined8 *)(this + 0x40) = puVar4[2];
    *(long *)(this + 0x48) = puVar4[3] * *(long *)(this + 8) + puVar4[2];
    *puVar4 = *(undefined8 *)(this + 0x18);
    *(long *)(this + 0x68) = *(long *)(this + 0x68) + -1;
    *(undefined8 **)(this + 0x18) = puVar4;
    lVar6 = *(long *)(this + 0x40);
    *(long *)(this + 0x40) = lVar6 + *(long *)(this + 8);
  }
  return lVar6;
}

