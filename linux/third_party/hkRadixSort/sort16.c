// hkRadixSort::sort16(hkRadixSort::SortData16*, int, hkRadixSort::SortData16*)  Linux 0x138db10

/* hkRadixSort::sort16(hkRadixSort::SortData16*, int, hkRadixSort::SortData16*) */

void hkRadixSort::sort16(SortData16 *param_1,int param_2,SortData16 *param_3)

{
  int *piVar1;
  SortData16 SVar2;
  int iVar3;
  SortData16 *pSVar4;
  undefined4 *puVar5;
  SortData16 **ppSVar7;
  SortData16 **ppSVar6;
  SortData16 *pSVar8;
  long lVar9;
  SortData16 *pSVar10;
  SortData16 *local_1818 [128];
  SortData16 *local_1418 [129];
  long alStack_1010 [255];
  SortData16 *local_818;
  long alStack_810 [255];
  
  ppSVar6 = local_1818;
  do {
    ppSVar7 = ppSVar6 + 2;
    *ppSVar6 = (SortData16 *)0;
    ppSVar6[1] = (SortData16 *)0;
    ppSVar6 = ppSVar7;
  } while (ppSVar7 != local_1418);
  ppSVar6 = local_1418;
  do {
    ppSVar7 = ppSVar6 + 2;
    *ppSVar6 = (SortData16 *)0;
    ppSVar6[1] = (SortData16 *)0;
    ppSVar6 = ppSVar7;
  } while (ppSVar7 != local_1418 + 0x80);
  if (0 < param_2) {
    pSVar8 = param_1 + 0x400;
    do {
      SVar2 = pSVar8[-0x3ff];
      piVar1 = (int *)((long)local_1818 + (ulong)(byte)pSVar8[-0x400] * 4);
      *piVar1 = *piVar1 + 1;
      *(int *)((long)local_1418 + (ulong)(byte)SVar2 * 4) =
           *(int *)((long)local_1418 + (ulong)(byte)SVar2 * 4) + 1;
      SVar2 = pSVar8[-0x3fb];
      piVar1 = (int *)((long)local_1818 + (ulong)(byte)pSVar8[-0x3fc] * 4);
      *piVar1 = *piVar1 + 1;
      *(int *)((long)local_1418 + (ulong)(byte)SVar2 * 4) =
           *(int *)((long)local_1418 + (ulong)(byte)SVar2 * 4) + 1;
      SVar2 = pSVar8[-0x3f7];
      piVar1 = (int *)((long)local_1818 + (ulong)(byte)pSVar8[-0x3f8] * 4);
      *piVar1 = *piVar1 + 1;
      *(int *)((long)local_1418 + (ulong)(byte)SVar2 * 4) =
           *(int *)((long)local_1418 + (ulong)(byte)SVar2 * 4) + 1;
      pSVar10 = pSVar8 + -0x3f4;
      SVar2 = pSVar8[-0x3f3];
      pSVar8 = pSVar8 + 0x10;
      piVar1 = (int *)((long)local_1818 + (ulong)(byte)*pSVar10 * 4);
      *piVar1 = *piVar1 + 1;
      *(int *)((long)local_1418 + (ulong)(byte)SVar2 * 4) =
           *(int *)((long)local_1418 + (ulong)(byte)SVar2 * 4) + 1;
    } while (pSVar8 != param_1 + (ulong)(param_2 - 1U >> 2) * 0x10 + 0x410);
  }
  local_1418[0x80] = param_3;
  local_818 = param_1;
  lVar9 = 0;
  pSVar10 = param_1;
  pSVar8 = param_3;
  do {
    pSVar8 = pSVar8 + (long)*(int *)((long)local_1818 + lVar9) * 4;
    iVar3 = *(int *)((long)local_1418 + lVar9);
    *(SortData16 **)((long)alStack_1010 + lVar9 * 2) = pSVar8;
    pSVar10 = pSVar10 + (long)iVar3 * 4;
    *(SortData16 **)((long)alStack_810 + lVar9 * 2) = pSVar10;
    lVar9 = lVar9 + 4;
  } while (lVar9 != 0x3fc);
  if (0 < param_2) {
    lVar9 = (ulong)(param_2 - 1U >> 2) * 0x10;
    pSVar8 = param_1 + lVar9 + 0x10;
    do {
      SVar2 = *param_1;
      pSVar10 = local_1418[(ulong)(byte)SVar2 + 0x80];
      *(undefined4 *)pSVar10 = *(undefined4 *)param_1;
      local_1418[(ulong)(byte)SVar2 + 0x80] = pSVar10 + 4;
      SVar2 = param_1[4];
      pSVar10 = local_1418[(ulong)(byte)SVar2 + 0x80];
      *(undefined4 *)pSVar10 = *(undefined4 *)(param_1 + 4);
      local_1418[(ulong)(byte)SVar2 + 0x80] = pSVar10 + 4;
      SVar2 = param_1[8];
      pSVar10 = local_1418[(ulong)(byte)SVar2 + 0x80];
      *(undefined4 *)pSVar10 = *(undefined4 *)(param_1 + 8);
      local_1418[(ulong)(byte)SVar2 + 0x80] = pSVar10 + 4;
      SVar2 = param_1[0xc];
      pSVar10 = param_1 + 0xc;
      param_1 = param_1 + 0x10;
      pSVar4 = local_1418[(ulong)(byte)SVar2 + 0x80];
      *(undefined4 *)pSVar4 = *(undefined4 *)pSVar10;
      local_1418[(ulong)(byte)SVar2 + 0x80] = pSVar4 + 4;
    } while (param_1 != pSVar8);
    pSVar8 = param_3 + lVar9 + 0x10;
    do {
      SVar2 = param_3[1];
      puVar5 = (undefined4 *)alStack_1010[(ulong)(byte)SVar2 + 0xff];
      *puVar5 = *(undefined4 *)param_3;
      alStack_1010[(ulong)(byte)SVar2 + 0xff] = (long)(puVar5 + 1);
      SVar2 = param_3[5];
      puVar5 = (undefined4 *)alStack_1010[(ulong)(byte)SVar2 + 0xff];
      *puVar5 = *(undefined4 *)(param_3 + 4);
      alStack_1010[(ulong)(byte)SVar2 + 0xff] = (long)(puVar5 + 1);
      SVar2 = param_3[9];
      puVar5 = (undefined4 *)alStack_1010[(ulong)(byte)SVar2 + 0xff];
      *puVar5 = *(undefined4 *)(param_3 + 8);
      alStack_1010[(ulong)(byte)SVar2 + 0xff] = (long)(puVar5 + 1);
      SVar2 = param_3[0xd];
      pSVar10 = param_3 + 0xc;
      param_3 = param_3 + 0x10;
      puVar5 = (undefined4 *)alStack_1010[(ulong)(byte)SVar2 + 0xff];
      *puVar5 = *(undefined4 *)pSVar10;
      alStack_1010[(ulong)(byte)SVar2 + 0xff] = (long)(puVar5 + 1);
    } while (param_3 != pSVar8);
  }
  return;
}

