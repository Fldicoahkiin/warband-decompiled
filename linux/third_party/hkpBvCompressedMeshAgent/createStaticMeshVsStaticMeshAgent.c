// hkpBvCompressedMeshAgent::createStaticMeshVsStaticMeshAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x11ef070

/* hkpBvCompressedMeshAgent::createStaticMeshVsStaticMeshAgent(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpContactMgr*) */

hkpBvCompressedMeshAgent *
hkpBvCompressedMeshAgent::createStaticMeshVsStaticMeshAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  hkpBvCompressedMeshAgent *this;
  undefined8 *in_FS_OFFSET;
  
  plVar1 = *(long **)param_2;
  iVar2 = (**(code **)(**(long **)param_1 + 0xb0))();
  iVar3 = (**(code **)(*plVar1 + 0xb0))(plVar1);
  if (iVar2 < iVar3) {
    this = (hkpBvCompressedMeshAgent *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
    hkpBvCompressedMeshAgent(this,param_4);
  }
  else {
    this = (hkpBvCompressedMeshAgent *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
    hkpBvCompressedMeshAgent(this,param_4);
    *(undefined ***)this = &PTR__hkpSymmetricAgent_019bdf70;
  }
  return this;
}

