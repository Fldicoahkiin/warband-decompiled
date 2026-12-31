// hkpMapPointsToSubShapeContactMgr::removeContactPointImpl(unsigned short, hkpConstraintOwner&)  Linux 0x12021a0

/* hkpMapPointsToSubShapeContactMgr::removeContactPointImpl(unsigned short, hkpConstraintOwner&) */

void hkpMapPointsToSubShapeContactMgr::removeContactPointImpl
               (ushort param_1,hkpConstraintOwner *param_2)

{
  long *plVar1;
  undefined6 in_register_0000003a;
  
  plVar1 = *(long **)(CONCAT62(in_register_0000003a,param_1) + 0x10);
                    /* WARNING: Could not recover jumptable at 0x012021ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x38))(plVar1,(ulong)param_2 & 0xffff);
  return;
}

