// hkAgent3Bridge::updateFilter(hkpAgentEntry*, void*, hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*, hkpConstraintOwner&)  Linux 0x12279a0

/* hkAgent3Bridge::updateFilter(hkpAgentEntry*, void*, hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpContactMgr*, hkpConstraintOwner&) */

void hkAgent3Bridge::updateFilter
               (hkpAgentEntry *param_1,void *param_2,hkpCdBody *param_3,hkpCdBody *param_4,
               hkpCollisionInput *param_5,hkpContactMgr *param_6,hkpConstraintOwner *param_7)

{
                    /* WARNING: Could not recover jumptable at 0x012279bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)param_2 + 0x50))(*(long **)param_2,param_3,param_4,param_5,param_7);
  return;
}

