// hkpBvTreeStreamAgent::createBvTreeShapeAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x11f2de0

/* hkpBvTreeStreamAgent::createBvTreeShapeAgent(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpContactMgr*) */

hkpBvTreeStreamAgent *
hkpBvTreeStreamAgent::createBvTreeShapeAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  hkpBvTreeStreamAgent *this;
  undefined8 *in_FS_OFFSET;
  
  this = (hkpBvTreeStreamAgent *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
  hkpBvTreeStreamAgent(this,param_2,param_1,param_3,param_4);
  *(undefined ***)this = &PTR__hkpSymmetricAgent_019be4b0;
  return this;
}

