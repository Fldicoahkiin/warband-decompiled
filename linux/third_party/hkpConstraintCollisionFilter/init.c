// hkpConstraintCollisionFilter::init(hkpWorld*)  Linux 0x1285a70

/* hkpConstraintCollisionFilter::init(hkpWorld*) */

void __thiscall
hkpConstraintCollisionFilter::init(hkpConstraintCollisionFilter *this,hkpWorld *param_1)

{
  int iVar1;
  long *plVar2;
  
  if (*(int *)(param_1 + 0x1d0) < 1) {
LAB_01285ab1:
    hkpWorld::addConstraintListener(param_1,(hkpConstraintListener *)(this + 0x60));
    return;
  }
  plVar2 = *(long **)(param_1 + 0x1c8);
  if ((hkpConstraintCollisionFilter *)*plVar2 != this + 0x60) {
    iVar1 = 0;
    do {
      plVar2 = plVar2 + 1;
      iVar1 = iVar1 + 1;
      if (iVar1 == *(int *)(param_1 + 0x1d0)) goto LAB_01285ab1;
    } while ((hkpConstraintCollisionFilter *)*plVar2 != this + 0x60);
    if (iVar1 < 0) goto LAB_01285ab1;
  }
  return;
}

