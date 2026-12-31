// hkRadixSort::sort64(hkRadixSort::SortData64*, int, hkRadixSort::SortData64*)  Linux 0x138e330

/* WARNING: Type propagation algorithm not settling */
/* hkRadixSort::sort64(hkRadixSort::SortData64*, int, hkRadixSort::SortData64*) */

void hkRadixSort::sort64(SortData64 *param_1,int param_2,SortData64 *param_3)

{
  SortData64 SVar1;
  SortData64 SVar2;
  SortData64 SVar3;
  SortData64 SVar4;
  SortData64 SVar5;
  SortData64 SVar6;
  SortData64 SVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  SortData64 **ppSVar13;
  SortData64 **ppSVar12;
  long lVar14;
  SortData64 *pSVar15;
  SortData64 *pSVar16;
  SortData64 *pSVar17;
  SortData64 *pSVar18;
  SortData64 *pSVar19;
  SortData64 *pSVar20;
  SortData64 *pSVar21;
  SortData64 *pSVar22;
  int local_6038 [2];
  undefined8 auStack_6030 [127];
  int local_5c38 [2];
  undefined8 auStack_5c30 [127];
  SortData64 *local_5838 [128];
  SortData64 *local_5438 [128];
  SortData64 *local_5038 [128];
  SortData64 *local_4c38 [128];
  SortData64 *local_4838 [128];
  SortData64 *local_4438 [129];
  undefined8 auStack_4030 [255];
  SortData64 *local_3838 [256];
  SortData64 *local_3038 [256];
  SortData64 *local_2838 [256];
  SortData64 *local_2038 [256];
  SortData64 *local_1838;
  long alStack_1830 [255];
  SortData64 *local_1038 [256];
  SortData64 *local_838;
  long alStack_830 [256];
  
  piVar11 = local_6038;
  do {
    piVar10 = piVar11 + 4;
    piVar11[0] = 0;
    piVar11[1] = 0;
    piVar11[2] = 0;
    piVar11[3] = 0;
    piVar11 = piVar10;
  } while (piVar10 != local_5c38);
  piVar11 = local_5c38;
  do {
    piVar10 = piVar11 + 4;
    piVar11[0] = 0;
    piVar11[1] = 0;
    piVar11[2] = 0;
    piVar11[3] = 0;
    piVar11 = piVar10;
  } while ((SortData64 **)piVar10 != local_5838);
  ppSVar12 = local_5838;
  do {
    ppSVar13 = ppSVar12 + 2;
    *ppSVar12 = (SortData64 *)0;
    ppSVar12[1] = (SortData64 *)0;
    ppSVar12 = ppSVar13;
  } while (ppSVar13 != local_5438);
  ppSVar12 = local_5438;
  do {
    ppSVar13 = ppSVar12 + 2;
    *ppSVar12 = (SortData64 *)0;
    ppSVar12[1] = (SortData64 *)0;
    ppSVar12 = ppSVar13;
  } while (ppSVar13 != local_5038);
  ppSVar12 = local_5038;
  do {
    ppSVar13 = ppSVar12 + 2;
    *ppSVar12 = (SortData64 *)0;
    ppSVar12[1] = (SortData64 *)0;
    ppSVar12 = ppSVar13;
  } while (ppSVar13 != local_4c38);
  ppSVar12 = local_4c38;
  do {
    ppSVar13 = ppSVar12 + 2;
    *ppSVar12 = (SortData64 *)0;
    ppSVar12[1] = (SortData64 *)0;
    ppSVar12 = ppSVar13;
  } while (ppSVar13 != local_4838);
  ppSVar12 = local_4838;
  do {
    ppSVar13 = ppSVar12 + 2;
    *ppSVar12 = (SortData64 *)0;
    ppSVar12[1] = (SortData64 *)0;
    ppSVar12 = ppSVar13;
  } while (ppSVar13 != local_4438);
  ppSVar12 = local_4438;
  do {
    ppSVar13 = ppSVar12 + 2;
    *ppSVar12 = (SortData64 *)0;
    ppSVar12[1] = (SortData64 *)0;
    ppSVar12 = ppSVar13;
  } while (ppSVar13 != local_4438 + 0x80);
  if (0 < param_2) {
    pSVar15 = param_1;
    do {
      SVar1 = pSVar15[1];
      SVar2 = pSVar15[2];
      SVar3 = pSVar15[3];
      local_6038[(byte)*pSVar15] = local_6038[(byte)*pSVar15] + 1;
      SVar4 = pSVar15[4];
      SVar5 = pSVar15[5];
      SVar6 = pSVar15[6];
      SVar7 = pSVar15[7];
      local_5c38[(byte)SVar1] = local_5c38[(byte)SVar1] + 1;
      *(int *)((long)local_5838 + (ulong)(byte)SVar2 * 4) =
           *(int *)((long)local_5838 + (ulong)(byte)SVar2 * 4) + 1;
      *(int *)((long)local_5438 + (ulong)(byte)SVar3 * 4) =
           *(int *)((long)local_5438 + (ulong)(byte)SVar3 * 4) + 1;
      *(int *)((long)local_5038 + (ulong)(byte)SVar4 * 4) =
           *(int *)((long)local_5038 + (ulong)(byte)SVar4 * 4) + 1;
      *(int *)((long)local_4c38 + (ulong)(byte)SVar5 * 4) =
           *(int *)((long)local_4c38 + (ulong)(byte)SVar5 * 4) + 1;
      *(int *)((long)local_4838 + (ulong)(byte)SVar6 * 4) =
           *(int *)((long)local_4838 + (ulong)(byte)SVar6 * 4) + 1;
      *(int *)((long)local_4438 + (ulong)(byte)SVar7 * 4) =
           *(int *)((long)local_4438 + (ulong)(byte)SVar7 * 4) + 1;
      SVar1 = param_1[(long)(pSVar15 + (0x11 - (long)param_1))];
      SVar2 = param_1[(long)(pSVar15 + (0x12 - (long)param_1))];
      SVar3 = param_1[(long)(pSVar15 + (0x13 - (long)param_1))];
      SVar4 = param_1[(long)(pSVar15 + (0x14 - (long)param_1))];
      SVar5 = param_1[(long)(pSVar15 + (0x15 - (long)param_1))];
      SVar6 = param_1[(long)(pSVar15 + (0x16 - (long)param_1))];
      SVar7 = param_1[(long)(pSVar15 + (0x17 - (long)param_1))];
      local_6038[(byte)param_1[(long)(pSVar15 + (0x10 - (long)param_1))]] =
           local_6038[(byte)param_1[(long)(pSVar15 + (0x10 - (long)param_1))]] + 1;
      local_5c38[(byte)SVar1] = local_5c38[(byte)SVar1] + 1;
      iVar8 = *(int *)((long)local_5838 + (ulong)(byte)SVar2 * 4);
      local_6038[(byte)param_1[(long)(pSVar15 + (0x20 - (long)param_1))]] =
           local_6038[(byte)param_1[(long)(pSVar15 + (0x20 - (long)param_1))]] + 1;
      *(int *)((long)local_5838 + (ulong)(byte)SVar2 * 4) = iVar8 + 1;
      SVar1 = param_1[(long)(pSVar15 + (0x21 - (long)param_1))];
      iVar8 = local_5c38[(byte)SVar1];
      *(int *)((long)local_5438 + (ulong)(byte)SVar3 * 4) =
           *(int *)((long)local_5438 + (ulong)(byte)SVar3 * 4) + 1;
      iVar9 = *(int *)((long)local_5038 + (ulong)(byte)SVar4 * 4);
      SVar2 = param_1[(long)(pSVar15 + (0x22 - (long)param_1))];
      local_5c38[(byte)SVar1] = iVar8 + 1;
      iVar8 = *(int *)((long)local_5838 + (ulong)(byte)SVar2 * 4);
      *(int *)((long)local_5038 + (ulong)(byte)SVar4 * 4) = iVar9 + 1;
      SVar1 = param_1[(long)(pSVar15 + (0x23 - (long)param_1))];
      iVar9 = *(int *)((long)local_4c38 + (ulong)(byte)SVar5 * 4);
      *(int *)((long)local_5838 + (ulong)(byte)SVar2 * 4) = iVar8 + 1;
      iVar8 = *(int *)((long)local_5438 + (ulong)(byte)SVar1 * 4);
      *(int *)((long)local_4c38 + (ulong)(byte)SVar5 * 4) = iVar9 + 1;
      SVar2 = param_1[(long)(pSVar15 + (0x24 - (long)param_1))];
      iVar9 = *(int *)((long)local_4838 + (ulong)(byte)SVar6 * 4);
      *(int *)((long)local_5438 + (ulong)(byte)SVar1 * 4) = iVar8 + 1;
      iVar8 = *(int *)((long)local_5038 + (ulong)(byte)SVar2 * 4);
      *(int *)((long)local_4838 + (ulong)(byte)SVar6 * 4) = iVar9 + 1;
      SVar1 = param_1[(long)(pSVar15 + (0x25 - (long)param_1))];
      iVar9 = *(int *)((long)local_4438 + (ulong)(byte)SVar7 * 4);
      *(int *)((long)local_5038 + (ulong)(byte)SVar2 * 4) = iVar8 + 1;
      iVar8 = *(int *)((long)local_4c38 + (ulong)(byte)SVar1 * 4);
      *(int *)((long)local_4438 + (ulong)(byte)SVar7 * 4) = iVar9 + 1;
      SVar2 = param_1[(long)(pSVar15 + (0x26 - (long)param_1))];
      SVar3 = param_1[(long)(pSVar15 + (0x27 - (long)param_1))];
      *(int *)((long)local_4c38 + (ulong)(byte)SVar1 * 4) = iVar8 + 1;
      SVar1 = param_1[(long)(pSVar15 + (0x31 - (long)param_1))];
      SVar4 = param_1[(long)(pSVar15 + (0x32 - (long)param_1))];
      iVar8 = *(int *)((long)local_4838 + (ulong)(byte)SVar2 * 4);
      SVar5 = param_1[(long)(pSVar15 + (0x33 - (long)param_1))];
      local_6038[(byte)param_1[(long)(pSVar15 + (0x30 - (long)param_1))]] =
           local_6038[(byte)param_1[(long)(pSVar15 + (0x30 - (long)param_1))]] + 1;
      iVar9 = local_5c38[(byte)SVar1];
      *(int *)((long)local_4838 + (ulong)(byte)SVar2 * 4) = iVar8 + 1;
      iVar8 = *(int *)((long)local_4438 + (ulong)(byte)SVar3 * 4);
      SVar2 = param_1[(long)(pSVar15 + (0x34 - (long)param_1))];
      local_5c38[(byte)SVar1] = iVar9 + 1;
      iVar9 = *(int *)((long)local_5838 + (ulong)(byte)SVar4 * 4);
      *(int *)((long)local_4438 + (ulong)(byte)SVar3 * 4) = iVar8 + 1;
      SVar1 = param_1[(long)(pSVar15 + (0x35 - (long)param_1))];
      SVar3 = param_1[(long)(pSVar15 + (0x36 - (long)param_1))];
      SVar6 = param_1[(long)(pSVar15 + (0x37 - (long)param_1))];
      *(int *)((long)local_5838 + (ulong)(byte)SVar4 * 4) = iVar9 + 1;
      *(int *)((long)local_5438 + (ulong)(byte)SVar5 * 4) =
           *(int *)((long)local_5438 + (ulong)(byte)SVar5 * 4) + 1;
      *(int *)((long)local_5038 + (ulong)(byte)SVar2 * 4) =
           *(int *)((long)local_5038 + (ulong)(byte)SVar2 * 4) + 1;
      *(int *)((long)local_4c38 + (ulong)(byte)SVar1 * 4) =
           *(int *)((long)local_4c38 + (ulong)(byte)SVar1 * 4) + 1;
      *(int *)((long)local_4838 + (ulong)(byte)SVar3 * 4) =
           *(int *)((long)local_4838 + (ulong)(byte)SVar3 * 4) + 1;
      pSVar15 = pSVar15 + 0x40;
      *(int *)((long)local_4438 + (ulong)(byte)SVar6 * 4) =
           *(int *)((long)local_4438 + (ulong)(byte)SVar6 * 4) + 1;
    } while (pSVar15 != param_1 + (ulong)(param_2 - 1U >> 2) * 0x40 + 0x40);
  }
  local_4438[0x80] = param_3;
  local_3838[0] = param_1;
  local_3038[0] = param_3;
  local_2838[0] = param_1;
  local_2038[0] = param_3;
  lVar14 = 0;
  local_1838 = param_1;
  local_1038[0] = param_3;
  local_838 = param_1;
  pSVar15 = param_3;
  pSVar16 = param_1;
  pSVar17 = param_1;
  pSVar18 = param_3;
  pSVar19 = param_1;
  pSVar20 = param_3;
  pSVar21 = param_1;
  pSVar22 = param_3;
  do {
    pSVar18 = pSVar18 + (long)*(int *)((long)local_6038 + lVar14) * 0x10;
    iVar8 = *(int *)((long)local_5c38 + lVar14);
    *(SortData64 **)((long)local_4438 + lVar14 * 2 + 0x408) = pSVar18;
    pSVar19 = pSVar19 + (long)iVar8 * 0x10;
    iVar8 = *(int *)((long)local_5838 + lVar14);
    *(SortData64 **)((long)local_3838 + lVar14 * 2 + 8) = pSVar19;
    pSVar20 = pSVar20 + (long)iVar8 * 0x10;
    iVar8 = *(int *)((long)local_5438 + lVar14);
    *(SortData64 **)((long)local_3038 + lVar14 * 2 + 8) = pSVar20;
    pSVar21 = pSVar21 + (long)iVar8 * 0x10;
    iVar8 = *(int *)((long)local_5038 + lVar14);
    *(SortData64 **)((long)local_2838 + lVar14 * 2 + 8) = pSVar21;
    pSVar15 = pSVar15 + (long)iVar8 * 0x10;
    iVar8 = *(int *)((long)local_4c38 + lVar14);
    *(SortData64 **)((long)local_2038 + lVar14 * 2 + 8) = pSVar15;
    pSVar16 = pSVar16 + (long)iVar8 * 0x10;
    iVar8 = *(int *)((long)local_4838 + lVar14);
    *(SortData64 **)((long)alStack_1830 + lVar14 * 2) = pSVar16;
    pSVar22 = pSVar22 + (long)iVar8 * 0x10;
    iVar8 = *(int *)((long)local_4438 + lVar14);
    *(SortData64 **)((long)local_1038 + lVar14 * 2 + 8) = pSVar22;
    pSVar17 = pSVar17 + (long)iVar8 * 0x10;
    *(SortData64 **)((long)alStack_830 + lVar14 * 2) = pSVar17;
    lVar14 = lVar14 + 4;
  } while (lVar14 != 0x3fc);
  if (0 < param_2) {
    lVar14 = (ulong)(param_2 - 1U >> 2) * 0x40;
    pSVar15 = param_1 + lVar14 + 0x40;
    pSVar16 = param_1;
    do {
      SVar1 = *pSVar16;
      pSVar17 = local_4438[(ulong)(byte)SVar1 + 0x80];
      *(undefined8 *)pSVar17 = *(undefined8 *)pSVar16;
      *(undefined8 *)(pSVar17 + 8) = *(undefined8 *)(pSVar16 + 8);
      local_4438[(ulong)(byte)SVar1 + 0x80] = pSVar17 + 0x10;
      SVar1 = pSVar16[0x10];
      pSVar17 = local_4438[(ulong)(byte)SVar1 + 0x80];
      *(undefined8 *)pSVar17 = *(undefined8 *)(pSVar16 + 0x10);
      *(undefined8 *)(pSVar17 + 8) = *(undefined8 *)(pSVar16 + 0x18);
      local_4438[(ulong)(byte)SVar1 + 0x80] = pSVar17 + 0x10;
      SVar1 = pSVar16[0x20];
      pSVar17 = local_4438[(ulong)(byte)SVar1 + 0x80];
      *(undefined8 *)pSVar17 = *(undefined8 *)(pSVar16 + 0x20);
      *(undefined8 *)(pSVar17 + 8) = *(undefined8 *)(pSVar16 + 0x28);
      local_4438[(ulong)(byte)SVar1 + 0x80] = pSVar17 + 0x10;
      SVar1 = pSVar16[0x30];
      pSVar18 = local_4438[(ulong)(byte)SVar1 + 0x80];
      *(undefined8 *)pSVar18 = *(undefined8 *)(pSVar16 + 0x30);
      pSVar17 = pSVar16 + 0x38;
      pSVar16 = pSVar16 + 0x40;
      *(undefined8 *)(pSVar18 + 8) = *(undefined8 *)pSVar17;
      local_4438[(ulong)(byte)SVar1 + 0x80] = pSVar18 + 0x10;
    } while (pSVar16 != pSVar15);
    pSVar16 = param_3 + lVar14 + 0x40;
    pSVar17 = param_3;
    do {
      SVar1 = pSVar17[1];
      pSVar18 = local_3838[(byte)SVar1];
      *(undefined8 *)pSVar18 = *(undefined8 *)pSVar17;
      *(undefined8 *)(pSVar18 + 8) = *(undefined8 *)(pSVar17 + 8);
      local_3838[(byte)SVar1] = pSVar18 + 0x10;
      SVar1 = pSVar17[0x11];
      pSVar18 = local_3838[(byte)SVar1];
      *(undefined8 *)pSVar18 = *(undefined8 *)(pSVar17 + 0x10);
      *(undefined8 *)(pSVar18 + 8) = *(undefined8 *)(pSVar17 + 0x18);
      local_3838[(byte)SVar1] = pSVar18 + 0x10;
      SVar1 = pSVar17[0x21];
      pSVar18 = local_3838[(byte)SVar1];
      *(undefined8 *)pSVar18 = *(undefined8 *)(pSVar17 + 0x20);
      *(undefined8 *)(pSVar18 + 8) = *(undefined8 *)(pSVar17 + 0x28);
      local_3838[(byte)SVar1] = pSVar18 + 0x10;
      SVar1 = pSVar17[0x31];
      pSVar19 = local_3838[(byte)SVar1];
      *(undefined8 *)pSVar19 = *(undefined8 *)(pSVar17 + 0x30);
      pSVar18 = pSVar17 + 0x38;
      pSVar17 = pSVar17 + 0x40;
      *(undefined8 *)(pSVar19 + 8) = *(undefined8 *)pSVar18;
      local_3838[(byte)SVar1] = pSVar19 + 0x10;
    } while (pSVar17 != pSVar16);
    pSVar17 = param_1;
    do {
      SVar1 = pSVar17[2];
      pSVar18 = local_3038[(byte)SVar1];
      *(undefined8 *)pSVar18 = *(undefined8 *)pSVar17;
      *(undefined8 *)(pSVar18 + 8) = *(undefined8 *)(pSVar17 + 8);
      local_3038[(byte)SVar1] = pSVar18 + 0x10;
      SVar1 = pSVar17[0x12];
      pSVar18 = local_3038[(byte)SVar1];
      *(undefined8 *)pSVar18 = *(undefined8 *)(pSVar17 + 0x10);
      *(undefined8 *)(pSVar18 + 8) = *(undefined8 *)(pSVar17 + 0x18);
      local_3038[(byte)SVar1] = pSVar18 + 0x10;
      SVar1 = pSVar17[0x22];
      pSVar18 = local_3038[(byte)SVar1];
      *(undefined8 *)pSVar18 = *(undefined8 *)(pSVar17 + 0x20);
      *(undefined8 *)(pSVar18 + 8) = *(undefined8 *)(pSVar17 + 0x28);
      local_3038[(byte)SVar1] = pSVar18 + 0x10;
      SVar1 = pSVar17[0x32];
      pSVar19 = local_3038[(byte)SVar1];
      *(undefined8 *)pSVar19 = *(undefined8 *)(pSVar17 + 0x30);
      pSVar18 = pSVar17 + 0x38;
      pSVar17 = pSVar17 + 0x40;
      *(undefined8 *)(pSVar19 + 8) = *(undefined8 *)pSVar18;
      local_3038[(byte)SVar1] = pSVar19 + 0x10;
    } while (pSVar17 != pSVar15);
    pSVar17 = param_3;
    do {
      SVar1 = pSVar17[3];
      pSVar18 = local_2838[(byte)SVar1];
      *(undefined8 *)pSVar18 = *(undefined8 *)pSVar17;
      *(undefined8 *)(pSVar18 + 8) = *(undefined8 *)(pSVar17 + 8);
      local_2838[(byte)SVar1] = pSVar18 + 0x10;
      SVar1 = pSVar17[0x13];
      pSVar18 = local_2838[(byte)SVar1];
      *(undefined8 *)pSVar18 = *(undefined8 *)(pSVar17 + 0x10);
      *(undefined8 *)(pSVar18 + 8) = *(undefined8 *)(pSVar17 + 0x18);
      local_2838[(byte)SVar1] = pSVar18 + 0x10;
      SVar1 = pSVar17[0x23];
      pSVar18 = local_2838[(byte)SVar1];
      *(undefined8 *)pSVar18 = *(undefined8 *)(pSVar17 + 0x20);
      *(undefined8 *)(pSVar18 + 8) = *(undefined8 *)(pSVar17 + 0x28);
      local_2838[(byte)SVar1] = pSVar18 + 0x10;
      SVar1 = pSVar17[0x33];
      pSVar19 = local_2838[(byte)SVar1];
      *(undefined8 *)pSVar19 = *(undefined8 *)(pSVar17 + 0x30);
      pSVar18 = pSVar17 + 0x38;
      pSVar17 = pSVar17 + 0x40;
      *(undefined8 *)(pSVar19 + 8) = *(undefined8 *)pSVar18;
      local_2838[(byte)SVar1] = pSVar19 + 0x10;
      pSVar18 = param_1;
    } while (pSVar17 != pSVar16);
    do {
      SVar1 = pSVar18[4];
      pSVar17 = local_2038[(byte)SVar1];
      *(undefined8 *)pSVar17 = *(undefined8 *)pSVar18;
      *(undefined8 *)(pSVar17 + 8) = *(undefined8 *)(pSVar18 + 8);
      local_2038[(byte)SVar1] = pSVar17 + 0x10;
      SVar1 = pSVar18[0x14];
      pSVar17 = local_2038[(byte)SVar1];
      *(undefined8 *)pSVar17 = *(undefined8 *)(pSVar18 + 0x10);
      *(undefined8 *)(pSVar17 + 8) = *(undefined8 *)(pSVar18 + 0x18);
      local_2038[(byte)SVar1] = pSVar17 + 0x10;
      SVar1 = pSVar18[0x24];
      pSVar17 = local_2038[(byte)SVar1];
      *(undefined8 *)pSVar17 = *(undefined8 *)(pSVar18 + 0x20);
      *(undefined8 *)(pSVar17 + 8) = *(undefined8 *)(pSVar18 + 0x28);
      local_2038[(byte)SVar1] = pSVar17 + 0x10;
      SVar1 = pSVar18[0x34];
      pSVar19 = local_2038[(byte)SVar1];
      *(undefined8 *)pSVar19 = *(undefined8 *)(pSVar18 + 0x30);
      pSVar17 = pSVar18 + 0x38;
      pSVar18 = pSVar18 + 0x40;
      *(undefined8 *)(pSVar19 + 8) = *(undefined8 *)pSVar17;
      local_2038[(byte)SVar1] = pSVar19 + 0x10;
      pSVar17 = param_3;
    } while (pSVar18 != pSVar15);
    do {
      SVar1 = pSVar17[5];
      pSVar18 = local_2038[(ulong)(byte)SVar1 + 0x100];
      *(undefined8 *)pSVar18 = *(undefined8 *)pSVar17;
      *(undefined8 *)(pSVar18 + 8) = *(undefined8 *)(pSVar17 + 8);
      local_2038[(ulong)(byte)SVar1 + 0x100] = pSVar18 + 0x10;
      SVar1 = pSVar17[0x15];
      pSVar18 = local_2038[(ulong)(byte)SVar1 + 0x100];
      *(undefined8 *)pSVar18 = *(undefined8 *)(pSVar17 + 0x10);
      *(undefined8 *)(pSVar18 + 8) = *(undefined8 *)(pSVar17 + 0x18);
      local_2038[(ulong)(byte)SVar1 + 0x100] = pSVar18 + 0x10;
      SVar1 = pSVar17[0x25];
      pSVar18 = local_2038[(ulong)(byte)SVar1 + 0x100];
      *(undefined8 *)pSVar18 = *(undefined8 *)(pSVar17 + 0x20);
      *(undefined8 *)(pSVar18 + 8) = *(undefined8 *)(pSVar17 + 0x28);
      local_2038[(ulong)(byte)SVar1 + 0x100] = pSVar18 + 0x10;
      SVar1 = pSVar17[0x35];
      pSVar19 = local_2038[(ulong)(byte)SVar1 + 0x100];
      *(undefined8 *)pSVar19 = *(undefined8 *)(pSVar17 + 0x30);
      pSVar18 = pSVar17 + 0x38;
      pSVar17 = pSVar17 + 0x40;
      *(undefined8 *)(pSVar19 + 8) = *(undefined8 *)pSVar18;
      local_2038[(ulong)(byte)SVar1 + 0x100] = pSVar19 + 0x10;
    } while (pSVar17 != pSVar16);
    do {
      SVar1 = param_1[6];
      pSVar17 = local_1038[(byte)SVar1];
      *(undefined8 *)pSVar17 = *(undefined8 *)param_1;
      *(undefined8 *)(pSVar17 + 8) = *(undefined8 *)(param_1 + 8);
      local_1038[(byte)SVar1] = pSVar17 + 0x10;
      SVar1 = param_1[0x16];
      pSVar17 = local_1038[(byte)SVar1];
      *(undefined8 *)pSVar17 = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(pSVar17 + 8) = *(undefined8 *)(param_1 + 0x18);
      local_1038[(byte)SVar1] = pSVar17 + 0x10;
      SVar1 = param_1[0x26];
      pSVar17 = local_1038[(byte)SVar1];
      *(undefined8 *)pSVar17 = *(undefined8 *)(param_1 + 0x20);
      *(undefined8 *)(pSVar17 + 8) = *(undefined8 *)(param_1 + 0x28);
      local_1038[(byte)SVar1] = pSVar17 + 0x10;
      SVar1 = param_1[0x36];
      pSVar18 = local_1038[(byte)SVar1];
      *(undefined8 *)pSVar18 = *(undefined8 *)(param_1 + 0x30);
      pSVar17 = param_1 + 0x38;
      param_1 = param_1 + 0x40;
      *(undefined8 *)(pSVar18 + 8) = *(undefined8 *)pSVar17;
      local_1038[(byte)SVar1] = pSVar18 + 0x10;
    } while (param_1 != pSVar15);
    do {
      SVar1 = param_3[7];
      pSVar15 = local_1038[(ulong)(byte)SVar1 + 0x100];
      *(undefined8 *)pSVar15 = *(undefined8 *)param_3;
      *(undefined8 *)(pSVar15 + 8) = *(undefined8 *)(param_3 + 8);
      local_1038[(ulong)(byte)SVar1 + 0x100] = pSVar15 + 0x10;
      SVar1 = param_3[0x17];
      pSVar15 = local_1038[(ulong)(byte)SVar1 + 0x100];
      *(undefined8 *)pSVar15 = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(pSVar15 + 8) = *(undefined8 *)(param_3 + 0x18);
      local_1038[(ulong)(byte)SVar1 + 0x100] = pSVar15 + 0x10;
      SVar1 = param_3[0x27];
      pSVar15 = local_1038[(ulong)(byte)SVar1 + 0x100];
      *(undefined8 *)pSVar15 = *(undefined8 *)(param_3 + 0x20);
      *(undefined8 *)(pSVar15 + 8) = *(undefined8 *)(param_3 + 0x28);
      local_1038[(ulong)(byte)SVar1 + 0x100] = pSVar15 + 0x10;
      SVar1 = param_3[0x37];
      pSVar17 = local_1038[(ulong)(byte)SVar1 + 0x100];
      *(undefined8 *)pSVar17 = *(undefined8 *)(param_3 + 0x30);
      pSVar15 = param_3 + 0x38;
      param_3 = param_3 + 0x40;
      *(undefined8 *)(pSVar17 + 8) = *(undefined8 *)pSVar15;
      local_1038[(ulong)(byte)SVar1 + 0x100] = pSVar17 + 0x10;
    } while (pSVar16 != param_3);
  }
  return;
}

