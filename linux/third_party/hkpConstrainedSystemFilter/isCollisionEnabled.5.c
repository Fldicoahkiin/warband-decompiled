// hkpConstrainedSystemFilter::isCollisionEnabled(hkpShapeRayCastInput const&, hkpShapeContainer const&, unsigned int) const  Linux 0x13248f0

/* hkpConstrainedSystemFilter::isCollisionEnabled(hkpShapeRayCastInput const&, hkpShapeContainer
   const&, unsigned int) const */

bool hkpConstrainedSystemFilter::isCollisionEnabled
               (hkpShapeRayCastInput *param_1,hkpShapeContainer *param_2,uint param_3)

{
  char cVar1;
  bool bVar2;
  
  bVar2 = true;
  if (*(long **)(param_1 + 0x50) != (long *)0x0) {
    cVar1 = (**(code **)(**(long **)(param_1 + 0x50) + 0x50))();
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}

