// hkBvTreeAgent3::updateFilter(hkpAgentEntry*, void*, hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*, hkpConstraintOwner&)  Linux 0x11f2480

/* hkBvTreeAgent3::updateFilter(hkpAgentEntry*, void*, hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpContactMgr*, hkpConstraintOwner&) */

void hkBvTreeAgent3::updateFilter
               (hkpAgentEntry *param_1,void *param_2,hkpCdBody *param_3,hkpCdBody *param_4,
               hkpCollisionInput *param_5,hkpContactMgr *param_6,hkpConstraintOwner *param_7)

{
  hkpCdBody *local_68;
  hkpCdBody *local_60;
  undefined8 local_50;
  hkpCollisionInput *local_48;
  hkpContactMgr *local_40;
  hkpConstraintOwner *local_38;
  
  local_50 = (**(code **)(**(long **)param_4 + 0x80))();
  local_38 = param_7;
  local_68 = param_3;
  local_60 = param_4;
  local_48 = param_5;
  local_40 = param_6;
  hkAgent1nMachine_UpdateShapeCollectionFilter((long)param_2 + 8,&local_68);
  return;
}

