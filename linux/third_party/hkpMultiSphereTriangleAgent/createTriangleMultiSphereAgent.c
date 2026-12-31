// hkpMultiSphereTriangleAgent::createTriangleMultiSphereAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x120e310

/* hkpMultiSphereTriangleAgent::createTriangleMultiSphereAgent(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpContactMgr*) */

undefined8 *
hkpMultiSphereTriangleAgent::createTriangleMultiSphereAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  undefined8 *puVar1;
  undefined8 *in_FS_OFFSET;
  
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x38);
  puVar1[2] = param_4;
  *(undefined4 *)(puVar1 + 1) = 0xffff0001;
  *(undefined2 *)(puVar1 + 5) = 0xffff;
  *(undefined2 *)((long)puVar1 + 0x2a) = 0xffff;
  *(undefined2 *)((long)puVar1 + 0x2c) = 0xffff;
  *(undefined2 *)((long)puVar1 + 0x2e) = 0xffff;
  *puVar1 = &PTR__hkpMultiSphereTriangleAgent_019c1250;
  *(undefined2 *)(puVar1 + 6) = 0xffff;
  *(undefined2 *)((long)puVar1 + 0x32) = 0xffff;
  *(undefined2 *)((long)puVar1 + 0x34) = 0xffff;
  *(undefined2 *)((long)puVar1 + 0x36) = 0xffff;
  hkpCollideTriangleUtil::setupClosestPointTriangleCache
            ((hkVector4f *)(*(long *)param_1 + 0x20),(ClosestPointTriangleCache *)(puVar1 + 3));
  *puVar1 = &PTR__hkpSymmetricAgentLinearCast_019c12f0;
  return puVar1;
}

