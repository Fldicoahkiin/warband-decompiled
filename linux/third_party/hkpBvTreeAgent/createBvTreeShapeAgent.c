// hkpBvTreeAgent::createBvTreeShapeAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x11eff50

/* hkpBvTreeAgent::createBvTreeShapeAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpContactMgr*) */

hkpBvTreeAgent *
hkpBvTreeAgent::createBvTreeShapeAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  hkpBvTreeAgent *this;
  undefined8 *in_FS_OFFSET;
  
  this = (hkpBvTreeAgent *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
  hkpBvTreeAgent(this,param_4);
  *(undefined ***)this = &PTR__hkpSymmetricAgent_019be270;
  return this;
}

