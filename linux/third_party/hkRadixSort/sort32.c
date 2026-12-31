// hkRadixSort::sort32(hkRadixSort::SortData32*, int, hkRadixSort::SortData32*)  Linux 0x138ddf0

/* WARNING: Type propagation algorithm not settling */
/* hkRadixSort::sort32(hkRadixSort::SortData32*, int, hkRadixSort::SortData32*) */

void hkRadixSort::sort32(SortData32 *param_1,int param_2,SortData32 *param_3)

{
  int *piVar1;
  SortData32 SVar2;
  SortData32 SVar3;
  SortData32 SVar4;
  int iVar5;
  undefined8 *puVar6;
  SortData32 **ppSVar8;
  SortData32 **ppSVar7;
  long lVar9;
  SortData32 *pSVar10;
  SortData32 *pSVar11;
  SortData32 *pSVar12;
  SortData32 *pSVar13;
  SortData32 *local_3038 [128];
  SortData32 *local_2c38 [128];
  SortData32 *local_2838 [128];
  SortData32 *local_2438 [129];
  long alStack_2030 [255];
  SortData32 *local_1838;
  long alStack_1830 [255];
  SortData32 *local_1038;
  long alStack_1030 [255];
  SortData32 *local_838;
  long alStack_830 [256];
  
  ppSVar7 = local_3038;
  do {
    ppSVar8 = ppSVar7 + 2;
    *ppSVar7 = (SortData32 *)0;
    ppSVar7[1] = (SortData32 *)0;
    ppSVar7 = ppSVar8;
  } while (ppSVar8 != local_2c38);
  ppSVar7 = local_2c38;
  do {
    ppSVar8 = ppSVar7 + 2;
    *ppSVar7 = (SortData32 *)0;
    ppSVar7[1] = (SortData32 *)0;
    ppSVar7 = ppSVar8;
  } while (ppSVar8 != local_2838);
  ppSVar7 = local_2838;
  do {
    ppSVar8 = ppSVar7 + 2;
    *ppSVar7 = (SortData32 *)0;
    ppSVar7[1] = (SortData32 *)0;
    ppSVar7 = ppSVar8;
  } while (ppSVar8 != local_2438);
  ppSVar7 = local_2438;
  do {
    ppSVar8 = ppSVar7 + 2;
    *ppSVar7 = (SortData32 *)0;
    ppSVar7[1] = (SortData32 *)0;
    ppSVar7 = ppSVar8;
  } while (ppSVar8 != local_2438 + 0x80);
  if (0 < param_2) {
    pSVar11 = param_1;
    do {
      SVar2 = pSVar11[1];
      SVar3 = pSVar11[2];
      SVar4 = pSVar11[3];
      piVar1 = (int *)((long)local_3038 + (ulong)(byte)*pSVar11 * 4);
      *piVar1 = *piVar1 + 1;
      *(int *)((long)local_2c38 + (ulong)(byte)SVar2 * 4) =
           *(int *)((long)local_2c38 + (ulong)(byte)SVar2 * 4) + 1;
      *(int *)((long)local_2838 + (ulong)(byte)SVar3 * 4) =
           *(int *)((long)local_2838 + (ulong)(byte)SVar3 * 4) + 1;
      *(int *)((long)local_2438 + (ulong)(byte)SVar4 * 4) =
           *(int *)((long)local_2438 + (ulong)(byte)SVar4 * 4) + 1;
      pSVar12 = pSVar11 + 0x20;
      SVar2 = param_1[(long)(pSVar11 + (9 - (long)param_1))];
      SVar3 = param_1[(long)(pSVar11 + (10 - (long)param_1))];
      SVar4 = param_1[(long)(pSVar11 + (0xb - (long)param_1))];
      piVar1 = (int *)((long)local_3038 +
                      (ulong)(byte)param_1[(long)(pSVar11 + (8 - (long)param_1))] * 4);
      *piVar1 = *piVar1 + 1;
      *(int *)((long)local_2c38 + (ulong)(byte)SVar2 * 4) =
           *(int *)((long)local_2c38 + (ulong)(byte)SVar2 * 4) + 1;
      iVar5 = *(int *)((long)local_2838 + (ulong)(byte)SVar3 * 4);
      piVar1 = (int *)((long)local_3038 +
                      (ulong)(byte)param_1[(long)(pSVar11 + (0x10 - (long)param_1))] * 4);
      *piVar1 = *piVar1 + 1;
      *(int *)((long)local_2838 + (ulong)(byte)SVar3 * 4) = iVar5 + 1;
      SVar2 = param_1[(long)(pSVar11 + (0x11 - (long)param_1))];
      iVar5 = *(int *)((long)local_2c38 + (ulong)(byte)SVar2 * 4);
      *(int *)((long)local_2438 + (ulong)(byte)SVar4 * 4) =
           *(int *)((long)local_2438 + (ulong)(byte)SVar4 * 4) + 1;
      SVar3 = param_1[(long)(pSVar11 + (0x12 - (long)param_1))];
      SVar4 = param_1[(long)(pSVar11 + (0x13 - (long)param_1))];
      *(int *)((long)local_2c38 + (ulong)(byte)SVar2 * 4) = iVar5 + 1;
      *(int *)((long)local_2838 + (ulong)(byte)SVar3 * 4) =
           *(int *)((long)local_2838 + (ulong)(byte)SVar3 * 4) + 1;
      iVar5 = *(int *)((long)local_2438 + (ulong)(byte)SVar4 * 4);
      piVar1 = (int *)((long)local_3038 +
                      (ulong)(byte)param_1[(long)(pSVar11 + (0x18 - (long)param_1))] * 4);
      *piVar1 = *piVar1 + 1;
      *(int *)((long)local_2438 + (ulong)(byte)SVar4 * 4) = iVar5 + 1;
      SVar2 = param_1[(long)(pSVar11 + (0x1a - (long)param_1))];
      SVar3 = param_1[(long)(pSVar11 + (0x1b - (long)param_1))];
      *(int *)((long)local_2c38 + (ulong)(byte)param_1[(long)(pSVar11 + (0x19 - (long)param_1))] * 4
              ) = *(int *)((long)local_2c38 +
                          (ulong)(byte)param_1[(long)(pSVar11 + (0x19 - (long)param_1))] * 4) + 1;
      *(int *)((long)local_2838 + (ulong)(byte)SVar2 * 4) =
           *(int *)((long)local_2838 + (ulong)(byte)SVar2 * 4) + 1;
      *(int *)((long)local_2438 + (ulong)(byte)SVar3 * 4) =
           *(int *)((long)local_2438 + (ulong)(byte)SVar3 * 4) + 1;
      pSVar11 = pSVar12;
    } while (pSVar12 != param_1 + (ulong)(param_2 - 1U >> 2) * 0x20 + 0x20);
  }
  local_2438[0x80] = param_3;
  local_1838 = param_1;
  local_1038 = param_3;
  lVar9 = 0;
  local_838 = param_1;
  pSVar13 = param_1;
  pSVar11 = param_3;
  pSVar12 = param_1;
  pSVar10 = param_3;
  do {
    pSVar11 = pSVar11 + (long)*(int *)((long)local_3038 + lVar9) * 8;
    iVar5 = *(int *)((long)local_2c38 + lVar9);
    *(SortData32 **)((long)alStack_2030 + lVar9 * 2) = pSVar11;
    pSVar12 = pSVar12 + (long)iVar5 * 8;
    iVar5 = *(int *)((long)local_2838 + lVar9);
    *(SortData32 **)((long)alStack_1830 + lVar9 * 2) = pSVar12;
    pSVar10 = pSVar10 + (long)iVar5 * 8;
    iVar5 = *(int *)((long)local_2438 + lVar9);
    *(SortData32 **)((long)alStack_1030 + lVar9 * 2) = pSVar10;
    pSVar13 = pSVar13 + (long)iVar5 * 8;
    *(SortData32 **)((long)alStack_830 + lVar9 * 2) = pSVar13;
    lVar9 = lVar9 + 4;
  } while (lVar9 != 0x3fc);
  if (0 < param_2) {
    lVar9 = (ulong)(param_2 - 1U >> 2) * 0x20;
    pSVar11 = param_1 + lVar9 + 0x20;
    pSVar12 = param_1;
    do {
      SVar2 = *pSVar12;
      pSVar10 = local_2438[(ulong)(byte)SVar2 + 0x80];
      *(undefined8 *)pSVar10 = *(undefined8 *)pSVar12;
      local_2438[(ulong)(byte)SVar2 + 0x80] = pSVar10 + 8;
      SVar2 = pSVar12[8];
      pSVar10 = local_2438[(ulong)(byte)SVar2 + 0x80];
      *(undefined8 *)pSVar10 = *(undefined8 *)(pSVar12 + 8);
      local_2438[(ulong)(byte)SVar2 + 0x80] = pSVar10 + 8;
      SVar2 = pSVar12[0x10];
      pSVar10 = local_2438[(ulong)(byte)SVar2 + 0x80];
      *(undefined8 *)pSVar10 = *(undefined8 *)(pSVar12 + 0x10);
      local_2438[(ulong)(byte)SVar2 + 0x80] = pSVar10 + 8;
      SVar2 = pSVar12[0x18];
      pSVar10 = pSVar12 + 0x18;
      pSVar12 = pSVar12 + 0x20;
      pSVar13 = local_2438[(ulong)(byte)SVar2 + 0x80];
      *(undefined8 *)pSVar13 = *(undefined8 *)pSVar10;
      local_2438[(ulong)(byte)SVar2 + 0x80] = pSVar13 + 8;
    } while (pSVar12 != pSVar11);
    pSVar12 = param_3 + lVar9 + 0x20;
    pSVar10 = param_3;
    do {
      SVar2 = pSVar10[1];
      puVar6 = (undefined8 *)alStack_2030[(ulong)(byte)SVar2 + 0xff];
      *puVar6 = *(undefined8 *)pSVar10;
      alStack_2030[(ulong)(byte)SVar2 + 0xff] = (long)(puVar6 + 1);
      SVar2 = pSVar10[9];
      puVar6 = (undefined8 *)alStack_2030[(ulong)(byte)SVar2 + 0xff];
      *puVar6 = *(undefined8 *)(pSVar10 + 8);
      alStack_2030[(ulong)(byte)SVar2 + 0xff] = (long)(puVar6 + 1);
      SVar2 = pSVar10[0x11];
      puVar6 = (undefined8 *)alStack_2030[(ulong)(byte)SVar2 + 0xff];
      *puVar6 = *(undefined8 *)(pSVar10 + 0x10);
      alStack_2030[(ulong)(byte)SVar2 + 0xff] = (long)(puVar6 + 1);
      SVar2 = pSVar10[0x19];
      pSVar13 = pSVar10 + 0x18;
      pSVar10 = pSVar10 + 0x20;
      puVar6 = (undefined8 *)alStack_2030[(ulong)(byte)SVar2 + 0xff];
      *puVar6 = *(undefined8 *)pSVar13;
      alStack_2030[(ulong)(byte)SVar2 + 0xff] = (long)(puVar6 + 1);
    } while (pSVar10 != pSVar12);
    do {
      SVar2 = param_1[2];
      puVar6 = (undefined8 *)alStack_1830[(ulong)(byte)SVar2 + 0xff];
      *puVar6 = *(undefined8 *)param_1;
      alStack_1830[(ulong)(byte)SVar2 + 0xff] = (long)(puVar6 + 1);
      SVar2 = param_1[10];
      puVar6 = (undefined8 *)alStack_1830[(ulong)(byte)SVar2 + 0xff];
      *puVar6 = *(undefined8 *)(param_1 + 8);
      alStack_1830[(ulong)(byte)SVar2 + 0xff] = (long)(puVar6 + 1);
      SVar2 = param_1[0x12];
      puVar6 = (undefined8 *)alStack_1830[(ulong)(byte)SVar2 + 0xff];
      *puVar6 = *(undefined8 *)(param_1 + 0x10);
      alStack_1830[(ulong)(byte)SVar2 + 0xff] = (long)(puVar6 + 1);
      SVar2 = param_1[0x1a];
      pSVar10 = param_1 + 0x18;
      param_1 = param_1 + 0x20;
      puVar6 = (undefined8 *)alStack_1830[(ulong)(byte)SVar2 + 0xff];
      *puVar6 = *(undefined8 *)pSVar10;
      alStack_1830[(ulong)(byte)SVar2 + 0xff] = (long)(puVar6 + 1);
    } while (param_1 != pSVar11);
    do {
      SVar2 = param_3[3];
      puVar6 = (undefined8 *)alStack_1030[(ulong)(byte)SVar2 + 0xff];
      *puVar6 = *(undefined8 *)param_3;
      alStack_1030[(ulong)(byte)SVar2 + 0xff] = (long)(puVar6 + 1);
      SVar2 = param_3[0xb];
      puVar6 = (undefined8 *)alStack_1030[(ulong)(byte)SVar2 + 0xff];
      *puVar6 = *(undefined8 *)(param_3 + 8);
      alStack_1030[(ulong)(byte)SVar2 + 0xff] = (long)(puVar6 + 1);
      SVar2 = param_3[0x13];
      puVar6 = (undefined8 *)alStack_1030[(ulong)(byte)SVar2 + 0xff];
      *puVar6 = *(undefined8 *)(param_3 + 0x10);
      alStack_1030[(ulong)(byte)SVar2 + 0xff] = (long)(puVar6 + 1);
      SVar2 = param_3[0x1b];
      pSVar11 = param_3 + 0x18;
      param_3 = param_3 + 0x20;
      puVar6 = (undefined8 *)alStack_1030[(ulong)(byte)SVar2 + 0xff];
      *puVar6 = *(undefined8 *)pSVar11;
      alStack_1030[(ulong)(byte)SVar2 + 0xff] = (long)(puVar6 + 1);
    } while (pSVar12 != param_3);
  }
  return;
}

