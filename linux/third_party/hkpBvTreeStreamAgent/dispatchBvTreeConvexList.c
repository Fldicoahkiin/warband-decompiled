// hkpBvTreeStreamAgent::dispatchBvTreeConvexList(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x11f2e70

/* hkpBvTreeStreamAgent::dispatchBvTreeConvexList(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpContactMgr*) */

hkpBvTreeStreamAgent *
hkpBvTreeStreamAgent::dispatchBvTreeConvexList
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  int iVar1;
  hkpBvTreeStreamAgent *this;
  hkpShapeCollectionAgent *this_00;
  undefined8 *in_FS_OFFSET;
  
  if (param_4 == (hkpContactMgr *)0x0) {
    this = (hkpBvTreeStreamAgent *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
    param_4 = (hkpContactMgr *)0x0;
  }
  else {
    iVar1 = (**(code **)(**(long **)(param_3 + 0x20) + 0x28))
                      (*(long **)(param_3 + 0x20),param_2,param_1,param_3);
    if (iVar1 == 1) {
      this_00 = (hkpShapeCollectionAgent *)
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
      hkpShapeCollectionAgent::hkpShapeCollectionAgent(this_00,param_2,param_1,param_3,param_4);
      *(undefined ***)this_00 = &PTR__hkpSymmetricAgent_019be630;
      return (hkpBvTreeStreamAgent *)this_00;
    }
    if ((iVar1 != 2) && (iVar1 != 0)) {
      return (hkpBvTreeStreamAgent *)0x0;
    }
    this = (hkpBvTreeStreamAgent *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
  }
  hkpBvTreeStreamAgent(this,param_2,param_1,param_3,param_4);
  *(undefined ***)this = &PTR__hkpSymmetricAgent_019be4b0;
  return this;
}

