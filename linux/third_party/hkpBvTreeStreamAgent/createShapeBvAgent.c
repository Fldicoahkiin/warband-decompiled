// hkpBvTreeStreamAgent::createShapeBvAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x11f2d50

/* hkpBvTreeStreamAgent::createShapeBvAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpContactMgr*) */

hkpBvTreeStreamAgent *
hkpBvTreeStreamAgent::createShapeBvAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  hkpBvTreeStreamAgent *this;
  undefined8 *in_FS_OFFSET;
  
  this = (hkpBvTreeStreamAgent *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
  hkpBvTreeStreamAgent(this,param_1,param_2,param_3,param_4);
  return this;
}

