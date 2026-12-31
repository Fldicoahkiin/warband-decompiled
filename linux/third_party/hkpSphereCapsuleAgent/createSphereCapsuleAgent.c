// hkpSphereCapsuleAgent::createSphereCapsuleAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x1217710

/* hkpSphereCapsuleAgent::createSphereCapsuleAgent(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpContactMgr*) */

void hkpSphereCapsuleAgent::createSphereCapsuleAgent
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpContactMgr *param_4)

{
  undefined8 *puVar1;
  undefined8 *in_FS_OFFSET;
  
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
  *(undefined4 *)(puVar1 + 1) = 0xffff0001;
  puVar1[2] = param_4;
  *(undefined2 *)(puVar1 + 3) = 0xffff;
  *puVar1 = &PTR__hkpSphereCapsuleAgent_019c2410;
  return;
}

