// hkDataArrayNative::asArray(int) const  Linux 0x1359860

/* hkDataArrayNative::asArray(int) const */

undefined8 * __thiscall hkDataArrayNative::asArray(hkDataArrayNative *this,int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined8 *in_FS_OFFSET;
  
  puVar9 = (undefined8 *)((long)(param_1 * *(int *)(this + 0x24)) + *(long *)(this + 0x18));
  if (*(int *)(this + 0x40) == 0) {
    puVar7 = (undefined8 *)0x0;
    if (*(int *)(this + 0x28) == 0x16) {
      uVar5 = hkVariantDataUtil::calcElementSize
                        (*(undefined4 *)(this + 0x2c),0,*(undefined8 *)(this + 0x30),0);
      puVar7 = (undefined8 *)
               (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
      uVar8 = *puVar9;
      uVar1 = *(undefined4 *)(puVar9 + 1);
      plVar3 = *(long **)(this + 0x10);
      uVar4 = *(undefined8 *)(this + 0x30);
      uVar2 = *(undefined4 *)(this + 0x2c);
      *puVar7 = &PTR__hkDataArrayNative_019d7f50;
      puVar7[3] = uVar8;
      *(undefined4 *)(puVar7 + 1) = 0xffff0000;
      *(undefined4 *)((long)puVar7 + 0xc) = 0;
      puVar7[2] = plVar3;
      *(undefined4 *)(puVar7 + 4) = uVar1;
      *(undefined4 *)((long)puVar7 + 0x24) = uVar5;
      *(undefined4 *)(puVar7 + 5) = uVar2;
      *(undefined4 *)((long)puVar7 + 0x2c) = 0;
      puVar7[6] = uVar4;
      *(undefined4 *)(puVar7 + 8) = 0;
      puVar7[9] = 0;
      uVar8 = (**(code **)(*plVar3 + 0xd0))(plVar3,uVar2,0,uVar4,0);
      puVar7[7] = uVar8;
    }
  }
  else {
    if (*(int *)(this + 0x28) == 0x19) {
      iVar10 = hkClass::getObjectSize(*(hkClass **)(this + 0x30));
    }
    else {
      lVar6 = hkClassMember::getClassMemberTypeProperties();
      iVar10 = (int)*(short *)(lVar6 + 0x10);
    }
    puVar7 = (undefined8 *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
    plVar3 = *(long **)(this + 0x10);
    uVar1 = *(undefined4 *)(this + 0x40);
    uVar8 = *(undefined8 *)(this + 0x30);
    uVar2 = *(undefined4 *)(this + 0x2c);
    uVar5 = *(undefined4 *)(this + 0x28);
    *puVar7 = &PTR__hkDataArrayNative_019d7f50;
    *(undefined4 *)(puVar7 + 1) = 0xffff0000;
    *(undefined4 *)((long)puVar7 + 0xc) = 0;
    puVar7[2] = plVar3;
    puVar7[3] = puVar9;
    *(undefined4 *)(puVar7 + 4) = uVar1;
    *(int *)((long)puVar7 + 0x24) = iVar10;
    *(undefined4 *)(puVar7 + 5) = uVar5;
    *(undefined4 *)((long)puVar7 + 0x2c) = uVar2;
    puVar7[6] = uVar8;
    *(undefined4 *)(puVar7 + 8) = 0;
    puVar7[9] = 0;
    uVar8 = (**(code **)(*plVar3 + 0xd0))();
    puVar7[7] = uVar8;
  }
  return puVar7;
}

