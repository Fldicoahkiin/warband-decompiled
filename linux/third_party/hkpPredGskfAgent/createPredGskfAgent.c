// hkpPredGskfAgent::createPredGskfAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x1211f50

/* hkpPredGskfAgent::createPredGskfAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpContactMgr*) */

hkpGskfAgent *
hkpPredGskfAgent::createPredGskfAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  hkpGskfAgent *this;
  undefined8 *in_FS_OFFSET;
  
  if (param_4 == (hkpContactMgr *)0x0) {
    this = (hkpGskfAgent *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
    hkpGskBaseAgent::hkpGskBaseAgent((hkpGskBaseAgent *)this,param_1,param_2,(hkpContactMgr *)0x0);
  }
  else {
    this = (hkpGskfAgent *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x90);
    hkpGskfAgent::hkpGskfAgent(this,param_1,param_2,param_4);
    *(undefined ***)this = &PTR__hkpPredGskfAgent_019c1850;
  }
  return this;
}

