// hkpPairCollisionFilter::isCollisionEnabled(hkpCollisionInput const&, hkpCdBody const&, hkpCdBody const&, hkpShapeContainer const&, unsigned int) const  Linux 0x12923e0

/* hkpPairCollisionFilter::isCollisionEnabled(hkpCollisionInput const&, hkpCdBody const&, hkpCdBody
   const&, hkpShapeContainer const&, unsigned int) const */

bool hkpPairCollisionFilter::isCollisionEnabled
               (hkpCollisionInput *param_1,hkpCdBody *param_2,hkpCdBody *param_3,
               hkpShapeContainer *param_4,uint param_5)

{
  char cVar1;
  bool bVar2;
  
  bVar2 = true;
  if (*(long **)(param_1 + 0x58) != (long *)0x0) {
    cVar1 = (**(code **)(**(long **)(param_1 + 0x58) + 0x38))();
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}

