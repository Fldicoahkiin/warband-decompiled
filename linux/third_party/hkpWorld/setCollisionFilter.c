// hkpWorld::setCollisionFilter(hkpCollisionFilter*, hkBool, hkpUpdateCollisionFilterOnWorldMode, hkpUpdateCollectionFilterMode)  Linux 0x126e9e0

/* hkpWorld::setCollisionFilter(hkpCollisionFilter*, hkBool, hkpUpdateCollisionFilterOnWorldMode,
   hkpUpdateCollectionFilterMode) */

void __thiscall
hkpWorld::setCollisionFilter
          (hkpWorld *this,hkpCollisionFilter *param_1,char param_3,undefined4 param_4,
          undefined4 param_5)

{
  uint uVar1;
  long *plVar2;
  undefined8 *in_FS_OFFSET;
  bool bVar3;
  
  if (param_1 == (hkpCollisionFilter *)0x0) {
    param_1 = (hkpCollisionFilter *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x48);
    hkpCollisionFilter::hkpCollisionFilter(param_1);
    *(undefined ***)param_1 = &PTR__hkpNullCollisionFilter_019c1490;
    *(undefined ***)(param_1 + 0x10) = &PTR__hkpNullCollisionFilter_019c1500;
    *(undefined ***)(param_1 + 0x18) = &PTR_isCollisionEnabled_019c1528;
    *(undefined ***)(param_1 + 0x20) = &PTR_isCollisionEnabled_019c1560;
    *(undefined ***)(param_1 + 0x28) = &PTR__hkpNullCollisionFilter_019c1588;
    *(undefined4 *)(param_1 + 0x38) = 1;
  }
  else if (*(short *)(param_1 + 10) != 0) {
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
  plVar2 = *(long **)(this + 0xc0);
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
  *(hkpCollisionFilter **)(this + 0xc0) = param_1;
  *(hkpCollisionFilter **)(*(long *)(this + 0xb8) + 0x18) = param_1;
  (**(code **)(**(long **)(this + 0xc0) + 0x28))(*(long **)(this + 0xc0),this);
  if (param_3 == '\0') {
    return;
  }
  updateCollisionFilterOnWorld(this,param_4,param_5);
  return;
}

