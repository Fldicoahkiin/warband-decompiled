// hkClass::getDeclaredDefault(int, hkTypedUnion&) const  Linux 0x10f4390

/* hkClass::getDeclaredDefault(int, hkTypedUnion&) const */

undefined8 __thiscall hkClass::getDeclaredDefault(hkClass *this,int param_1,hkTypedUnion *param_2)

{
  hkClassMember *this_00;
  hkClassMember hVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 *puVar8;
  
  lVar4 = *(long *)(this + 0x38);
  if (lVar4 == 0) {
    return 1;
  }
  iVar2 = *(int *)(lVar4 + (long)param_1 * 4);
  if ((iVar2 == -2) || (-1 < iVar2)) {
    puVar8 = (undefined8 *)&DAT_014435c0;
    if (iVar2 != -2) {
      puVar8 = (undefined8 *)(lVar4 + iVar2);
    }
    this_00 = (hkClassMember *)(*(long *)(this + 0x28) + (long)param_1 * 0x28);
    hVar1 = this_00[0x18];
    if (hVar1 == (hkClassMember)0x14) {
      uVar6 = hkClassMember::getClass(this_00);
      uVar5 = *puVar8;
      *(undefined4 *)param_2 = 0x14;
      *(undefined8 *)(param_2 + 0x18) = uVar6;
      *(undefined8 *)(param_2 + 0x10) = uVar5;
      return 0;
    }
    if ((hVar1 == (hkClassMember)0x18) || (uVar7 = (uint)(byte)hVar1, uVar7 == 0x1f)) {
      uVar5 = hkClassMember::getEnumClass(this_00);
      uVar3 = hkClassMember::getEnumValue(this_00,puVar8);
      *(undefined4 *)param_2 = 0x18;
      *(undefined4 *)(param_2 + 0x10) = uVar3;
      *(undefined8 *)(param_2 + 0x18) = uVar5;
      return 0;
    }
    lVar4 = hkClassMember::getClassMemberTypeProperties(uVar7);
    if (*(ushort *)(lVar4 + 0x10) < 0x41) {
      *(uint *)param_2 = uVar7;
      hkString::memCpy(param_2 + 0x10,puVar8,(int)*(short *)(lVar4 + 0x10));
      return 0;
    }
  }
  return 1;
}

