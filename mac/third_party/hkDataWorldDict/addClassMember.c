// hkDataWorldDict::addClassMember(hkDataClass&, char const*, hkTypeManager::Type*, void const*)  macOS 0x1008671a0

void FUN_1008671a0(long param_1,long *param_2,long *param_3)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  ulonglong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  
  uVar9 = (**(code **)(*(long *)*param_2 + 0x28))();
  lVar3 = *param_2;
  lVar10 = *param_3;
  if (lVar10 != 0) {
    *(int *)(lVar10 + 0xc) = *(int *)(lVar10 + 0xc) + 1;
  }
  plVar4 = *(long **)(lVar3 + 0x28);
  if (plVar4 != (long *)0x0) {
    piVar1 = (int *)((long)plVar4 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar4 + 8))();
    }
  }
  *(long *)(lVar3 + 0x28) = lVar10;
  lVar3 = *(long *)(param_1 + 0x10);
  param_2 = (long *)*param_2;
  if (uVar9 == 0) goto LAB_1008672d0;
  iVar5 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          getWithDefault(lVar3 + 0x30U,uVar9);
  do {
    iVar6 = iVar5;
    if (iVar6 == -1) goto LAB_1008672d0;
    lVar10 = *(long *)(lVar3 + 0x20);
    lVar12 = (long)iVar6 * 0x10;
    iVar5 = *(int *)(lVar10 + 8 + lVar12);
  } while (*(long **)(lVar10 + lVar12) != param_2);
  if (iVar5 == -1) {
    iVar5 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            findKey(lVar3 + 0x30U);
    plVar4 = (long *)(*(long *)(lVar3 + 0x30) + 8 + (long)iVar5 * 0x10);
    iVar5 = (int)*(undefined8 *)(*(long *)(lVar3 + 0x30) + 8 + (long)iVar5 * 0x10);
    if (iVar5 == iVar6) {
      *plVar4 = -1;
    }
    else {
      lVar11 = (long)iVar5 * 0x10;
      iVar2 = *(int *)(*(long *)(lVar3 + 0x20) + 8 + lVar11);
      if (iVar2 != iVar6) {
        *plVar4 = (long)iVar2;
        lVar10 = *(long *)(lVar3 + 0x20);
        iVar6 = iVar5;
        goto LAB_100867255;
      }
      *(undefined4 *)(*(long *)(lVar3 + 0x20) + 8 + lVar11) = 0xffffffff;
    }
  }
  else {
    lVar11 = (long)iVar5 * 0x10;
    *(undefined4 *)(lVar10 + 8 + lVar12) = *(undefined4 *)(lVar10 + 8 + lVar11);
    iVar6 = iVar5;
LAB_100867255:
    *(undefined8 *)(lVar10 + lVar12) = *(undefined8 *)(lVar10 + lVar11);
  }
  *(undefined4 *)(*(long *)(lVar3 + 0x20) + 8 + (long)iVar6 * 0x10) = *(undefined4 *)(lVar3 + 0x40);
  *(int *)(lVar3 + 0x40) = iVar6;
LAB_1008672d0:
  uVar9 = (**(code **)(*param_2 + 0x28))(param_2);
  if (uVar9 == 0) {
    return;
  }
  uVar7 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          getWithDefault((ulonglong)(lVar3 + 0x30),uVar9);
  uVar13 = *(uint *)(lVar3 + 0x40);
  if ((long)(int)uVar13 == -1) {
    uVar13 = *(uint *)(lVar3 + 0x28);
    uVar8 = uVar13;
    if (uVar13 == (*(uint *)(lVar3 + 0x2c) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,lVar3 + 0x20,0x10);
      uVar8 = *(uint *)(lVar3 + 0x28);
    }
    *(uint *)(lVar3 + 0x28) = uVar8 + 1;
    lVar10 = *(long *)(lVar3 + 0x20);
  }
  else {
    lVar10 = *(long *)(lVar3 + 0x20);
    *(undefined4 *)(lVar3 + 0x40) = *(undefined4 *)(lVar10 + 8 + (long)(int)uVar13 * 0x10);
  }
  *(long **)(lVar10 + (long)(int)uVar13 * 0x10) = param_2;
  *(undefined4 *)(lVar10 + 8 + (long)(int)uVar13 * 0x10) = uVar7;
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            ((hkMemoryAllocator *)(lVar3 + 0x30),0x103b87f60,uVar9);
  return;
}

