// hkDataObjectDict::assign(_hkDataObject_MemberHandle const*, float const*, int)  Linux 0x1356860

/* hkDataObjectDict::assign(_hkDataObject_MemberHandle const*, float const*, int) */

void __thiscall
hkDataObjectDict::assign
          (hkDataObjectDict *this,_hkDataObject_MemberHandle *param_1,float *param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  Type *this_00;
  code *pcVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  uint uVar10;
  long lVar11;
  void *pvVar12;
  
  uVar2 = *(uint *)(this + 0x20);
  if ((int)uVar2 < 1) {
LAB_013568b8:
    uVar10 = uVar2;
    if ((*(uint *)(this + 0x24) & 0x3fffffff) == uVar2) {
      hkArrayUtil::_reserveMore
                (*(hkMemoryAllocator **)(*(long *)(*(long *)(this + 0x10) + 0x10) + 0x18),
                 this + 0x18,0x10);
      uVar10 = *(uint *)(this + 0x20);
    }
    *(undefined8 *)((long)(int)uVar10 * 0x10 + *(long *)(this + 0x18)) = 0;
    iVar3 = *(int *)(this + 0x20);
    *(int *)(this + 0x20) = iVar3 + 1;
    puVar7 = (undefined8 *)((long)iVar3 * 0x10 + *(long *)(this + 0x18));
    uVar4 = *(undefined8 *)param_1;
    puVar7[1] = 0;
    *puVar7 = uVar4;
  }
  else {
    plVar9 = *(long **)(this + 0x18);
    uVar10 = 0;
    if (*plVar9 == *(long *)param_1) {
      uVar10 = 0;
    }
    else {
      do {
        plVar9 = plVar9 + 2;
        uVar10 = uVar10 + 1;
        if (uVar10 == uVar2) goto LAB_013568b8;
      } while (*plVar9 != *(long *)param_1);
    }
    FUN_0134cbe0(*(undefined8 *)(param_1 + 0x10),plVar9 + 1,0);
    uVar2 = uVar10;
  }
  this_00 = *(Type **)(param_1 + 0x10);
  if ((*(int *)this_00 != 9) || (**(int **)(this_00 + 8) != 3)) {
    return;
  }
  lVar11 = (long)(int)uVar2 * 0x10 + *(long *)(this + 0x18);
  lVar8 = *(long *)(lVar11 + 8);
  if (lVar8 == 0) {
    plVar9 = (long *)FUN_0134ed60(*(undefined8 *)(*(long *)(this + 0x10) + 0x10),
                                  *(int **)(this_00 + 8),0);
    *(long **)(lVar11 + 8) = plVar9;
    pcVar5 = *(code **)(*plVar9 + 0x28);
    uVar6 = hkTypeManager::Type::getTupleSize(this_00);
    (*pcVar5)(*(undefined8 *)(lVar11 + 8),uVar6);
    piVar1 = (int *)(*(long *)(lVar11 + 8) + 0xc);
    *piVar1 = *piVar1 + 1;
    lVar8 = *(long *)(lVar11 + 8);
  }
  pvVar12 = (void *)0x0;
  if (param_3 <= *(int *)(lVar8 + 0x18)) {
    pvVar12 = *(void **)(lVar8 + 0x10);
  }
  hkString::memCpy(pvVar12,param_2,param_3 * 4);
  return;
}

