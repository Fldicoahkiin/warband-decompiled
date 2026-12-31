// hkClass::getDefault(int, hkTypedUnion&) const  Linux 0x10f4250

/* hkClass::getDefault(int, hkTypedUnion&) const */

int __thiscall hkClass::getDefault(hkClass *this,int param_1,hkTypedUnion *param_2)

{
  hkClassMember hVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  void *local_48 [2];
  hkClassMember *local_38 [3];
  
  local_48[0] = (void *)0x0;
  local_38[0] = (hkClassMember *)0x0;
  iVar3 = retrieveMember(this,param_1,local_48,local_38);
  pvVar2 = local_48[0];
  if (iVar3 == 0) {
    hVar1 = local_38[0][0x18];
    if (hVar1 == (hkClassMember)0x14) {
      uVar6 = hkClassMember::getClass(local_38[0]);
      *(undefined4 *)param_2 = 0x14;
      *(undefined8 *)(param_2 + 0x18) = uVar6;
      *(void **)(param_2 + 0x10) = local_48[0];
    }
    else if (hVar1 == (hkClassMember)0x18) {
      uVar6 = hkClassMember::getEnumClass(local_38[0]);
      uVar4 = hkClassMember::getEnumValue(local_38[0],local_48[0]);
      *(undefined4 *)param_2 = 0x18;
      *(undefined4 *)(param_2 + 0x10) = uVar4;
      *(undefined8 *)(param_2 + 0x18) = uVar6;
    }
    else {
      lVar5 = hkClassMember::getClassMemberTypeProperties((uint)(byte)hVar1);
      if (*(ushort *)(lVar5 + 0x10) < 0x41) {
        *(uint *)param_2 = (uint)(byte)hVar1;
        hkString::memCpy(param_2 + 0x10,pvVar2,(int)*(short *)(lVar5 + 0x10));
      }
      else {
        iVar3 = 1;
      }
    }
  }
  return iVar3;
}

