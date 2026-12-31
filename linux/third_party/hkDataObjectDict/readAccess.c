// hkDataObjectDict::_readAccess(_hkDataObject_MemberHandle const*, hkTypeManager::SubType)  Linux 0x13569f0

/* hkDataObjectDict::_readAccess(_hkDataObject_MemberHandle const*, hkTypeManager::SubType) */

undefined1  [16] hkDataObjectDict::_readAccess(long param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  Type *this;
  code *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  long *plVar14;
  undefined1 auVar15 [16];
  undefined8 local_58 [2];
  long local_48;
  undefined4 uStack_3c;
  
  uVar2 = *(uint *)(param_1 + 0x20);
  if (0 < (int)uVar2) {
    uVar10 = 0;
    uVar11 = 0xffffffff;
    plVar14 = *(long **)(param_1 + 0x18);
    do {
      if (*plVar14 == *param_2) {
        uVar11 = uVar10;
      }
      uVar10 = uVar10 + 1;
      plVar14 = plVar14 + 2;
    } while (uVar10 != uVar2);
    if (uVar11 != 0xffffffff) goto LAB_01356a46;
  }
  uVar11 = uVar2;
  if ((*(uint *)(param_1 + 0x24) & 0x3fffffff) == uVar2) {
    hkArrayUtil::_reserveMore
              (*(hkMemoryAllocator **)(*(long *)(*(long *)(param_1 + 0x10) + 0x10) + 0x18),
               (void *)(param_1 + 0x18),0x10);
    uVar11 = *(uint *)(param_1 + 0x20);
  }
  *(undefined8 *)((long)(int)uVar11 * 0x10 + *(long *)(param_1 + 0x18)) = 0;
  iVar6 = *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x20) = iVar6 + 1;
  plVar14 = (long *)((long)iVar6 * 0x10 + *(long *)(param_1 + 0x18));
  *plVar14 = *param_2;
  this = (Type *)param_2[2];
  iVar6 = *(int *)this;
  uVar11 = uVar2;
  if (iVar6 == 8) {
    lVar7 = FUN_0134ed60(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x10),*(undefined8 *)(this + 8)
                         ,0);
    plVar14[1] = lVar7;
    *(int *)(lVar7 + 0xc) = *(int *)(lVar7 + 0xc) + 1;
  }
  else if (iVar6 == 9) {
    piVar4 = *(int **)(this + 8);
    plVar9 = (long *)FUN_0134ed60(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x10),piVar4,0);
    plVar14[1] = (long)plVar9;
    pcVar3 = *(code **)(*plVar9 + 0x28);
    uVar5 = hkTypeManager::Type::getTupleSize(this);
    (*pcVar3)(plVar14[1],uVar5);
    *(int *)(plVar14[1] + 0xc) = *(int *)(plVar14[1] + 0xc) + 1;
    if ((param_2[3] != 0) && (*piVar4 == 3)) {
      uVar12 = 0;
      iVar6 = hkTypeManager::Type::getTupleSize(this);
      lVar7 = param_2[3];
      if (0 < iVar6) {
        do {
          uVar13 = uVar12 & 0xffffffff;
          lVar1 = uVar12 * 4;
          uVar12 = uVar12 + 1;
          (**(code **)(*(long *)plVar14[1] + 0x88))
                    (*(undefined4 *)(lVar7 + lVar1),(long *)plVar14[1],uVar13);
        } while ((int)uVar12 < iVar6);
      }
    }
  }
  else {
    if (iVar6 != 7) {
      if (iVar6 == 6) {
        plVar9 = *(long **)(*(long *)(param_1 + 0x10) + 0x10);
        pcVar3 = *(code **)(*plVar9 + 0x58);
        uVar8 = hkTypeManager::Type::getTypeName(this);
        local_58[0] = (*pcVar3)(plVar9,uVar8);
        plVar9 = *(long **)(*(long *)(param_1 + 0x10) + 0x10);
        local_48 = (**(code **)(*plVar9 + 0x30))(plVar9,local_58,1);
        if (local_48 != 0) {
          *(int *)(local_48 + 0xc) = *(int *)(local_48 + 0xc) + 1;
          *(uint *)(local_48 + 8) =
               *(uint *)(local_48 + 8) + 1 & 0xffff | *(uint *)(local_48 + 8) & 0xffff0000;
        }
        plVar14[1] = local_48;
        *(int *)(local_48 + 0xc) = *(int *)(local_48 + 0xc) + 1;
        hkDataObject::~hkDataObject((hkDataObject *)&local_48);
        goto LAB_01356a46;
      }
      plVar9 = (long *)param_2[3];
      if (plVar9 != (long *)0x0) {
        if ((iVar6 == 4) || (iVar6 == 2)) {
          plVar14[1] = *plVar9;
        }
        else if (iVar6 == 3) {
          *(int *)(plVar14 + 1) = (int)*plVar9;
        }
        else if (iVar6 == 5) {
          lVar7 = hkString::strDup((char *)plVar9);
          plVar14[1] = lVar7;
        }
        goto LAB_01356a46;
      }
    }
    plVar14[1] = 0;
  }
LAB_01356a46:
  auVar15._12_4_ = uStack_3c;
  auVar15._8_4_ = uVar11;
  auVar15._0_8_ = param_2;
  return auVar15;
}

