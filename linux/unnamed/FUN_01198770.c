// FUN_01198770  Linux 0x1198770

void FUN_01198770(undefined8 param_1,hkVariant *param_2)

{
  int iVar1;
  long *plVar2;
  hkClassMember *this;
  hkClass *this_00;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  hkClassMemberAccessor ahStack_58 [16];
  long lStack_48;
  hkClass *phStack_40;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"usedBuffers");
  plVar2 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_58,0);
  if (0 < (int)plVar2[1]) {
    iVar5 = 0;
    do {
      this = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_58);
      this_00 = (hkClass *)hkClassMember::getClass(this);
      iVar1 = hkClass::getObjectSize(this_00);
      iVar1 = iVar1 * iVar5;
      iVar5 = iVar5 + 1;
      lStack_48 = (long)iVar1 + *plVar2;
      phStack_40 = this_00;
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,(hkVariant *)&lStack_48,"bufferIndex")
      ;
      hkClassMemberAccessor::hkClassMemberAccessor
                (ahStack_28,(hkVariant *)&lStack_48,"shadowBufferIndex");
      puVar3 = (undefined4 *)hkClassMemberAccessor::asUint32(ahStack_28,0);
      puVar4 = (undefined4 *)hkClassMemberAccessor::asUint32(ahStack_38,0);
      *puVar3 = *puVar4;
    } while (iVar5 < (int)plVar2[1]);
  }
  return;
}

