// hkpStaticCompoundAgent::createShapeVsStaticCompoundAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x121b690

/* hkpStaticCompoundAgent::createShapeVsStaticCompoundAgent(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpContactMgr*) */

hkpStaticCompoundAgent *
hkpStaticCompoundAgent::createShapeVsStaticCompoundAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  hkpStaticCompoundAgent *this;
  undefined8 *in_FS_OFFSET;
  
  this = (hkpStaticCompoundAgent *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
  hkpStaticCompoundAgent(this,param_4);
  return this;
}

