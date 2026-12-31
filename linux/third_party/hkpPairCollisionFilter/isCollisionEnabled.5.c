// hkpPairCollisionFilter::isCollisionEnabled(hkpShapeRayCastInput const&, hkpShapeContainer const&, unsigned int) const  Linux 0x1292470

/* hkpPairCollisionFilter::isCollisionEnabled(hkpShapeRayCastInput const&, hkpShapeContainer const&,
   unsigned int) const */

bool hkpPairCollisionFilter::isCollisionEnabled
               (hkpShapeRayCastInput *param_1,hkpShapeContainer *param_2,uint param_3)

{
  char cVar1;
  bool bVar2;
  
  bVar2 = true;
  if (*(long **)(param_1 + 0x58) != (long *)0x0) {
    cVar1 = (**(code **)(**(long **)(param_1 + 0x58) + 0x50))();
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}

