// hkpHeightFieldAgent::createHeightFieldAAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x1207160

/* hkpHeightFieldAgent::createHeightFieldAAgent(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpContactMgr*) */

hkpHeightFieldAgent *
hkpHeightFieldAgent::createHeightFieldAAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  hkpHeightFieldAgent *this;
  undefined8 *in_FS_OFFSET;
  
  this = (hkpHeightFieldAgent *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x28);
  hkpHeightFieldAgent(this,param_2,param_1,param_3,param_4);
  *(undefined ***)this = &PTR__hkpSymmetricAgent_019c0070;
  return this;
}

