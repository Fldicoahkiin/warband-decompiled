// hkpPairCollisionFilter::isCollisionEnabled(hkpCollidable const&, hkpCollidable const&) const  Linux 0x1292790

/* hkpPairCollisionFilter::isCollisionEnabled(hkpCollidable const&, hkpCollidable const&) const */

void __thiscall
hkpPairCollisionFilter::isCollisionEnabled
          (hkpPairCollisionFilter *this,hkpCollidable *param_1,hkpCollidable *param_2)

{
  hkpCollidable hVar1;
  char cVar2;
  hkpEntity *phVar3;
  
  if ((*(long **)(this + 0x58) == (long *)0x0) ||
     (cVar2 = (**(code **)(**(long **)(this + 0x58) + 0x30))(), cVar2 != '\0')) {
    phVar3 = (hkpEntity *)0x0;
    if (param_1[0x28] == (hkpCollidable)0x1) {
      phVar3 = (hkpEntity *)(param_1 + (char)param_1[0x20]);
      hVar1 = param_2[0x28];
    }
    else {
      hVar1 = param_2[0x28];
    }
    if (hVar1 == (hkpCollidable)0x1) {
      isCollisionEnabled(this,phVar3,(hkpEntity *)(param_2 + (char)param_2[0x20]));
    }
    else {
      isCollisionEnabled(this,phVar3,(hkpEntity *)0x0);
    }
  }
  return;
}

