// hkPredGskAgent3::destroy(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&, hkpCollisionDispatcher*)  Linux 0x1210780

/* hkPredGskAgent3::destroy(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&,
   hkpCollisionDispatcher*) */

long hkPredGskAgent3::destroy
               (hkpAgentEntry *param_1,void *param_2,hkpContactMgr *param_3,
               hkpConstraintOwner *param_4,hkpCollisionDispatcher *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  hkGskManifold_cleanup((long)param_2 + 0xc,param_3,param_4);
  bVar1 = *(byte *)((long)param_2 + 0xc);
  bVar2 = *(byte *)((long)param_2 + 0xd);
  bVar3 = *(byte *)((long)param_2 + 0xe);
  param_1[2] = (hkpAgentEntry)0x0;
  return (ulong)(((uint)bVar2 + (uint)bVar1) * 2 + (uint)bVar3 * 8 + 0x1f & 0x7ff0) + (long)param_2;
}

