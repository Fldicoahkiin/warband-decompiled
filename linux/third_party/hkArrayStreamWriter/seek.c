// hkArrayStreamWriter::seek(int, hkStreamWriter::SeekWhence)  Linux 0x1107a70

/* hkArrayStreamWriter::seek(int, hkStreamWriter::SeekWhence) */

undefined8 __thiscall hkArrayStreamWriter::seek(hkArrayStreamWriter *this,int param_1,int param_3)

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  
  if (param_3 == 1) {
    param_1 = param_1 + *(int *)(this + 0x20);
  }
  else if (param_3 == 2) {
    param_1 = *(int *)(*(long *)(this + 0x10) + 8) - param_1;
  }
  else if (param_3 != 0) {
    param_1 = *(int *)(this + 0x20);
  }
  if (param_1 < 0) {
    return 1;
  }
  plVar2 = *(long **)(this + 0x10);
  if (param_1 <= (int)plVar2[1]) goto LAB_01107aad;
  iVar1 = param_1 + 1;
  uVar3 = *(uint *)((long)plVar2 + 0xc) & 0x3fffffff;
  if ((int)uVar3 < iVar1) {
    iVar7 = uVar3 * 2;
    if (iVar7 <= iVar1) {
      iVar7 = iVar1;
    }
    hkArrayUtil::_reserve(*(hkMemoryAllocator **)(this + 0x18),plVar2,iVar7,1);
  }
  uVar3 = iVar1 - (int)plVar2[1];
  puVar12 = (undefined1 *)((long)(int)plVar2[1] + *plVar2);
  if (0 < (int)uVar3) {
    uVar10 = -(int)puVar12 & 0xf;
    if (uVar3 <= uVar10) {
      uVar10 = uVar3;
    }
    if (uVar3 < 0x13) {
      uVar10 = uVar3;
    }
    uVar4 = 0;
    puVar8 = puVar12;
    if (uVar10 != 0) {
      do {
        uVar4 = uVar4 + 1;
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      } while (uVar4 < uVar10);
      if (uVar3 == uVar10) goto LAB_01107b7f;
    }
    uVar11 = uVar3 - uVar10 >> 4;
    if (uVar11 != 0) {
      pauVar5 = (undefined1 (*) [16])(puVar12 + uVar10);
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1;
        *pauVar5 = (undefined1  [16])0x0;
        pauVar5 = pauVar5 + 1;
      } while (uVar6 < uVar11);
      uVar4 = uVar4 + uVar11 * 0x10;
      if (uVar3 - uVar10 == uVar11 * 0x10) goto LAB_01107b7f;
    }
    lVar9 = 0;
    do {
      puVar12[lVar9 + (int)uVar4] = 0;
      lVar9 = lVar9 + 1;
    } while ((int)(uVar4 + (int)lVar9) < (int)uVar3);
  }
LAB_01107b7f:
  *(int *)(plVar2 + 1) = iVar1;
  *(int *)(*(long *)(this + 0x10) + 8) = param_1;
LAB_01107aad:
  *(int *)(this + 0x20) = param_1;
  return 0;
}

