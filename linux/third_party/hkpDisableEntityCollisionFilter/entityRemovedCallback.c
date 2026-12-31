// hkpDisableEntityCollisionFilter::entityRemovedCallback(hkpEntity*)  Linux 0x1325800

/* hkpDisableEntityCollisionFilter::entityRemovedCallback(hkpEntity*) */

void __thiscall
hkpDisableEntityCollisionFilter::entityRemovedCallback
          (hkpDisableEntityCollisionFilter *this,hkpEntity *param_1)

{
  if (param_1 == (hkpEntity *)0x0) {
    return;
  }
  removeEntityFromFilter(this,param_1);
  hkpEntity::removeEntityListener(param_1,(hkpEntityListener *)(this + 0x48));
  return;
}

