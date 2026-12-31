// hkpCapsuleTriangleAgent::createCapsuleTriangleAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x11f5b30

/* hkpCapsuleTriangleAgent::createCapsuleTriangleAgent(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpContactMgr*) */

undefined8 *
hkpCapsuleTriangleAgent::createCapsuleTriangleAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  undefined8 *puVar1;
  undefined8 *in_FS_OFFSET;
  
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x38);
  puVar1[2] = param_4;
  *(undefined4 *)(puVar1 + 1) = 0xffff0001;
  *(undefined2 *)(puVar1 + 3) = 0xffff;
  *(undefined2 *)((long)puVar1 + 0x1a) = 0xffff;
  *(undefined2 *)((long)puVar1 + 0x1c) = 0xffff;
  *puVar1 = &PTR__hkpCapsuleTriangleAgent_019be970;
  hkpCollideTriangleUtil::setupPointTriangleDistanceCache
            ((hkVector4f *)(*(long *)param_2 + 0x20),(PointTriangleDistanceCache *)(puVar1 + 4));
  return puVar1;
}

