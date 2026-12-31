// VecArrayImplementation::setSize(int)  Linux 0x1351fc0

/* VecArrayImplementation::setSize(int) */

void __thiscall VecArrayImplementation::setSize(VecArrayImplementation *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  
  iVar1 = hkTypeManager::Type::getTupleSize(*(Type **)(this + 0x28));
  iVar1 = param_1 * iVar1;
  if ((int)(*(uint *)(this + 0x1c) & 0x3fffffff) < iVar1) {
    iVar5 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
    if (iVar5 <= iVar1) {
      iVar5 = iVar1;
    }
    hkArrayUtil::_reserve
              (*(hkMemoryAllocator **)(*(long *)(this + 0x20) + 0x18),this + 0x10,iVar5,4);
  }
  uVar9 = iVar1 - *(int *)(this + 0x18);
  puVar8 = (undefined4 *)(*(long *)(this + 0x10) + (long)*(int *)(this + 0x18) * 4);
  if (0 < (int)uVar9) {
    uVar3 = -(((uint)puVar8 & 0xf) >> 2) & 3;
    if (uVar9 <= uVar3) {
      uVar3 = uVar9;
    }
    if (uVar9 < 7) {
      uVar3 = uVar9;
    }
    uVar2 = 0;
    puVar7 = puVar8;
    if (uVar3 != 0) {
      do {
        uVar2 = uVar2 + 1;
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      } while (uVar2 < uVar3);
      if (uVar9 == uVar3) goto LAB_013520ba;
    }
    uVar10 = uVar9 - uVar3 >> 2;
    if (uVar10 != 0) {
      puVar4 = (undefined8 *)(puVar8 + uVar3);
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4 = puVar4 + 2;
      } while (uVar6 < uVar10);
      uVar2 = uVar2 + uVar10 * 4;
      if (uVar9 - uVar3 == uVar10 * 4) goto LAB_013520ba;
    }
    puVar8 = puVar8 + (int)uVar2;
    do {
      uVar2 = uVar2 + 1;
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    } while ((int)uVar2 < (int)uVar9);
  }
LAB_013520ba:
  *(int *)(this + 0x18) = iVar1;
  return;
}

