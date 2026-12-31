// hkpShapeCollectionAgent::createListBAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x12153f0

/* hkpShapeCollectionAgent::createListBAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpContactMgr*) */

hkpShapeCollectionAgent *
hkpShapeCollectionAgent::createListBAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  hkpShapeCollectionAgent *this;
  undefined8 *in_FS_OFFSET;
  
  this = (hkpShapeCollectionAgent *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
  hkpShapeCollectionAgent(this,param_2,param_1,param_3,param_4);
  *(undefined ***)this = &PTR__hkpSymmetricAgent_019be630;
  return this;
}

