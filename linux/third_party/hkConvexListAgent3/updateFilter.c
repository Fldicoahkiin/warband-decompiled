// hkConvexListAgent3::updateFilter(hkpAgentEntry*, void*, hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*, hkpConstraintOwner&)  Linux 0x1202c90

/* hkConvexListAgent3::updateFilter(hkpAgentEntry*, void*, hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpContactMgr*, hkpConstraintOwner&) */

void hkConvexListAgent3::updateFilter
               (hkpAgentEntry *param_1,void *param_2,hkpCdBody *param_3,hkpCdBody *param_4,
               hkpCollisionInput *param_5,hkpContactMgr *param_6,hkpConstraintOwner *param_7)

{
  hkpCdBody *local_58;
  hkpCdBody *local_50;
  undefined8 local_40;
  hkpCollisionInput *local_38;
  hkpContactMgr *local_30;
  hkpConstraintOwner *local_28;
  
  if ((*(byte *)((long)param_2 + 0xb) & 0x20) == 0) {
    local_40 = (**(code **)(**(long **)param_4 + 0x80))();
    local_28 = param_7;
    local_58 = param_3;
    local_50 = param_4;
    local_38 = param_5;
    local_30 = param_6;
    hkAgent1nMachine_UpdateShapeCollectionFilter((long)param_2 + 0x14,&local_58);
  }
  return;
}

