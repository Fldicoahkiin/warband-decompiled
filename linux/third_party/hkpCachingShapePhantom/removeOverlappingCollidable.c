// hkpCachingShapePhantom::removeOverlappingCollidable(hkpCollidable*)  Linux 0x1283aa0

/* hkpCachingShapePhantom::removeOverlappingCollidable(hkpCollidable*) */

void __thiscall
hkpCachingShapePhantom::removeOverlappingCollidable
          (hkpCachingShapePhantom *this,hkpCollidable *param_1)

{
  hkpCollidable *phVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  undefined8 *puVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  hkpCachingShapePhantom *local_68;
  hkpCollidable *local_60;
  undefined1 local_58;
  undefined **local_48;
  undefined4 local_40;
  
  local_40 = 0xffff0001;
  local_48 = &PTR__hkpConstraintOwner_019cc4b0;
  if (*(long *)param_1 != 0) {
    iVar6 = *(int *)(this + 0x1a8) + -1;
    local_68 = this;
    local_60 = param_1;
    if (-1 < iVar6) {
      lVar7 = *(long *)(this + 0x1a0);
      lVar8 = (long)iVar6 * 0x10;
      if (param_1 != *(hkpCollidable **)(lVar7 + 8 + lVar8)) {
        plVar4 = (long *)(lVar7 + -8 + lVar8);
        do {
          iVar6 = iVar6 + -1;
          if (iVar6 == -1) goto LAB_01283b26;
          lVar8 = (-8 - lVar7) + (long)plVar4;
          phVar1 = (hkpCollidable *)*plVar4;
          plVar4 = plVar4 + -2;
        } while (param_1 != phVar1);
      }
      local_58 = 1;
      uVar2 = *(int *)(this + 0xd0) - 1;
      if (-1 < (int)uVar2) {
        lVar7 = (long)(int)uVar2 * 8;
        do {
          plVar4 = *(long **)(*(long *)(this + 200) + lVar7);
          if (plVar4 != (long *)0x0) {
            (**(code **)(*plVar4 + 8))(plVar4,&local_68);
          }
          lVar7 = lVar7 + -8;
        } while (lVar7 != ((long)(int)uVar2 - (ulong)uVar2) * 8 + -8);
        lVar7 = *(long *)(this + 0x1a0);
      }
      plVar4 = *(long **)(lVar7 + lVar8);
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 0x48))(plVar4,&local_48);
      }
      iVar3 = *(int *)(this + 0x1a8) + -1;
      *(int *)(this + 0x1a8) = iVar3;
      if (iVar6 != iVar3) {
        puVar5 = (undefined8 *)((long)iVar3 * 0x10 + *(long *)(this + 0x1a0));
        puVar9 = (undefined8 *)(lVar8 + *(long *)(this + 0x1a0));
        *puVar9 = *puVar5;
        puVar9[1] = puVar5[1];
      }
      this[0x1b0] = (hkpCachingShapePhantom)0x1;
      return;
    }
LAB_01283b26:
    local_58 = 0;
    uVar2 = *(int *)(this + 0xd0) - 1;
    if (-1 < (int)uVar2) {
      lVar8 = (long)(int)uVar2 * 8;
      do {
        plVar4 = *(long **)(*(long *)(this + 200) + lVar8);
        if (plVar4 != (long *)0x0) {
          (**(code **)(*plVar4 + 8))(plVar4,&local_68);
        }
        lVar8 = lVar8 + -8;
      } while (lVar8 != ((long)(int)uVar2 - (ulong)uVar2) * 8 + -8);
    }
  }
  return;
}

