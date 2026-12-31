// hkLifoAllocator::insertNonLifoFree(void*, int)  Linux 0x10f7df0

/* hkLifoAllocator::insertNonLifoFree(void*, int) */

void __thiscall hkLifoAllocator::insertNonLifoFree(hkLifoAllocator *this,void *param_1,int param_2)

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  long *plVar4;
  ulong *puVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  hkMemoryAllocator *phVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  void *pvVar15;
  
  plVar2 = *(long **)(this + 8);
  iVar9 = (int)plVar2[3] + -1;
  if (iVar9 < 0) {
    iVar9 = -1;
  }
  else if ((ulong)(long)*(int *)(this + 0x10) <=
           (ulong)((long)param_1 - *(long *)(plVar2[2] + (long)iVar9 * 8))) {
    plVar4 = (long *)(plVar2[2] + -8 + (long)iVar9 * 8);
    do {
      iVar9 = iVar9 + -1;
      if (iVar9 == -1) break;
      lVar12 = *plVar4;
      plVar4 = plVar4 + -1;
    } while ((ulong)(long)*(int *)(this + 0x10) <= (ulong)((long)param_1 - lVar12));
  }
  iVar1 = (int)plVar2[1];
  pvVar15 = (void *)((long)param_2 + (long)param_1);
  iVar7 = iVar1 + -1;
  if (iVar7 < 0) {
    phVar10 = *(hkMemoryAllocator **)(this + 0x48);
    uVar3 = *(uint *)((long)plVar2 + 0xc) & 0x3fffffff;
    iVar7 = iVar1;
    if (iVar1 + 1 <= (int)uVar3) {
      lVar11 = *plVar2;
      lVar14 = 0x18;
      lVar12 = 0;
      goto LAB_010f7eee;
    }
    lVar14 = 0x18;
    lVar12 = 0;
  }
  else {
    lVar11 = *plVar2;
    puVar5 = (ulong *)(lVar11 + (long)iVar7 * 0x18);
    do {
      if ((int)puVar5[2] == iVar9) {
        if ((void *)puVar5[1] == param_1) {
          puVar5[1] = (ulong)pvVar15;
        }
        else {
          if ((void *)*puVar5 != pvVar15) {
            if (param_1 <= (void *)*puVar5) goto LAB_010f7e84;
LAB_010f7eb6:
            iVar7 = iVar7 + 1;
            lVar12 = (long)iVar7 * 0x18;
            lVar14 = ((long)iVar7 * 3 + 3) * 8;
            goto LAB_010f7ecd;
          }
          *puVar5 = (ulong)param_1;
        }
        goto LAB_010f7f20;
      }
      if ((int)puVar5[2] < iVar9) goto LAB_010f7eb6;
LAB_010f7e84:
      iVar7 = iVar7 + -1;
      puVar5 = puVar5 + -3;
    } while (iVar7 != -1);
    lVar14 = 0x18;
    lVar12 = 0;
    iVar7 = 0;
LAB_010f7ecd:
    phVar10 = *(hkMemoryAllocator **)(this + 0x48);
    uVar3 = *(uint *)((long)plVar2 + 0xc) & 0x3fffffff;
    iVar7 = iVar1 - iVar7;
    if (iVar1 + 1 <= (int)uVar3) goto LAB_010f7eee;
  }
  iVar8 = iVar1 + 1;
  if (iVar1 + 1 <= (int)(uVar3 * 2)) {
    iVar8 = uVar3 * 2;
  }
  hkArrayUtil::_reserve(phVar10,plVar2,iVar8,0x18);
  lVar11 = *plVar2;
LAB_010f7eee:
  hkMemUtil::memMove((void *)(lVar11 + lVar14),(void *)(lVar11 + lVar12),iVar7 * 0x18);
  *(int *)(plVar2 + 1) = iVar1 + 1;
  puVar13 = (undefined8 *)(lVar12 + *plVar2);
  *puVar13 = param_1;
  puVar13[1] = pvVar15;
  *(int *)(puVar13 + 2) = iVar9;
LAB_010f7f20:
  uVar6 = 0;
  iVar9 = (int)(*(long **)(this + 8))[1];
  if (iVar9 != 0) {
    uVar6 = *(undefined8 *)(**(long **)(this + 8) + ((long)iVar9 * 3 + -3) * 8 + 8);
  }
  *(undefined8 *)(this + 0x28) = uVar6;
  return;
}

