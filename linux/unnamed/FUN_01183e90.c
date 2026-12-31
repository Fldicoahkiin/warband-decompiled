// FUN_01183e90  Linux 0x1183e90

void FUN_01183e90(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  code *pcVar1;
  int iVar2;
  ulong *puVar3;
  hkClass *this;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  hkClassAccessor ahStack_58 [16];
  hkClassAccessor ahStack_48 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  hkClassAccessor::hkClassAccessor(ahStack_58,param_2);
  hkClassAccessor::hkClassAccessor(ahStack_48,param_1);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_28,(hkVariant *)ahStack_48,"data");
  puVar3 = (ulong *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)&uStack_28,0);
  this = (hkClass *)
         hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                   (DAT_044ef140,*puVar3,0);
  while( true ) {
    if (this == (hkClass *)0x0) {
      return;
    }
    pcVar4 = (char *)hkClass::getName(this);
    iVar2 = hkString::strCmp(pcVar4,"hkPointToPlaneConstraintData");
    if (iVar2 == 0) break;
    this = (hkClass *)hkClass::getParent(this);
  }
  if (this == (hkClass *)0x0) {
    return;
  }
  pcVar1 = *(code **)(*param_3 + 0x38);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_28,(hkVariant *)ahStack_58,"entities");
  uStack_38 = uStack_28;
  uStack_30 = uStack_20;
  uVar5 = hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)&uStack_38);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_28,(hkVariant *)ahStack_48,"entities");
  puVar6 = (undefined8 *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)&uStack_28,1);
  (*pcVar1)(param_3,*puVar6,uVar5);
  pcVar1 = *(code **)(*param_3 + 0x38);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_28,(hkVariant *)ahStack_58,"entities");
  uStack_38 = uStack_28;
  uStack_30 = uStack_20;
  lVar7 = hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)&uStack_38);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_28,(hkVariant *)ahStack_48,"entities");
  puVar6 = (undefined8 *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)&uStack_28,0);
  (*pcVar1)(param_3,*puVar6,lVar7 + 8);
  return;
}

