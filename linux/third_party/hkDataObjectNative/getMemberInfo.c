// hkDataObjectNative::getMemberInfo(_hkDataObject_MemberHandle const*, hkDataClass_MemberInfo&)  Linux 0x135a840

/* hkDataObjectNative::getMemberInfo(_hkDataObject_MemberHandle const*, hkDataClass_MemberInfo&) */

void __thiscall
hkDataObjectNative::getMemberInfo
          (hkDataObjectNative *this,_hkDataObject_MemberHandle *param_1,
          hkDataClass_MemberInfo *param_2)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  hkClass *this_00;
  hkVariant *phVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  char *pcVar10;
  hkClassMemberAccessor ahStack_38 [16];
  
  plVar1 = *(long **)(this + 0x20);
  lVar6 = (**(code **)(*plVar1 + 0x68))(plVar1);
  uVar9 = *(undefined8 *)param_1;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)param_2 = uVar9;
  if ((((byte)param_1[0x1d] & 4) == 0) || ((char)plVar1[10] != '\0')) {
    this_00 = (hkClass *)hkClassMember::getClass((hkClassMember *)param_1);
    if (this_00 != (hkClass *)0x0) {
      phVar7 = (hkVariant *)
               hkClassMember::getAttribute((hkClassMember *)param_1,"hk.DataObjectType");
      if (phVar7 == (hkVariant *)0x0) {
        pcVar10 = (char *)hkClass::getName(this_00);
        iVar5 = hkString::strCmp(pcVar10,"hkpMaxSizeMotion");
        if (iVar5 == 0) {
          this_00 = (hkClass *)
                    (**(code **)(*(long *)plVar1[2] + 0x30))((long *)plVar1[2],"hkpMotion");
        }
      }
      else {
        hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,phVar7,"typeName");
        plVar2 = (long *)plVar1[2];
        pcVar3 = *(code **)(*plVar2 + 0x30);
        puVar8 = (undefined8 *)hkClassMemberAccessor::asCstring(ahStack_38,0);
        this_00 = (hkClass *)(*pcVar3)(plVar2,*puVar8);
      }
    }
    pcVar3 = *(code **)(*plVar1 + 0xd0);
    uVar4 = hkClassMember::getCstyleArraySize((hkClassMember *)param_1);
    uVar9 = (*pcVar3)(plVar1,param_1[0x18],param_1[0x19],this_00,uVar4);
    *(undefined8 *)(param_2 + 0x10) = uVar9;
  }
  else {
    *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(lVar6 + 0x20);
  }
  return;
}

