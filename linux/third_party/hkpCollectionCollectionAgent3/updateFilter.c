// hkpCollectionCollectionAgent3::updateFilter(hkpAgentEntry*, void*, hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*, hkpConstraintOwner&)  Linux 0x11f91f0

/* hkpCollectionCollectionAgent3::updateFilter(hkpAgentEntry*, void*, hkpCdBody const&, hkpCdBody
   const&, hkpCollisionInput const&, hkpContactMgr*, hkpConstraintOwner&) */

void hkpCollectionCollectionAgent3::updateFilter
               (hkpAgentEntry *param_1,void *param_2,hkpCdBody *param_3,hkpCdBody *param_4,
               hkpCollisionInput *param_5,hkpContactMgr *param_6,hkpConstraintOwner *param_7)

{
  long *plVar1;
  hkpCdBody *local_58;
  hkpCdBody *local_50;
  undefined8 local_48;
  undefined8 local_40;
  hkpCollisionInput *local_38;
  hkpContactMgr *local_30;
  hkpConstraintOwner *local_28;
  
  plVar1 = *(long **)param_4;
  local_28 = param_7;
  local_58 = param_3;
  local_50 = param_4;
  local_38 = param_5;
  local_30 = param_6;
  local_48 = (**(code **)(**(long **)param_3 + 0x80))();
  local_40 = (**(code **)(*plVar1 + 0x80))(plVar1);
  hkAgentNmMachine_UpdateShapeCollectionFilter((long)param_2 + 8,&local_58);
  return;
}

