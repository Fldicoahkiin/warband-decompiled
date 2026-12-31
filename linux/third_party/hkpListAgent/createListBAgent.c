// hkpListAgent::createListBAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x12097b0

/* hkpListAgent::createListBAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&,
   hkpContactMgr*) */

hkpListAgent *
hkpListAgent::createListBAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  hkpListAgent *this;
  undefined8 *in_FS_OFFSET;
  
  this = (hkpListAgent *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  hkpListAgent(this,param_1,param_2,param_3,param_4);
  return this;
}

