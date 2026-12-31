// hkMapBase<hkpPairCollisionFilter::PairFilterKey, unsigned long, hkpPairCollisionFilter::PairFilterPointerMapOperations>::remove(Dummy*)  Windows 0x7490c0

undefined4 FUN_007490c0(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  uVar1 = (int)param_1 >> 0x1f;
  uVar2 = (int)param_2 >> 0x1f;
  if ((uVar2 < uVar1) || ((uVar2 <= uVar1 && (param_2 <= param_1)))) {
    uVar5 = __allmul(param_2,uVar2,0,1);
    iVar3 = (uint)uVar5 + param_1;
    iVar4 = (int)((ulonglong)uVar5 >> 0x20) + uVar1 + (uint)CARRY4((uint)uVar5,param_1);
  }
  else {
    uVar5 = __allmul(param_1,uVar1,0,1);
    iVar3 = (uint)uVar5 + param_2;
    iVar4 = (int)((ulonglong)uVar5 >> 0x20) + uVar2 + (uint)CARRY4((uint)uVar5,param_2);
  }
  lVar6 = FUN_006558f0(iVar3,iVar4,0,0);
  if (lVar6 == 0) {
    return 0;
  }
  lVar6 = lVar6 + -1;
  if (lVar6 == 0) {
    FUN_00655ca0(iVar3,iVar4);
    return 0;
  }
  FUN_00655800(iVar3,iVar4,lVar6);
  return (int)lVar6;
}

