// hkpBvCompressedMeshAgent::createShapeVsStaticMeshAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x11ef010

/* hkpBvCompressedMeshAgent::createShapeVsStaticMeshAgent(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpContactMgr*) */

hkpBvCompressedMeshAgent *
hkpBvCompressedMeshAgent::createShapeVsStaticMeshAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  hkpBvCompressedMeshAgent *this;
  undefined8 *in_FS_OFFSET;
  
  this = (hkpBvCompressedMeshAgent *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
  hkpBvCompressedMeshAgent(this,param_4);
  return this;
}

