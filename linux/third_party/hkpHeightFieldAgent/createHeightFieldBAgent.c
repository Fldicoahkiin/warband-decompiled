// hkpHeightFieldAgent::createHeightFieldBAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x12070d0

/* hkpHeightFieldAgent::createHeightFieldBAgent(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpContactMgr*) */

hkpHeightFieldAgent *
hkpHeightFieldAgent::createHeightFieldBAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  hkpHeightFieldAgent *this;
  undefined8 *in_FS_OFFSET;
  
  this = (hkpHeightFieldAgent *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x28);
  hkpHeightFieldAgent(this,param_1,param_2,param_3,param_4);
  return this;
}

