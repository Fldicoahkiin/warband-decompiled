// FUN_0118af60  Linux 0x118af60

void FUN_0118af60(hkVariant *param_1,hkVariant *param_2)

{
  int iVar1;
  ulong *puVar2;
  hkClass *phVar3;
  char *pcVar4;
  void *pvVar5;
  hkClassMember *this;
  undefined1 *puVar6;
  hkClassAccessor ahStack_58 [16];
  hkClassAccessor ahStack_48 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  hkClassAccessor ahStack_28 [16];
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  hkClassAccessor::hkClassAccessor(ahStack_58,param_2);
  hkClassAccessor::hkClassAccessor(ahStack_48,param_1);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_48,"deactivator");
  puVar2 = (ulong *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)&uStack_18,0);
  if (DAT_044ef1e0 == (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)0x0)
  {
    return;
  }
  phVar3 = (hkClass *)
           hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                     (DAT_044ef1e0,*puVar2,0);
  do {
    if (phVar3 == (hkClass *)0x0) {
LAB_0118aff0:
      hkClassMemberAccessor::hkClassMemberAccessor
                ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_58,"motion");
      uStack_38 = uStack_18;
      uStack_30 = uStack_10;
      pvVar5 = (void *)hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)&uStack_38);
      this = (hkClassMember *)
             hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)&uStack_38);
      phVar3 = (hkClass *)hkClassMember::getStructClass(this);
      hkClassAccessor::hkClassAccessor(ahStack_28,pvVar5,phVar3);
      hkClassMemberAccessor::hkClassMemberAccessor
                ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_28,
                 "deactivationIntegrateCounter");
      puVar6 = (undefined1 *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)&uStack_18,0);
      *puVar6 = 0xff;
      return;
    }
    pcVar4 = (char *)hkClass::getName(phVar3);
    iVar1 = hkString::strCmp(pcVar4,"hkSpatialRigidBodyDeactivator");
    if (iVar1 == 0) {
      if (phVar3 != (hkClass *)0x0) {
        return;
      }
      goto LAB_0118aff0;
    }
    phVar3 = (hkClass *)hkClass::getParent(phVar3);
  } while( true );
}

