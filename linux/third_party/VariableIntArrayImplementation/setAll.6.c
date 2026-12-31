// VariableIntArrayImplementation::setAll(int const*, int)  Linux 0x1354750

/* VariableIntArrayImplementation::setAll(int const*, int) */

void __thiscall
VariableIntArrayImplementation::setAll
          (VariableIntArrayImplementation *this,int *param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  uint uVar12;
  
  if (*(int *)(this + 0x18) == 0) {
    lVar4 = *(long *)(this + 0x10);
  }
  else {
    *(undefined4 *)(this + 0x18) = 0;
    lVar4 = *(long *)(this + 0x10);
    plVar1 = *(long **)(lVar4 + 0x18);
    *(undefined4 *)(this + 0x38) = 0;
    if (-1 < *(int *)(this + 0x3c)) {
      (**(code **)(*plVar1 + 0x28))(plVar1,*(undefined8 *)(this + 0x30),*(int *)(this + 0x3c) << 3);
      lVar4 = *(long *)(this + 0x10);
    }
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x3c) = 0x80000000;
  }
  if ((int)(*(uint *)(this + 0x2c) & 0x3fffffff) < param_2) {
    iVar2 = (*(uint *)(this + 0x2c) & 0x3fffffff) * 2;
    iVar8 = param_2;
    if (param_2 <= iVar2) {
      iVar8 = iVar2;
    }
    hkArrayUtil::_reserve(*(hkMemoryAllocator **)(lVar4 + 0x18),this + 0x20,iVar8,4);
  }
  uVar12 = param_2 - *(int *)(this + 0x28);
  puVar7 = (undefined4 *)(*(long *)(this + 0x20) + (long)*(int *)(this + 0x28) * 4);
  if (0 < (int)uVar12) {
    uVar10 = -(((uint)puVar7 & 0xf) >> 2) & 3;
    if (uVar12 < uVar10) {
      uVar10 = uVar12;
    }
    if (uVar12 < 7) {
      uVar10 = uVar12;
    }
    uVar3 = 0;
    puVar6 = puVar7;
    if (uVar10 != 0) {
      do {
        uVar3 = uVar3 + 1;
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      } while (uVar3 < uVar10);
      if (uVar12 == uVar10) goto LAB_01354892;
    }
    uVar9 = uVar12 - uVar10 >> 2;
    if (uVar9 != 0) {
      pauVar11 = (undefined1 (*) [16])(puVar7 + uVar10);
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        *pauVar11 = (undefined1  [16])0x0;
        pauVar11 = pauVar11 + 1;
      } while (uVar5 < uVar9);
      uVar3 = uVar3 + uVar9 * 4;
      if (uVar12 - uVar10 == uVar9 * 4) goto LAB_01354892;
    }
    puVar7 = puVar7 + (int)uVar3;
    do {
      uVar3 = uVar3 + 1;
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    } while ((int)uVar3 < (int)uVar12);
  }
LAB_01354892:
  *(int *)(this + 0x28) = param_2;
  hkString::memCpy(*(void **)(this + 0x20),param_1,param_2 * 4);
  return;
}

