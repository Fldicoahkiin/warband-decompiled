// hkpBvAgent::createShapeBvAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x11ee670

/* hkpBvAgent::createShapeBvAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&,
   hkpContactMgr*) */

hkpBvAgent *
hkpBvAgent::createShapeBvAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  hkpBvAgent *this;
  undefined8 *in_FS_OFFSET;
  
  this = (hkpBvAgent *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x28);
  hkpBvAgent(this,param_2,param_1,param_3,param_4);
  *(undefined ***)this = &PTR__hkpSymmetricAgent_019bdcf0;
  return this;
}

