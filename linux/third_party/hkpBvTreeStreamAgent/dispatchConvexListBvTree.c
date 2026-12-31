// hkpBvTreeStreamAgent::dispatchConvexListBvTree(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x11f2fb0

/* hkpBvTreeStreamAgent::dispatchConvexListBvTree(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpContactMgr*) */

hkpBvTreeStreamAgent *
hkpBvTreeStreamAgent::dispatchConvexListBvTree
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  int iVar1;
  hkpBvTreeStreamAgent *this;
  undefined8 *in_FS_OFFSET;
  
  if (param_4 == (hkpContactMgr *)0x0) {
    this = (hkpBvTreeStreamAgent *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
    hkpBvTreeStreamAgent(this,param_2,param_1,param_3,(hkpContactMgr *)0x0);
    *(undefined ***)this = &PTR__hkpSymmetricAgent_019be4b0;
  }
  else {
    iVar1 = (**(code **)(**(long **)(param_3 + 0x20) + 0x28))
                      (*(long **)(param_3 + 0x20),param_1,param_2,param_3);
    if (iVar1 == 1) {
      this = (hkpBvTreeStreamAgent *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
      hkpShapeCollectionAgent::hkpShapeCollectionAgent
                ((hkpShapeCollectionAgent *)this,param_1,param_2,param_3,param_4);
    }
    else if ((iVar1 == 2) || (this = (hkpBvTreeStreamAgent *)0x0, iVar1 == 0)) {
      this = (hkpBvTreeStreamAgent *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
      hkpBvTreeStreamAgent(this,param_1,param_2,param_3,param_4);
    }
  }
  return this;
}

