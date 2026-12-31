// VecArrayImplementation::setAll(float const*, int)  Linux 0x13549c0

/* VecArrayImplementation::setAll(float const*, int) */

void __thiscall
VecArrayImplementation::setAll(VecArrayImplementation *this,float *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  
  iVar1 = hkTypeManager::Type::getTupleSize(*(Type **)(this + 0x28));
  iVar1 = param_2 * iVar1;
  if ((int)(*(uint *)(this + 0x1c) & 0x3fffffff) < iVar1) {
    iVar6 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
    if (iVar6 <= iVar1) {
      iVar6 = iVar1;
    }
    hkArrayUtil::_reserve
              (*(hkMemoryAllocator **)(*(long *)(this + 0x20) + 0x18),this + 0x10,iVar6,4);
  }
  uVar8 = iVar1 - *(int *)(this + 0x18);
  puVar5 = (undefined4 *)(*(long *)(this + 0x10) + (long)*(int *)(this + 0x18) * 4);
  if (0 < (int)uVar8) {
    uVar9 = -(((uint)puVar5 & 0xf) >> 2) & 3;
    if (uVar8 <= uVar9) {
      uVar9 = uVar8;
    }
    if (uVar8 < 7) {
      uVar9 = uVar8;
    }
    uVar2 = 0;
    puVar4 = puVar5;
    if (uVar9 != 0) {
      do {
        uVar2 = uVar2 + 1;
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      } while (uVar2 < uVar9);
      if (uVar8 == uVar9) goto LAB_01354ac1;
    }
    uVar7 = uVar8 - uVar9 >> 2;
    if (uVar7 != 0) {
      puVar10 = (undefined8 *)(puVar5 + uVar9);
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10 = puVar10 + 2;
      } while (uVar3 < uVar7);
      uVar2 = uVar2 + uVar7 * 4;
      if (uVar8 - uVar9 == uVar7 * 4) goto LAB_01354ac1;
    }
    puVar5 = puVar5 + (int)uVar2;
    do {
      uVar2 = uVar2 + 1;
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    } while ((int)uVar2 < (int)uVar8);
  }
LAB_01354ac1:
  *(int *)(this + 0x18) = iVar1;
  hkString::memCpy(*(void **)(this + 0x10),param_1,iVar1 * 4);
  return;
}

