// hkpMoppAgent::createBvBvAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x120b3d0

/* hkpMoppAgent::createBvBvAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&,
   hkpContactMgr*) */

hkpMoppAgent *
hkpMoppAgent::createBvBvAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  hkpMoppAgent *phVar1;
  undefined8 *in_FS_OFFSET;
  
  if (*(int *)(*(long *)(*(long *)param_1 + 0x20) + 0x28) <
      *(int *)(*(long *)(*(long *)param_2 + 0x20) + 0x28)) {
    phVar1 = (hkpMoppAgent *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
    hkpMoppAgent(phVar1,param_4);
    return phVar1;
  }
  phVar1 = (hkpMoppAgent *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
  hkpMoppAgent(phVar1,param_4);
  *(undefined ***)phVar1 = &PTR__hkpSymmetricAgent_019c0b10;
  return phVar1;
}

