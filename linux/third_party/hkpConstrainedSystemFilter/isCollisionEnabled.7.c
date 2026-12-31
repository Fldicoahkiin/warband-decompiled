// hkpConstrainedSystemFilter::isCollisionEnabled(hkpWorldRayCastInput const&, hkpCollidable const&) const  Linux 0x1324930

/* hkpConstrainedSystemFilter::isCollisionEnabled(hkpWorldRayCastInput const&, hkpCollidable const&)
   const */

bool hkpConstrainedSystemFilter::isCollisionEnabled
               (hkpWorldRayCastInput *param_1,hkpCollidable *param_2)

{
  char cVar1;
  bool bVar2;
  
  bVar2 = true;
  if (*(long **)(param_1 + 0x50) != (long *)0x0) {
    cVar1 = (**(code **)(**(long **)(param_1 + 0x50) + 0x58))();
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}

