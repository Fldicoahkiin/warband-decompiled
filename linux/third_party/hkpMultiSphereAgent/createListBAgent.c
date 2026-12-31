// hkpMultiSphereAgent::createListBAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x120d910

/* hkpMultiSphereAgent::createListBAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpContactMgr*) */

hkpMultiSphereAgent *
hkpMultiSphereAgent::createListBAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  hkpMultiSphereAgent *this;
  undefined8 *in_FS_OFFSET;
  
  this = (hkpMultiSphereAgent *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
  hkpMultiSphereAgent(this,param_2,param_1,param_3,param_4);
  *(undefined ***)this = &PTR__hkpSymmetricAgent_019c10b0;
  return this;
}

