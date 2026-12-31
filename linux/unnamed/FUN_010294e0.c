// FUN_010294e0  Linux 0x10294e0

long FUN_010294e0(float *param_1)

{
  float fVar1;
  float fVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  long *plVar12;
  long in_FS_OFFSET;
  float fVar13;
  int aiStack_10068 [4];
  float fStack_10058;
  float afStack_10054 [3];
  long alStack_10048 [8195];
  
  fVar1 = *param_1;
  afStack_10054[1] = 0.0;
  fVar2 = param_1[1];
  lVar3 = *(long *)(in_FS_OFFSET + 0x28);
  afStack_10054[0] = fVar2;
  lVar8 = 0;
  fVar13 = fVar1;
  while( true ) {
    fVar13 = (fVar13 - *(float *)(basic_game._31976_8_ + 0x10 + lVar8)) /
             *(float *)(basic_game._31976_8_ + 0x20 + lVar8);
    if (fVar13 <= 0.0) {
      *(undefined4 *)((long)aiStack_10068 + lVar8) = 0;
    }
    else {
      iVar5 = *(int *)(basic_game._31976_8_ + 8 + lVar8) + -1;
      if (fVar13 < (float)iVar5) {
        iVar5 = (int)fVar13 + 1;
      }
      *(int *)((long)aiStack_10068 + lVar8) = iVar5;
    }
    if (lVar8 + 4 == 8) break;
    fVar13 = *(float *)((long)afStack_10054 + lVar8);
    lVar8 = lVar8 + 4;
  }
  iVar5 = 0;
  plVar12 = (long *)((long)aiStack_10068[1] * 0x50 +
                    *(long *)(*(long *)(basic_game._31976_8_ + 0x28) + (long)aiStack_10068[0] * 8));
  lVar8 = *plVar12;
  lVar9 = plVar12[1];
  fStack_10058 = fVar1;
  for (uVar11 = 0; uVar11 < (ulong)(lVar9 - lVar8 >> 3); uVar11 = uVar11 + 1) {
    plVar4 = *(long **)(lVar8 + uVar11 * 8);
    if ((*(uint *)((long)plVar4 + 0xc) & 0x1200100) == 0) {
      pfVar6 = (float *)(**(code **)(*plVar4 + 0x60))();
      pfVar7 = (float *)(**(code **)(**(long **)(*plVar12 + uVar11 * 8) + 0x58))();
      if ((((fVar1 < *pfVar7) || (*pfVar6 < fVar1)) || (fVar2 < pfVar7[1])) || (pfVar6[1] < fVar2))
      {
        lVar8 = *plVar12;
        lVar9 = plVar12[1];
      }
      else {
        lVar8 = *plVar12;
        lVar9 = (long)iVar5;
        iVar5 = iVar5 + 1;
        alStack_10048[lVar9] = *(long *)(lVar8 + uVar11 * 8);
        lVar9 = plVar12[1];
      }
    }
  }
  if (iVar5 != 0) {
    plVar12 = alStack_10048;
    do {
      lVar8 = *plVar12;
      if ((-1 < *(int *)(lVar8 + 8)) &&
         (0.04 < *(float *)(lVar8 + 0xd8) || *(float *)(lVar8 + 0xd8) == 0.04)) {
        pfVar6 = (float *)(lVar8 + 0x54);
        iVar10 = 0;
        do {
          if (*(int *)(lVar8 + 0x120) <= iVar10) goto LAB_01029708;
          iVar10 = iVar10 + 1;
          fVar1 = *pfVar6;
          pfVar7 = pfVar6 + -1;
          pfVar6 = pfVar6 + 4;
          lVar9 = (long)(iVar10 % *(int *)(lVar8 + 0x120)) * 0x10 + lVar8;
        } while (0.0 <= (param_1[1] - fVar1) * (*(float *)(lVar9 + 0x50) - *pfVar7) -
                        (*param_1 - *pfVar7) * (*(float *)(lVar9 + 0x54) - fVar1));
      }
      plVar12 = plVar12 + 1;
    } while (alStack_10048 + (ulong)(iVar5 - 1) + 1 != plVar12);
  }
  lVar8 = 0;
LAB_01029708:
  if (lVar3 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar8;
}

