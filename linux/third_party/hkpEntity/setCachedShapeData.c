// hkpEntity::setCachedShapeData(hkpWorld const*, hkpShape const*)  Linux 0x1252ed0

/* hkpEntity::setCachedShapeData(hkpWorld const*, hkpShape const*) */

void __thiscall hkpEntity::setCachedShapeData(hkpEntity *this,hkpWorld *param_1,hkpShape *param_2)

{
  hkpShape hVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  
  if (*(long *)(this + 0x78) != 0) {
    hkpCollidable::BoundingVolumeData::deallocate((BoundingVolumeData *)(this + 0x50));
  }
  if ((param_1 != (hkpWorld *)0x0) && (param_2 != (hkpShape *)0x0)) {
    hVar1 = param_2[0xc];
    if ((hVar1 != (hkpShape)0x10) && (hVar1 != (hkpShape)0x11)) {
      uVar2 = *(uint *)(*(long *)(param_1 + 200) + 0x220 + (ulong)(byte)hVar1 * 4);
      if ((uVar2 & 0x40000) == 0) {
        if ((uVar2 & 0x400000) == 0) {
          return;
        }
        plVar5 = (long *)(**(code **)(*(long *)param_2 + 0x80))(param_2);
        bVar3 = true;
      }
      else {
        plVar5 = (long *)(**(code **)(*(long *)param_2 + 0x80))(param_2);
        bVar3 = false;
      }
      if (((this[0x15c] != (hkpEntity)0x5) && (this[0x15c] != (hkpEntity)0x4)) || (!bVar3)) {
        if (param_2[0xc] == (hkpShape)0x8) {
          iVar4 = *(int *)(param_2 + 0x30);
        }
        else {
          iVar4 = (**(code **)(*plVar5 + 0x10))(plVar5);
        }
        hkpCollidable::BoundingVolumeData::allocate((BoundingVolumeData *)(this + 0x50),iVar4);
        *(undefined4 *)(this + 0x50) = 1;
        *(undefined4 *)(this + 0x60) = 0;
        if (this[0x15c] == (hkpEntity)0x5) {
          updateCachedAabb(this);
          return;
        }
      }
    }
  }
  return;
}

