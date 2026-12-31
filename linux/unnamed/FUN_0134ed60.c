// FUN_0134ed60  Linux 0x134ed60

ArrayArrayImplementation * FUN_0134ed60(hkDataWorldDict *param_1,Type *param_2,int param_3)

{
  Type *this;
  code *pcVar1;
  undefined4 uVar2;
  hkDataClassDict *phVar3;
  StructArrayImplementation *this_00;
  undefined8 uVar4;
  long lVar5;
  ArrayArrayImplementation *this_01;
  int iVar6;
  int iVar7;
  undefined8 *in_FS_OFFSET;
  
  switch(*(undefined4 *)param_2) {
  case 2:
    this_01 = (ArrayArrayImplementation *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
    *(undefined4 *)(this_01 + 8) = 0xffff0000;
    *(undefined4 *)(this_01 + 0xc) = 0;
    *(undefined8 *)(this_01 + 0x10) = 0;
    *(undefined4 *)(this_01 + 0x18) = 0;
    *(undefined4 *)(this_01 + 0x1c) = 0x80000000;
    *(hkDataWorldDict **)(this_01 + 0x20) = param_1;
    *(Type **)(this_01 + 0x28) = param_2;
    *(undefined ***)this_01 = &PTR__ByteArrayImplementation_019d72f0;
    break;
  case 3:
    this_01 = (ArrayArrayImplementation *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
    *(undefined4 *)(this_01 + 8) = 0xffff0000;
    *(undefined4 *)(this_01 + 0xc) = 0;
    *(undefined8 *)(this_01 + 0x10) = 0;
    *(undefined4 *)(this_01 + 0x18) = 0;
    *(undefined4 *)(this_01 + 0x1c) = 0x80000000;
    *(hkDataWorldDict **)(this_01 + 0x20) = param_1;
    *(Type **)(this_01 + 0x28) = param_2;
    *(undefined ***)this_01 = &PTR__RealArrayImplementation_019d7030;
    break;
  case 4:
    this_01 = (ArrayArrayImplementation *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x48);
    *(undefined4 *)(this_01 + 8) = 0xffff0000;
    *(undefined4 *)(this_01 + 0xc) = 0;
    *(hkDataWorldDict **)(this_01 + 0x10) = param_1;
    *(undefined4 *)(this_01 + 0x18) = 0;
    *(undefined8 *)(this_01 + 0x20) = 0;
    *(undefined4 *)(this_01 + 0x28) = 0;
    *(undefined ***)this_01 = &PTR__VariableIntArrayImplementation_019d6ab0;
    *(undefined4 *)(this_01 + 0x2c) = 0x80000000;
    *(undefined8 *)(this_01 + 0x30) = 0;
    *(undefined4 *)(this_01 + 0x38) = 0;
    *(undefined4 *)(this_01 + 0x3c) = 0x80000000;
    this_01[0x40] = (ArrayArrayImplementation)0x0;
    break;
  case 5:
    this_01 = (ArrayArrayImplementation *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
    *(undefined4 *)(this_01 + 8) = 0xffff0000;
    *(undefined4 *)(this_01 + 0xc) = 0;
    *(undefined8 *)(this_01 + 0x10) = 0;
    *(undefined4 *)(this_01 + 0x18) = 0;
    *(undefined4 *)(this_01 + 0x1c) = 0x80000000;
    *(hkDataWorldDict **)(this_01 + 0x20) = param_1;
    *(Type **)(this_01 + 0x28) = param_2;
    *(undefined ***)this_01 = &PTR__CstringArrayImplementation_019d6d70;
    break;
  case 6:
    pcVar1 = *(code **)(*(long *)param_1 + 0x58);
    uVar4 = hkTypeManager::Type::getTypeName(param_2);
    phVar3 = (hkDataClassDict *)(*pcVar1)(param_1,uVar4);
    if (phVar3 != (hkDataClassDict *)0x0) {
      this_00 = (StructArrayImplementation *)
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
      StructArrayImplementation::StructArrayImplementation(this_00,param_1,param_2,phVar3,param_3);
      return (ArrayArrayImplementation *)this_00;
    }
  default:
switchD_0134edc6_caseD_0:
    this_01 = (ArrayArrayImplementation *)0x0;
    break;
  case 7:
    this = *(Type **)(param_2 + 8);
    lVar5 = hkTypeManager::Type::getTypeName(this);
    if (lVar5 != 0) {
      pcVar1 = *(code **)(*(long *)param_1 + 0x58);
      uVar4 = hkTypeManager::Type::getTypeName(this);
      lVar5 = (*pcVar1)(param_1,uVar4);
      if (lVar5 == 0) goto switchD_0134edc6_caseD_0;
    }
    this_01 = (ArrayArrayImplementation *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
    *(undefined4 *)(this_01 + 8) = 0xffff0000;
    *(undefined4 *)(this_01 + 0xc) = 0;
    *(undefined8 *)(this_01 + 0x10) = 0;
    *(undefined4 *)(this_01 + 0x18) = 0;
    *(undefined4 *)(this_01 + 0x1c) = 0x80000000;
    *(hkDataWorldDict **)(this_01 + 0x20) = param_1;
    *(Type **)(this_01 + 0x28) = param_2;
    *(undefined ***)this_01 = &PTR__PointerArrayImplementation_019d75b0;
    break;
  case 8:
    this_01 = (ArrayArrayImplementation *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
    *(undefined4 *)(this_01 + 8) = 0xffff0000;
    *(undefined4 *)(this_01 + 0xc) = 0;
    *(undefined8 *)(this_01 + 0x10) = 0;
    *(undefined4 *)(this_01 + 0x18) = 0;
    *(undefined4 *)(this_01 + 0x1c) = 0x80000000;
    *(hkDataWorldDict **)(this_01 + 0x20) = param_1;
    *(Type **)(this_01 + 0x28) = param_2;
    *(undefined ***)this_01 = &PTR__ArrayArrayImplementation_019d6690;
    ArrayArrayImplementation::setSize(this_01,param_3);
    if (0 < param_3) {
      iVar6 = 0;
      do {
        uVar4 = FUN_0134ed60(param_1,*(undefined8 *)(param_2 + 8),0);
        iVar7 = iVar6 + 1;
        (**(code **)(*(long *)this_01 + 200))(this_01,iVar6,uVar4);
        iVar6 = iVar7;
      } while (iVar7 != param_3);
    }
    break;
  case 9:
    if (**(int **)(param_2 + 8) == 3) {
      this_01 = (ArrayArrayImplementation *)
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
      *(undefined4 *)(this_01 + 8) = 0xffff0000;
      *(undefined4 *)(this_01 + 0xc) = 0;
      *(undefined8 *)(this_01 + 0x10) = 0;
      *(undefined4 *)(this_01 + 0x18) = 0;
      *(undefined4 *)(this_01 + 0x1c) = 0x80000000;
      *(hkDataWorldDict **)(this_01 + 0x20) = param_1;
      *(undefined ***)this_01 = &PTR__VecArrayImplementation_019d67f0;
      *(Type **)(this_01 + 0x28) = param_2;
    }
    else {
      lVar5 = FUN_0134ed60(param_1,*(int **)(param_2 + 8),0);
      uVar2 = hkTypeManager::Type::getTupleSize(param_2);
      this_01 = (ArrayArrayImplementation *)
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
      *(undefined4 *)(this_01 + 8) = 0xffff0000;
      *(undefined4 *)(this_01 + 0xc) = 0;
      *(hkDataWorldDict **)(this_01 + 0x10) = param_1;
      *(long *)(this_01 + 0x18) = lVar5;
      *(undefined4 *)(this_01 + 0x20) = uVar2;
      *(undefined8 *)(this_01 + 0x28) = 0;
      *(undefined ***)this_01 = &PTR__ArrayOfTuplesImplementation_019d6950;
      if (lVar5 != 0) {
        *(int *)(lVar5 + 0xc) = *(int *)(lVar5 + 0xc) + 1;
      }
    }
  }
  return this_01;
}

