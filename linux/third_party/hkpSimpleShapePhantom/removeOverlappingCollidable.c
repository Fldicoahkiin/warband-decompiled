// hkpSimpleShapePhantom::removeOverlappingCollidable(hkpCollidable*)  Linux 0x1262980

/* hkpSimpleShapePhantom::removeOverlappingCollidable(hkpCollidable*) */

void __thiscall
hkpSimpleShapePhantom::removeOverlappingCollidable
          (hkpSimpleShapePhantom *this,hkpCollidable *param_1)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  hkpSimpleShapePhantom *local_48;
  hkpCollidable *local_40;
  undefined1 local_38;
  
  if (*(long *)param_1 != 0) {
    iVar4 = *(int *)(this + 0x1a8) + -1;
    local_48 = this;
    local_40 = param_1;
    if (-1 < iVar4) {
      lVar5 = (long)iVar4 * 8;
      if (param_1 == *(hkpCollidable **)(*(long *)(this + 0x1a0) + (long)iVar4 * 8)) {
LAB_01262a50:
        local_38 = 1;
        uVar2 = *(int *)(this + 0xd0) - 1;
        if (-1 < (int)uVar2) {
          lVar6 = (long)(int)uVar2 * 8;
          do {
            plVar1 = *(long **)(*(long *)(this + 200) + lVar6);
            if (plVar1 != (long *)0x0) {
              (**(code **)(*plVar1 + 8))(plVar1,&local_48);
            }
            lVar6 = lVar6 + -8;
          } while (lVar6 != ((long)(int)uVar2 - (ulong)uVar2) * 8 + -8);
        }
        iVar3 = *(int *)(this + 0x1a8) + -1;
        *(int *)(this + 0x1a8) = iVar3;
        if (iVar4 != iVar3) {
          *(undefined8 *)(*(long *)(this + 0x1a0) + lVar5) =
               *(undefined8 *)(*(long *)(this + 0x1a0) + (long)iVar3 * 8);
        }
        this[0x1b0] = (hkpSimpleShapePhantom)0x1;
        return;
      }
      lVar5 = lVar5 + -8;
      while (iVar4 = iVar4 + -1, iVar4 != -1) {
        if (param_1 == *(hkpCollidable **)(*(long *)(this + 0x1a0) + 8 + lVar5 + -8))
        goto LAB_01262a50;
        lVar5 = lVar5 + -8;
      }
    }
    local_38 = 0;
    uVar2 = *(int *)(this + 0xd0) - 1;
    if (-1 < (int)uVar2) {
      lVar5 = (long)(int)uVar2 * 8;
      do {
        plVar1 = *(long **)(*(long *)(this + 200) + lVar5);
        if (plVar1 != (long *)0x0) {
          (**(code **)(*plVar1 + 8))(plVar1,&local_48);
        }
        lVar5 = lVar5 + -8;
      } while (lVar5 != ((long)(int)uVar2 - (ulong)uVar2) * 8 + -8);
    }
  }
  return;
}

