// hkpListAgent::createListAAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x1209840

/* hkpListAgent::createListAAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&,
   hkpContactMgr*) */

hkpListAgent *
hkpListAgent::createListAAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  hkpListAgent *this;
  undefined8 *in_FS_OFFSET;
  
  this = (hkpListAgent *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  hkpListAgent(this,param_2,param_1,param_3,param_4);
  *(undefined ***)this = &PTR__hkpSymmetricAgent_019c0550;
  return this;
}

