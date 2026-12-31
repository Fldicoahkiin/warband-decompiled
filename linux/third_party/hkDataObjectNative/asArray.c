// hkDataObjectNative::asArray(_hkDataObject_MemberHandle const*)  Linux 0x1359d60

/* hkDataObjectNative::asArray(_hkDataObject_MemberHandle const*) */

undefined8 * __thiscall
hkDataObjectNative::asArray(hkDataObjectNative *this,_hkDataObject_MemberHandle *param_1)

{
  _hkDataObject_MemberHandle _Var1;
  short sVar2;
  long *plVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ushort *puVar7;
  hkClass *this_00;
  long lVar8;
  long *plVar9;
  hkClassMember *this_01;
  int iVar10;
  uint uVar11;
  undefined8 *in_FS_OFFSET;
  long local_50;
  hkClassMemberAccessor local_48 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor
            (local_48,*(void **)(this + 0x10),(hkClassMember *)param_1);
  switch(param_1[0x18]) {
  default:
    plVar9 = (long *)0x0;
    iVar10 = 0;
    uVar4 = 0;
    local_50 = 0;
    uVar11 = 0;
    this_00 = (hkClass *)0x0;
    break;
  case (_hkDataObject_MemberHandle)0x1:
  case (_hkDataObject_MemberHandle)0x2:
  case (_hkDataObject_MemberHandle)0x3:
  case (_hkDataObject_MemberHandle)0x4:
  case (_hkDataObject_MemberHandle)0x5:
  case (_hkDataObject_MemberHandle)0x6:
  case (_hkDataObject_MemberHandle)0x7:
  case (_hkDataObject_MemberHandle)0x8:
  case (_hkDataObject_MemberHandle)0x9:
  case (_hkDataObject_MemberHandle)0xa:
  case (_hkDataObject_MemberHandle)0xb:
  case (_hkDataObject_MemberHandle)0xc:
  case (_hkDataObject_MemberHandle)0xd:
  case (_hkDataObject_MemberHandle)0xe:
  case (_hkDataObject_MemberHandle)0xf:
  case (_hkDataObject_MemberHandle)0x10:
  case (_hkDataObject_MemberHandle)0x11:
  case (_hkDataObject_MemberHandle)0x12:
  case (_hkDataObject_MemberHandle)0x14:
  case (_hkDataObject_MemberHandle)0x19:
  case (_hkDataObject_MemberHandle)0x1e:
  case (_hkDataObject_MemberHandle)0x20:
    local_50 = hkClassMemberAccessor::getAddress(local_48);
    this_01 = (hkClassMember *)hkClassMemberAccessor::getClassMember(local_48);
    uVar4 = hkClassMember::getCstyleArraySize(this_01);
    _Var1 = param_1[0x18];
    uVar11 = (uint)(byte)_Var1;
    this_00 = (hkClass *)hkClassMember::getClass((hkClassMember *)param_1);
    if (_Var1 == (_hkDataObject_MemberHandle)0x19) {
      plVar9 = (long *)0x0;
      iVar10 = hkClass::getObjectSize(this_00);
    }
    else {
      plVar9 = (long *)0x0;
      lVar8 = hkClassMember::getClassMemberTypeProperties(_Var1);
      iVar10 = (int)*(short *)(lVar8 + 0x10);
    }
    break;
  case (_hkDataObject_MemberHandle)0x16:
  case (_hkDataObject_MemberHandle)0x1a:
    plVar9 = (long *)hkClassMemberAccessor::getAddress(local_48);
    local_50 = *plVar9;
    uVar4 = *(uint *)(plVar9 + 1);
    this_00 = (hkClass *)hkClassMember::getClass((hkClassMember *)param_1);
    _Var1 = param_1[0x19];
    uVar11 = (uint)(byte)_Var1;
    lVar8 = hkClassMember::getClassMemberTypeProperties(uVar11);
    sVar2 = *(short *)(lVar8 + 0x10);
    goto joined_r0x01359ecd;
  case (_hkDataObject_MemberHandle)0x1b:
    lVar8 = hkClassMemberAccessor::getAddress(local_48);
    plVar9 = (long *)(lVar8 + 8);
    local_50 = *(long *)(lVar8 + 8);
    uVar4 = *(uint *)(lVar8 + 0x10);
    puVar5 = (undefined8 *)hkClassMemberAccessor::getAddress(local_48);
    this_00 = (hkClass *)*puVar5;
    if (this_00 == (hkClass *)0x0) {
      iVar10 = 0;
      uVar11 = 0;
    }
    else {
      uVar11 = 0x19;
      iVar10 = hkClass::getObjectSize(this_00);
    }
    break;
  case (_hkDataObject_MemberHandle)0x22:
    plVar9 = (long *)0x0;
    puVar7 = (ushort *)hkClassMemberAccessor::getAddress(local_48);
    uVar4 = (uint)*puVar7;
    local_50 = (ulong)puVar7[1] + (long)puVar7;
    this_00 = (hkClass *)hkClassMember::getClass((hkClassMember *)param_1);
    _Var1 = param_1[0x19];
    uVar11 = (uint)(byte)_Var1;
    lVar8 = hkClassMember::getClassMemberTypeProperties(uVar11);
    sVar2 = *(short *)(lVar8 + 0x10);
joined_r0x01359ecd:
    if (_Var1 == (_hkDataObject_MemberHandle)0x0) {
      puVar5 = (undefined8 *)
               (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
      plVar9 = *(long **)(this + 0x20);
      *(undefined4 *)(puVar5 + 1) = 0xffff0000;
      *(undefined4 *)((long)puVar5 + 0xc) = 0;
      puVar5[3] = 0;
      puVar5[2] = plVar9;
      *(undefined4 *)(puVar5 + 4) = 0;
      *(undefined4 *)((long)puVar5 + 0x24) = 0;
      *puVar5 = &PTR__hkDataArrayNative_019d7f50;
      *(undefined4 *)(puVar5 + 5) = 0;
      *(undefined4 *)((long)puVar5 + 0x2c) = 0;
      puVar5[6] = 0;
      *(undefined4 *)(puVar5 + 8) = 0;
      puVar5[9] = 0;
      uVar6 = (**(code **)(*plVar9 + 0xd0))(plVar9,0,0,0,0);
      puVar5[7] = uVar6;
      return puVar5;
    }
    iVar10 = (int)sVar2;
    if (iVar10 == -1) {
      iVar10 = hkClass::getObjectSize(this_00);
    }
  }
  puVar5 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
  plVar3 = *(long **)(this + 0x20);
  *(undefined4 *)(puVar5 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar5 + 0xc) = 0;
  *(uint *)(puVar5 + 4) = uVar4;
  puVar5[2] = plVar3;
  *puVar5 = &PTR__hkDataArrayNative_019d7f50;
  puVar5[3] = local_50;
  *(uint *)(puVar5 + 5) = uVar11;
  *(undefined4 *)((long)puVar5 + 0x2c) = 0;
  puVar5[6] = this_00;
  *(undefined4 *)(puVar5 + 8) = 0;
  *(int *)((long)puVar5 + 0x24) = iVar10;
  puVar5[9] = plVar9;
  uVar6 = (**(code **)(*plVar3 + 0xd0))(plVar3,uVar11,0,this_00,0);
  puVar5[7] = uVar6;
  return puVar5;
}

