// hkpConstraintChainUtil::addConstraintToChain(hkpConstraintInstance*, hkpConstraintChainInstance*, hkpBallSocketChainData*)  Linux 0x1330b70

/* hkpConstraintChainUtil::addConstraintToChain(hkpConstraintInstance*, hkpConstraintChainInstance*,
   hkpBallSocketChainData*) */

undefined8
hkpConstraintChainUtil::addConstraintToChain
          (hkpConstraintInstance *param_1,hkpConstraintChainInstance *param_2,
          hkpBallSocketChainData *param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  iVar2 = hkpConstraintDataUtils::getConstraintPivots
                    (*(hkpConstraintData **)(param_1 + 0x18),(hkVector4f *)&local_68,
                     (hkVector4f *)&local_58);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_2 + 0x78);
    if (iVar2 == 0) {
      hkpConstraintChainInstance::addEntity(param_2,*(hkpEntity **)(param_1 + 0x28));
      iVar2 = *(int *)(param_2 + 0x78);
    }
    lVar1 = (*(long **)(param_2 + 0x70))[(long)iVar2 + -1];
    if (lVar1 == *(long *)(param_1 + 0x28)) {
      hkpBallSocketChainData::addConstraintInfoInBodySpace
                (param_3,(hkVector4f *)&local_68,(hkVector4f *)&local_58,-1);
      hkpConstraintChainInstance::addEntity(param_2,*(hkpEntity **)(param_1 + 0x30));
      uVar3 = 0;
    }
    else if (lVar1 == *(long *)(param_1 + 0x30)) {
      hkpBallSocketChainData::addConstraintInfoInBodySpace
                (param_3,(hkVector4f *)&local_58,(hkVector4f *)&local_68,-1);
      hkpConstraintChainInstance::addEntity(param_2,*(hkpEntity **)(param_1 + 0x28));
      uVar3 = 0;
    }
    else {
      lVar1 = **(long **)(param_2 + 0x70);
      if (*(long *)(param_1 + 0x28) == lVar1) {
        local_48 = local_58;
        uStack_40 = uStack_50;
        local_38 = local_68;
        uStack_30 = uStack_60;
        hkArrayBase<hkpBallSocketChainData::ConstraintInfo>::_spliceInto
                  ((hkArrayBase<hkpBallSocketChainData::ConstraintInfo> *)(param_3 + 0x40),
                   (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,0,0,
                   (ConstraintInfo *)&local_48,1);
        hkpConstraintChainInstance::insertEntityAtFront(param_2,*(hkpEntity **)(param_1 + 0x30),0);
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
        if (*(long *)(param_1 + 0x30) == lVar1) {
          local_48 = local_68;
          uStack_40 = uStack_60;
          local_38 = local_58;
          uStack_30 = uStack_50;
          hkArrayBase<hkpBallSocketChainData::ConstraintInfo>::_spliceInto
                    ((hkArrayBase<hkpBallSocketChainData::ConstraintInfo> *)(param_3 + 0x40),
                     (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,0,0,
                     (ConstraintInfo *)&local_48,1);
          hkpConstraintChainInstance::insertEntityAtFront(param_2,*(hkpEntity **)(param_1 + 0x28),0)
          ;
          uVar3 = 0;
        }
      }
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

