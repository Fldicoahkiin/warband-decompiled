// BasicArrayImplementation<hkDataObjectImpl*>::setSize(int)  Linux 0x1351a00

/* BasicArrayImplementation<hkDataObjectImpl*>::setSize(int) */

void __thiscall
BasicArrayImplementation<hkDataObjectImpl*>::setSize
          (BasicArrayImplementation<hkDataObjectImpl*> *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  
  if ((int)(*(uint *)(this + 0x1c) & 0x3fffffff) < param_1) {
    iVar1 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
    iVar5 = param_1;
    if (param_1 <= iVar1) {
      iVar5 = iVar1;
    }
    hkArrayUtil::_reserve
              (*(hkMemoryAllocator **)(*(long *)(this + 0x20) + 0x18),this + 0x10,iVar5,8);
  }
  uVar9 = param_1 - *(int *)(this + 0x18);
  puVar8 = (undefined8 *)(*(long *)(this + 0x10) + (long)*(int *)(this + 0x18) * 8);
  if (0 < (int)uVar9) {
    uVar3 = (uint)(((ulong)puVar8 & 0xf) >> 3);
    if (uVar9 < uVar3) {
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
      if (uVar9 == uVar3) goto LAB_01351ae3;
    }
    uVar10 = uVar9 - uVar3 >> 1;
    if (uVar10 != 0) {
      pauVar4 = (undefined1 (*) [16])(puVar8 + uVar3);
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1;
        *pauVar4 = (undefined1  [16])0x0;
        pauVar4 = pauVar4 + 1;
      } while (uVar6 < uVar10);
      uVar2 = uVar2 + uVar10 * 2;
      if (uVar9 - uVar3 == uVar10 * 2) goto LAB_01351ae3;
    }
    puVar8 = puVar8 + (int)uVar2;
    do {
      uVar2 = uVar2 + 1;
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    } while ((int)uVar2 < (int)uVar9);
  }
LAB_01351ae3:
  *(int *)(this + 0x18) = param_1;
  return;
}

