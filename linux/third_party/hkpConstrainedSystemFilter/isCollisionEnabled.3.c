// hkpConstrainedSystemFilter::isCollisionEnabled(hkpCollisionInput const&, hkpCdBody const&, hkpCdBody const&, hkpShapeContainer const&, hkpShapeContainer const&, unsigned int, unsigned int) const  Linux 0x13248a0

/* hkpConstrainedSystemFilter::isCollisionEnabled(hkpCollisionInput const&, hkpCdBody const&,
   hkpCdBody const&, hkpShapeContainer const&, hkpShapeContainer const&, unsigned int, unsigned int)
   const */

bool hkpConstrainedSystemFilter::isCollisionEnabled
               (hkpCollisionInput *param_1,hkpCdBody *param_2,hkpCdBody *param_3,
               hkpShapeContainer *param_4,hkpShapeContainer *param_5,uint param_6,uint param_7)

{
  char cVar1;
  bool bVar2;
  
  bVar2 = true;
  if (*(long **)(param_1 + 0x50) != (long *)0x0) {
    cVar1 = (**(code **)(**(long **)(param_1 + 0x50) + 0x40))();
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}

