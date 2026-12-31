// hkpBvTreeAgent::createBvBvAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x11effc0

/* hkpBvTreeAgent::createBvBvAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&,
   hkpContactMgr*) */

hkpBvTreeAgent *
hkpBvTreeAgent::createBvBvAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  hkpBvTreeAgent *phVar1;
  undefined8 *in_FS_OFFSET;
  
  if (*(float *)(*(long *)(param_2 + 0x10) + 0xa0) <= *(float *)(*(long *)(param_1 + 0x10) + 0xa0))
  {
    phVar1 = (hkpBvTreeAgent *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
    hkpBvTreeAgent(phVar1,param_4);
    *(undefined ***)phVar1 = &PTR__hkpSymmetricAgent_019be270;
    return phVar1;
  }
  phVar1 = (hkpBvTreeAgent *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
  hkpBvTreeAgent(phVar1,param_4);
  return phVar1;
}

