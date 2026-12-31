// Game::get_height_at_point(rglScene*, rglVec2 const&, float&)  Linux 0xeeabd0

/* Game::get_height_at_point(rglScene*, rglVec2 const&, float&) */

undefined8 __thiscall
Game::get_height_at_point(Game *this,rglScene *param_1,rglVec2 *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  long in_FS_OFFSET;
  float fVar14;
  int aiStack_10068 [4];
  float fStack_10058;
  float afStack_10054 [3];
  long alStack_10048 [8195];
  
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  lVar3 = *(long *)(in_FS_OFFSET + 0x28);
  afStack_10054[1] = 0.0;
  afStack_10054[0] = fVar2;
  lVar9 = 0;
  fVar14 = fVar1;
  while( true ) {
    fVar14 = (fVar14 - *(float *)(param_1 + lVar9 + 0x10)) / *(float *)(param_1 + lVar9 + 0x20);
    if (fVar14 <= 0.0) {
      *(undefined4 *)((long)aiStack_10068 + lVar9) = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + lVar9 + 8) + -1;
      if (fVar14 < (float)iVar5) {
        iVar5 = (int)fVar14 + 1;
      }
      *(int *)((long)aiStack_10068 + lVar9) = iVar5;
    }
    if (lVar9 + 4 == 8) break;
    fVar14 = *(float *)((long)afStack_10054 + lVar9);
    lVar9 = lVar9 + 4;
  }
  iVar5 = 0;
  plVar13 = (long *)((long)aiStack_10068[1] * 0x50 +
                    *(long *)(*(long *)(param_1 + 0x28) + (long)aiStack_10068[0] * 8));
  lVar9 = plVar13[1];
  lVar11 = *plVar13;
  fStack_10058 = fVar1;
  for (uVar12 = 0; uVar12 < (ulong)(lVar9 - lVar11 >> 3); uVar12 = uVar12 + 1) {
    plVar4 = *(long **)(lVar11 + uVar12 * 8);
    if ((*(uint *)((long)plVar4 + 0xc) & 0x1200100) == 0) {
      pfVar6 = (float *)(**(code **)(*plVar4 + 0x60))();
      pfVar7 = (float *)(**(code **)(**(long **)(*plVar13 + uVar12 * 8) + 0x58))();
      if ((((fVar1 < *pfVar7) || (*pfVar6 < fVar1)) || (fVar2 < pfVar7[1])) || (pfVar6[1] < fVar2))
      {
        lVar9 = plVar13[1];
        lVar11 = *plVar13;
      }
      else {
        lVar11 = *plVar13;
        lVar9 = (long)iVar5;
        iVar5 = iVar5 + 1;
        alStack_10048[lVar9] = *(long *)(lVar11 + uVar12 * 8);
        lVar9 = plVar13[1];
      }
    }
  }
  if (iVar5 != 0) {
    plVar13 = alStack_10048;
    do {
      lVar9 = *plVar13;
      if (((-1 < *(int *)(lVar9 + 8)) && ((*(uint *)(lVar9 + 0xc) & 0x10004) != 4)) &&
         (0.04 <= *(float *)(lVar9 + 0xd8))) {
        pfVar6 = (float *)(lVar9 + 0x54);
        iVar10 = 0;
        do {
          if (*(int *)(lVar9 + 0x120) <= iVar10) {
            *param_3 = *(float *)(lVar9 + 0x58) -
                       ((*(float *)(param_2 + 4) - *(float *)(lVar9 + 0x54)) *
                        *(float *)(lVar9 + 0xd4) +
                       (*(float *)param_2 - *(float *)(lVar9 + 0x50)) * *(float *)(lVar9 + 0xd0)) /
                       *(float *)(lVar9 + 0xd8);
            uVar8 = 1;
            goto LAB_00eeae1f;
          }
          iVar10 = iVar10 + 1;
          fVar1 = *pfVar6;
          pfVar7 = pfVar6 + -1;
          pfVar6 = pfVar6 + 4;
          lVar11 = (long)(iVar10 % *(int *)(lVar9 + 0x120)) * 0x10 + lVar9;
        } while (0.0 <= (*(float *)(lVar11 + 0x50) - *pfVar7) * (*(float *)(param_2 + 4) - fVar1) -
                        (*(float *)(lVar11 + 0x54) - fVar1) * (*(float *)param_2 - *pfVar7));
      }
      plVar13 = plVar13 + 1;
    } while (alStack_10048 + (ulong)(iVar5 - 1) + 1 != plVar13);
  }
  uVar8 = 0;
LAB_00eeae1f:
  if (lVar3 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}

