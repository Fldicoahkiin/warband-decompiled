// hkDataArrayNative::swizzleObjectMember(char const*) const  Linux 0x1359750

/* hkDataArrayNative::swizzleObjectMember(char const*) const */

undefined8 * __thiscall
hkDataArrayNative::swizzleObjectMember(hkDataArrayNative *this,char *param_1)

{
  hkClassMember hVar1;
  hkClassMember hVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  long *plVar7;
  undefined4 uVar8;
  hkClassMember *this_00;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *in_FS_OFFSET;
  
  this_00 = (hkClassMember *)hkClass::getMemberByName(*(hkClass **)(this + 0x30),param_1);
  uVar3 = *(ushort *)(this_00 + 0x1e);
  hVar1 = this_00[0x18];
  hVar2 = this_00[0x19];
  lVar6 = *(long *)(this + 0x18);
  uVar9 = hkClassMember::getClass(this_00);
  uVar8 = hkClassMember::getCstyleArraySize(this_00);
  puVar10 = (undefined8 *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
  uVar4 = *(undefined4 *)(this + 0x20);
  uVar5 = *(undefined4 *)(this + 0x24);
  plVar7 = *(long **)(this + 0x10);
  puVar10[3] = (ulong)uVar3 + lVar6;
  *(uint *)(puVar10 + 5) = (uint)(byte)hVar1;
  *puVar10 = &PTR__hkDataArrayNative_019d7f50;
  *(undefined4 *)(puVar10 + 4) = uVar4;
  *(uint *)((long)puVar10 + 0x2c) = (uint)(byte)hVar2;
  puVar10[6] = uVar9;
  *(undefined4 *)(puVar10 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar10 + 0xc) = 0;
  puVar10[2] = plVar7;
  *(undefined4 *)((long)puVar10 + 0x24) = uVar5;
  puVar10[9] = 0;
  *(undefined4 *)(puVar10 + 8) = uVar8;
  uVar9 = (**(code **)(*plVar7 + 0xd0))(plVar7,hVar1,hVar2,uVar9);
  puVar10[7] = uVar9;
  return puVar10;
}

