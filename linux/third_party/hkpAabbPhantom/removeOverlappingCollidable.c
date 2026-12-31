// hkpAabbPhantom::removeOverlappingCollidable(hkpCollidable*)  Linux 0x127eaa0

/* hkpAabbPhantom::removeOverlappingCollidable(hkpCollidable*) */

void __thiscall
hkpAabbPhantom::removeOverlappingCollidable(hkpAabbPhantom *this,hkpCollidable *param_1)

{
  long *plVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  hkpAabbPhantom *local_58;
  hkpCollidable *local_50;
  byte local_48;
  
  if (0 < *(int *)(this + 0x118)) {
    if ((hkpCollidable *)**(long **)(this + 0x110) == param_1) {
      lVar7 = 0;
      bVar2 = 1;
      iVar6 = 0;
      goto LAB_0127eb03;
    }
    iVar6 = 0;
    lVar7 = 8;
    while (iVar6 = iVar6 + 1, iVar6 != *(int *)(this + 0x118)) {
      if (*(hkpCollidable **)((long)*(long **)(this + 0x110) + lVar7) == param_1) {
        bVar2 = (byte)~(byte)((uint)iVar6 >> 0x18) >> 7;
        goto LAB_0127eb03;
      }
      lVar7 = lVar7 + 8;
    }
  }
  lVar7 = -8;
  bVar2 = 0;
  iVar6 = -1;
LAB_0127eb03:
  uVar3 = *(int *)(this + 0xd0) - 1;
  if (-1 < (int)uVar3) {
    lVar5 = (long)(int)uVar3 * 8;
    local_58 = this;
    local_50 = param_1;
    local_48 = bVar2;
    do {
      plVar1 = *(long **)(*(long *)(this + 200) + lVar5);
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))(plVar1,&local_58);
      }
      lVar5 = lVar5 + -8;
    } while (lVar5 != ((long)(int)uVar3 - (ulong)uVar3) * 8 + -8);
  }
  if (bVar2 != 0) {
    iVar4 = *(int *)(this + 0x118) + -1;
    *(int *)(this + 0x118) = iVar4;
    if (iVar6 != iVar4) {
      *(undefined8 *)(*(long *)(this + 0x110) + lVar7) =
           *(undefined8 *)(*(long *)(this + 0x110) + (long)iVar4 * 8);
    }
    this[0x120] = (hkpAabbPhantom)0x1;
  }
  return;
}

