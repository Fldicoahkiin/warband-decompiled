// hkpSphereTriangleAgent::createSphereTriangleAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x1219de0

/* hkpSphereTriangleAgent::createSphereTriangleAgent(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpContactMgr*) */

undefined8 *
hkpSphereTriangleAgent::createSphereTriangleAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  undefined8 *puVar1;
  undefined8 *in_FS_OFFSET;
  
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  puVar1[2] = param_4;
  *(undefined4 *)(puVar1 + 1) = 0xffff0001;
  *(undefined2 *)(puVar1 + 3) = 0xffff;
  *puVar1 = &PTR__hkpSphereTriangleAgent_019c2730;
  hkpCollideTriangleUtil::setupClosestPointTriangleCache
            ((hkVector4f *)(*(long *)param_2 + 0x20),
             (ClosestPointTriangleCache *)((long)puVar1 + 0x1c));
  return puVar1;
}

