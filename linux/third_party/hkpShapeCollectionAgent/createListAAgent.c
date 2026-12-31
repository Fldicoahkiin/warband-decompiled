// hkpShapeCollectionAgent::createListAAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x1215360

/* hkpShapeCollectionAgent::createListAAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpContactMgr*) */

hkpShapeCollectionAgent *
hkpShapeCollectionAgent::createListAAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  hkpShapeCollectionAgent *this;
  undefined8 *in_FS_OFFSET;
  
  this = (hkpShapeCollectionAgent *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
  hkpShapeCollectionAgent(this,param_1,param_2,param_3,param_4);
  return this;
}

