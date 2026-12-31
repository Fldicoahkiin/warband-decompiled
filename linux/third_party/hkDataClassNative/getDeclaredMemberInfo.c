// hkDataClassNative::getDeclaredMemberInfo(int, hkDataClass_MemberInfo&) const  Linux 0x135aa00

/* hkDataClassNative::getDeclaredMemberInfo(int, hkDataClass_MemberInfo&) const */

void __thiscall
hkDataClassNative::getDeclaredMemberInfo
          (hkDataClassNative *this,int param_1,hkDataClass_MemberInfo *param_2)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  hkClassMember *this_00;
  long lVar6;
  hkClass *this_01;
  hkVariant *phVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  char *pcVar10;
  hkClassMemberAccessor local_48 [24];
  
  this_00 = (hkClassMember *)hkClass::getDeclaredMember(*(hkClass **)(this + 0x10),param_1);
  plVar1 = *(long **)(this + 0x18);
  lVar6 = (**(code **)(*plVar1 + 0x68))(plVar1);
  uVar9 = *(undefined8 *)this_00;
  *(hkDataClassNative **)(param_2 + 8) = this;
  *(undefined8 *)param_2 = uVar9;
  if ((((byte)this_00[0x1d] & 4) == 0) || ((char)plVar1[10] != '\0')) {
    this_01 = (hkClass *)hkClassMember::getClass(this_00);
    if (this_01 != (hkClass *)0x0) {
      phVar7 = (hkVariant *)hkClassMember::getAttribute(this_00,"hk.DataObjectType");
      if (phVar7 == (hkVariant *)0x0) {
        pcVar10 = (char *)hkClass::getName(this_01);
        iVar5 = hkString::strCmp(pcVar10,"hkpMaxSizeMotion");
        if (iVar5 == 0) {
          this_01 = (hkClass *)
                    (**(code **)(*(long *)plVar1[2] + 0x30))((long *)plVar1[2],"hkpMotion");
        }
      }
      else {
        hkClassMemberAccessor::hkClassMemberAccessor(local_48,phVar7,"typeName");
        plVar2 = (long *)plVar1[2];
        pcVar3 = *(code **)(*plVar2 + 0x30);
        puVar8 = (undefined8 *)hkClassMemberAccessor::asCstring(local_48,0);
        this_01 = (hkClass *)(*pcVar3)(plVar2,*puVar8);
      }
    }
    pcVar3 = *(code **)(*plVar1 + 0xd0);
    uVar4 = hkClassMember::getCstyleArraySize(this_00);
    uVar9 = (*pcVar3)(plVar1,this_00[0x18],this_00[0x19],this_01,uVar4);
    *(undefined8 *)(param_2 + 0x10) = uVar9;
  }
  else {
    *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(lVar6 + 0x20);
  }
  uVar9 = hkClass::getDeclaredDefault(*(hkClass **)(this + 0x10),param_1);
  *(undefined8 *)(param_2 + 0x18) = uVar9;
  return;
}

