// hkMemorySnapshot::hkMemorySnapshot(hkMemorySnapshot const&)  Linux 0x1111700

/* hkMemorySnapshot::hkMemorySnapshot(hkMemorySnapshot const&) */

void __thiscall hkMemorySnapshot::hkMemorySnapshot(hkMemorySnapshot *this,hkMemorySnapshot *param_1)

{
  ulong uVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  
  uVar3 = *(undefined8 *)param_1;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0x80000000;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)this = uVar3;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  hkStackTracer::CallTree::CallTree((CallTree *)(this + 0x40),(CallTree *)(param_1 + 0x40));
  iVar14 = *(int *)(param_1 + 0x10);
  iVar8 = *(int *)(this + 0x10);
  lVar15 = *(long *)(param_1 + 8);
  iVar10 = iVar14 + iVar8;
  if ((int)(*(uint *)(this + 0x14) & 0x3fffffff) < iVar10) {
    iVar8 = (*(uint *)(this + 0x14) & 0x3fffffff) * 2;
    iVar9 = iVar10;
    if (iVar10 <= iVar8) {
      iVar9 = iVar8;
    }
    hkArrayUtil::_reserve(*(hkMemoryAllocator **)this,this + 8,iVar9,0x18);
    iVar8 = *(int *)(this + 0x10);
  }
  lVar6 = *(long *)(this + 8) + (long)iVar8 * 0x18;
  if (0 < iVar14) {
    lVar5 = 0;
    do {
      *(undefined8 *)(lVar6 + lVar5) = *(undefined8 *)(lVar15 + lVar5);
      *(undefined8 *)(lVar6 + 8 + lVar5) = *(undefined8 *)(lVar15 + 8 + lVar5);
      *(undefined8 *)(lVar6 + 0x10 + lVar5) = *(undefined8 *)(lVar15 + 0x10 + lVar5);
      lVar5 = lVar5 + 0x18;
    } while (lVar5 != ((ulong)(iVar14 - 1) * 3 + 3) * 8);
  }
  *(int *)(this + 0x10) = iVar10;
  lVar15 = 0;
  iVar14 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    do {
      uVar2 = *(uint *)(this + 0x20);
      if (uVar2 == (*(uint *)(this + 0x24) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore(*(hkMemoryAllocator **)this,this + 0x18,0x30);
        uVar2 = *(uint *)(this + 0x20);
      }
      lVar6 = (long)(int)uVar2 * 0x30 + *(long *)(this + 0x18);
      *(undefined8 *)(lVar6 + 0x20) = 0;
      *(undefined4 *)(lVar6 + 0x28) = 0;
      *(undefined4 *)(lVar6 + 0x2c) = 0x80000000;
      iVar8 = *(int *)(this + 0x20);
      *(int *)(this + 0x20) = iVar8 + 1;
      pcVar11 = (char *)((long)iVar8 * 0x30 + *(long *)(this + 0x18));
      hkString::strNcpy(pcVar11,(char *)(*(long *)(param_1 + 0x18) + lVar15),0x20);
      iVar8 = *(int *)(pcVar11 + 0x28);
      uVar2 = *(uint *)(*(long *)(param_1 + 0x18) + lVar15 + 0x28);
      uVar4 = *(ulong *)(*(long *)(param_1 + 0x18) + lVar15 + 0x20);
      iVar10 = uVar2 + iVar8;
      if ((int)(*(uint *)(pcVar11 + 0x2c) & 0x3fffffff) < iVar10) {
        iVar8 = (*(uint *)(pcVar11 + 0x2c) & 0x3fffffff) * 2;
        if (iVar8 <= iVar10) {
          iVar8 = iVar10;
        }
        hkArrayUtil::_reserve(*(hkMemoryAllocator **)this,pcVar11 + 0x20,iVar8,4);
        iVar8 = *(int *)(pcVar11 + 0x28);
      }
      uVar1 = *(long *)(pcVar11 + 0x20) + (long)iVar8 * 4;
      if (0 < (int)uVar2) {
        uVar13 = uVar2 >> 2;
        uVar12 = uVar13 * 4;
        if ((uVar4 < uVar1 + 0x10 && uVar1 < uVar4 + 0x10 || uVar2 < 0xc) || (uVar13 == 0)) {
          uVar12 = 0;
        }
        else {
          lVar6 = 0;
          uVar7 = 0;
          do {
            uVar3 = ((undefined8 *)(uVar4 + lVar6))[1];
            uVar7 = uVar7 + 1;
            *(undefined8 *)(uVar1 + lVar6) = *(undefined8 *)(uVar4 + lVar6);
            ((undefined8 *)(uVar1 + lVar6))[1] = uVar3;
            lVar6 = lVar6 + 0x10;
          } while (uVar7 < uVar13);
          if (uVar2 == uVar12) goto LAB_01111922;
        }
        lVar6 = 0;
        do {
          *(undefined4 *)(uVar1 + (long)(int)uVar12 * 4 + lVar6 * 4) =
               *(undefined4 *)(uVar4 + (long)(int)uVar12 * 4 + lVar6 * 4);
          lVar6 = lVar6 + 1;
        } while ((int)(uVar12 + (int)lVar6) < (int)uVar2);
      }
LAB_01111922:
      *(int *)(pcVar11 + 0x28) = iVar10;
      iVar14 = iVar14 + 1;
      lVar15 = lVar15 + 0x30;
    } while (iVar14 < *(int *)(param_1 + 0x20));
  }
  return;
}

