// hkpConvexListAgent::createConvexListConvexAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x1200fd0

/* hkpConvexListAgent::createConvexListConvexAgent(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpContactMgr*) */

hkpShapeCollectionAgent *
hkpConvexListAgent::createConvexListConvexAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  int iVar1;
  hkpConvexListAgent *this;
  hkpGskfAgent *this_00;
  hkpShapeCollectionAgent *this_01;
  undefined8 *in_FS_OFFSET;
  
  if (param_4 == (hkpContactMgr *)0x0) {
    this_01 = (hkpShapeCollectionAgent *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
    param_4 = (hkpContactMgr *)0x0;
  }
  else {
    iVar1 = (**(code **)(**(long **)(param_3 + 0x20) + 0x28))
                      (*(long **)(param_3 + 0x20),param_1,param_2,param_3);
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        this_00 = (hkpGskfAgent *)
                  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x90);
        hkpGskfAgent::hkpGskfAgent(this_00,param_1,param_2,param_4);
        *(undefined ***)this_00 = &PTR__hkpPredGskfAgent_019c1850;
        return (hkpShapeCollectionAgent *)this_00;
      }
      if (iVar1 == 0) {
        this = (hkpConvexListAgent *)
               (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xa0);
        hkpConvexListAgent(this,param_2,param_1,param_3,param_4);
        *(undefined ***)this = &PTR__hkpSymmetricAgent_019bf270;
        return (hkpShapeCollectionAgent *)this;
      }
      return (hkpShapeCollectionAgent *)0x0;
    }
    this_01 = (hkpShapeCollectionAgent *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
  }
  hkpShapeCollectionAgent::hkpShapeCollectionAgent(this_01,param_1,param_2,param_3,param_4);
  return this_01;
}

