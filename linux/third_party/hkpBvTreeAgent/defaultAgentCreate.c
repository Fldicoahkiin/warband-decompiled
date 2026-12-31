// hkpBvTreeAgent::defaultAgentCreate(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x11f01e0

/* hkpBvTreeAgent::defaultAgentCreate(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&,
   hkpContactMgr*) */

void hkpBvTreeAgent::defaultAgentCreate
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpContactMgr *param_4)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)param_3;
  lVar1 = lVar2 + (ulong)*(byte *)(*(long *)param_1 + 0xc) * 0x23;
  if (*(int *)(param_3 + 0x28) == 0) {
                    /* WARNING: Could not recover jumptable at 0x011f021c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar2 + 0xc48 +
                (ulong)*(byte *)((ulong)*(byte *)(*(long *)param_2 + 0xc) + 0x2b0 + lVar1) * 0x28))
              ();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x011f0235. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 0xc48 +
              (ulong)*(byte *)((ulong)*(byte *)(*(long *)param_2 + 0xc) + 0x779 + lVar1) * 0x28))();
  return;
}

