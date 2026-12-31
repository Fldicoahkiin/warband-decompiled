// hkConvexListAgent3::destroy(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&, hkpCollisionDispatcher*)  Linux 0x1202c10

/* hkConvexListAgent3::destroy(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&,
   hkpCollisionDispatcher*) */

void hkConvexListAgent3::destroy
               (hkpAgentEntry *param_1,void *param_2,hkpContactMgr *param_3,
               hkpConstraintOwner *param_4,hkpCollisionDispatcher *param_5)

{
  if ((*(byte *)((long)param_2 + 0xb) & 0x20) == 0) {
    hkAgent1nMachine_Destroy((long)param_2 + 0x14,param_5);
    return;
  }
  hkPredGskAgent3::destroy(param_1,param_2,param_3,param_4,param_5);
  return;
}

