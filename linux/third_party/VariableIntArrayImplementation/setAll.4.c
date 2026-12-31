// VariableIntArrayImplementation::setAll(unsigned short const*, int)  Linux 0x1354430

/* VariableIntArrayImplementation::setAll(unsigned short const*, int) */

void __thiscall
VariableIntArrayImplementation::setAll
          (VariableIntArrayImplementation *this,ushort *param_1,int param_2)

{
  ushort uVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 (*pauVar9) [16];
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  if (*(int *)(this + 0x18) == 0) {
    lVar4 = *(long *)(this + 0x10);
  }
  else {
    *(undefined4 *)(this + 0x18) = 0;
    lVar4 = *(long *)(this + 0x10);
    plVar2 = *(long **)(lVar4 + 0x18);
    *(undefined4 *)(this + 0x38) = 0;
    if (-1 < *(int *)(this + 0x3c)) {
      (**(code **)(*plVar2 + 0x28))(plVar2,*(undefined8 *)(this + 0x30),*(int *)(this + 0x3c) << 3);
      lVar4 = *(long *)(this + 0x10);
    }
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x3c) = 0x80000000;
  }
  if ((int)(*(uint *)(this + 0x2c) & 0x3fffffff) < param_2) {
    iVar10 = (*(uint *)(this + 0x2c) & 0x3fffffff) * 2;
    iVar11 = param_2;
    if (param_2 <= iVar10) {
      iVar11 = iVar10;
    }
    hkArrayUtil::_reserve(*(hkMemoryAllocator **)(lVar4 + 0x18),this + 0x20,iVar11,4);
  }
  uVar13 = param_2 - *(int *)(this + 0x28);
  puVar7 = (undefined4 *)(*(long *)(this + 0x20) + (long)*(int *)(this + 0x28) * 4);
  if (0 < (int)uVar13) {
    uVar5 = -(((uint)puVar7 & 0xf) >> 2) & 3;
    if (uVar13 < uVar5) {
      uVar5 = uVar13;
    }
    if (uVar13 < 7) {
      uVar5 = uVar13;
    }
    uVar3 = 0;
    puVar8 = puVar7;
    if (uVar5 != 0) {
      do {
        uVar3 = uVar3 + 1;
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      } while (uVar3 < uVar5);
      if (uVar13 == uVar5) goto LAB_01354531;
    }
    uVar12 = uVar13 - uVar5 >> 2;
    if (uVar12 != 0) {
      pauVar9 = (undefined1 (*) [16])(puVar7 + uVar5);
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1;
        *pauVar9 = (undefined1  [16])0x0;
        pauVar9 = pauVar9 + 1;
      } while (uVar6 < uVar12);
      uVar3 = uVar3 + uVar12 * 4;
      if (uVar13 - uVar5 == uVar12 * 4) goto LAB_01354531;
    }
    puVar7 = puVar7 + (int)uVar3;
    do {
      uVar3 = uVar3 + 1;
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    } while ((int)uVar3 < (int)uVar13);
  }
LAB_01354531:
  *(int *)(this + 0x28) = param_2;
  iVar10 = 0;
  if (0 < param_2) {
    do {
      uVar1 = *param_1;
      iVar11 = iVar10 + 1;
      param_1 = param_1 + 1;
      (**(code **)(*(long *)this + 0x98))(this,iVar10,uVar1);
      iVar10 = iVar11;
    } while (iVar11 != param_2);
  }
  return;
}

