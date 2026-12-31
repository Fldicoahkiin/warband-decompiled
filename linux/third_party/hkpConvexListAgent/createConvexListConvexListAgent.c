// hkpConvexListAgent::createConvexListConvexListAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x1200d70

/* hkpConvexListAgent::createConvexListConvexListAgent(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpContactMgr*) */

hkpShapeCollectionAgent *
hkpConvexListAgent::createConvexListConvexListAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  int iVar1;
  hkpConvexListAgent *phVar2;
  hkpShapeCollectionAgent *phVar3;
  hkpGskfAgent *this;
  undefined8 *in_FS_OFFSET;
  
  if (param_4 == (hkpContactMgr *)0x0) {
    phVar3 = (hkpShapeCollectionAgent *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
    param_4 = (hkpContactMgr *)0x0;
  }
  else {
    iVar1 = (**(code **)(**(long **)(param_3 + 0x20) + 0x28))
                      (*(long **)(param_3 + 0x20),param_1,param_2,param_3);
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        iVar1 = (**(code **)(**(long **)(param_3 + 0x20) + 0x28))
                          (*(long **)(param_3 + 0x20),param_2,param_1,param_3);
        if (iVar1 == 1) {
          phVar3 = (hkpShapeCollectionAgent *)
                   (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
          hkpShapeCollectionAgent::hkpShapeCollectionAgent(phVar3,param_2,param_1,param_3,param_4);
          *(undefined ***)phVar3 = &PTR__hkpSymmetricAgent_019be630;
          return phVar3;
        }
        if (iVar1 == 2) {
          this = (hkpGskfAgent *)
                 (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                           (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x90);
          hkpGskfAgent::hkpGskfAgent(this,param_1,param_2,param_4);
          *(undefined ***)this = &PTR__hkpPredGskfAgent_019c1850;
          return (hkpShapeCollectionAgent *)this;
        }
        if (iVar1 == 0) {
          phVar2 = (hkpConvexListAgent *)
                   (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xa0);
          hkpConvexListAgent(phVar2,param_1,param_2,param_3,param_4);
          return (hkpShapeCollectionAgent *)phVar2;
        }
      }
      else if (iVar1 == 0) {
        phVar2 = (hkpConvexListAgent *)
                 (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                           (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xa0);
        hkpConvexListAgent(phVar2,param_2,param_1,param_3,param_4);
        *(undefined ***)phVar2 = &PTR__hkpSymmetricAgent_019bf270;
        return (hkpShapeCollectionAgent *)phVar2;
      }
      return (hkpShapeCollectionAgent *)0x0;
    }
    phVar3 = (hkpShapeCollectionAgent *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
  }
  hkpShapeCollectionAgent::hkpShapeCollectionAgent(phVar3,param_1,param_2,param_3,param_4);
  return phVar3;
}

