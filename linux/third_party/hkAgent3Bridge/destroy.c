// hkAgent3Bridge::destroy(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&, hkpCollisionDispatcher*)  Linux 0x1227990

/* hkAgent3Bridge::destroy(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&,
   hkpCollisionDispatcher*) */

void hkAgent3Bridge::destroy
               (hkpAgentEntry *param_1,void *param_2,hkpContactMgr *param_3,
               hkpConstraintOwner *param_4,hkpCollisionDispatcher *param_5)

{
                    /* WARNING: Could not recover jumptable at 0x0122799d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)param_2 + 0x48))(*(long **)param_2,param_4);
  return;
}

