// rglScene::get_ground_height_at(rglVec3 const&, float&, rglQuad*&) const  Linux 0xe60ee0

/* rglScene::get_ground_height_at(rglVec3 const&, float&, rglQuad*&) const */

void __thiscall
rglScene::get_ground_height_at(rglScene *this,rglVec3 *param_1,float *param_2,rglQuad **param_3)

{
  rglQuad *prVar1;
  float fVar2;
  long lVar3;
  long *plVar4;
  rglQuad *prVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  long lVar10;
  rglQuad *prVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  rglQuad *prVar16;
  long *plVar17;
  long in_FS_OFFSET;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int aiStack_10058 [4];
  long alStack_10048 [8195];
  
  *param_2 = -1e+06;
  lVar13 = 0;
  lVar3 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    fVar18 = (*(float *)(param_1 + lVar13) - *(float *)(this + lVar13 + 0x10)) /
             *(float *)(this + lVar13 + 0x20);
    if (fVar18 <= 0.0) {
      *(undefined4 *)((long)aiStack_10058 + lVar13) = 0;
    }
    else {
      iVar7 = *(int *)(this + lVar13 + 8) + -1;
      if (fVar18 < (float)iVar7) {
        iVar7 = (int)fVar18 + 1;
      }
      *(int *)((long)aiStack_10058 + lVar13) = iVar7;
    }
    lVar13 = lVar13 + 4;
  } while (lVar13 != 8);
  iVar7 = 0;
  plVar17 = (long *)((long)aiStack_10058[1] * 0x50 +
                    *(long *)(*(long *)(this + 0x28) + (long)aiStack_10058[0] * 8));
  lVar13 = *plVar17;
  lVar10 = plVar17[1];
  for (uVar14 = 0; uVar14 < (ulong)(lVar10 - lVar13 >> 3); uVar14 = uVar14 + 1) {
    plVar4 = *(long **)(lVar13 + uVar14 * 8);
    if ((*(uint *)((long)plVar4 + 0xc) & 0x1200302) == 0) {
      pfVar8 = (float *)(**(code **)(*plVar4 + 0x60))();
      pfVar9 = (float *)(**(code **)(**(long **)(*plVar17 + uVar14 * 8) + 0x58))();
      if ((((*(float *)param_1 < *pfVar9) || (*pfVar8 < *(float *)param_1)) ||
          (*(float *)(param_1 + 4) < pfVar9[1])) || (pfVar8[1] < *(float *)(param_1 + 4))) {
        lVar13 = *plVar17;
        lVar10 = plVar17[1];
      }
      else {
        lVar13 = *plVar17;
        lVar10 = (long)iVar7;
        iVar7 = iVar7 + 1;
        alStack_10048[lVar10] = *(long *)(lVar13 + uVar14 * 8);
        lVar10 = plVar17[1];
      }
    }
  }
  fVar18 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 4);
  *param_3 = (rglQuad *)0x0;
  fVar20 = *param_2;
  if (iVar7 == 0) {
    fVar21 = 100000.0;
    prVar11 = (rglQuad *)0x0;
  }
  else {
    plVar17 = alStack_10048;
    prVar11 = (rglQuad *)0x0;
    fVar21 = 100000.0;
    do {
      prVar5 = (rglQuad *)*plVar17;
      if (((-1 < *(int *)(prVar5 + 8)) && ((*(uint *)(prVar5 + 0xc) & 0x10004) != 4)) &&
         (0.04 <= *(float *)(prVar5 + 0xd8))) {
        prVar16 = prVar5 + 0x54;
        iVar15 = 0;
        do {
          if (*(int *)(prVar5 + 0x120) <= iVar15) {
            fVar19 = *(float *)(prVar5 + 0x58) -
                     ((fVar2 - *(float *)(prVar5 + 0x54)) * *(float *)(prVar5 + 0xd4) +
                     (fVar18 - *(float *)(prVar5 + 0x50)) * *(float *)(prVar5 + 0xd0)) /
                     *(float *)(prVar5 + 0xd8);
            if (*(float *)(param_1 + 8) + 1.0 <= fVar19) {
              fVar6 = fVar19;
              if (fVar20 < fVar21) goto joined_r0x00e61200;
            }
            else if (fVar20 < fVar19) {
              *param_2 = fVar19;
              *param_3 = prVar5;
              prVar5 = prVar11;
              fVar6 = fVar21;
              fVar20 = fVar19;
              goto joined_r0x00e61200;
            }
            break;
          }
          iVar15 = iVar15 + 1;
          fVar19 = *(float *)prVar16;
          prVar1 = prVar16 + -4;
          iVar12 = iVar15 % *(int *)(prVar5 + 0x120);
          prVar16 = prVar16 + 0x10;
        } while (0.0 <= (*(float *)(prVar5 + (long)iVar12 * 0x10 + 0x50) - *(float *)prVar1) *
                        (fVar2 - fVar19) -
                        (*(float *)(prVar5 + (long)iVar12 * 0x10 + 0x54) - fVar19) *
                        (fVar18 - *(float *)prVar1));
      }
      prVar5 = prVar11;
      fVar6 = fVar21;
joined_r0x00e61200:
      fVar21 = fVar6;
      prVar11 = prVar5;
      plVar17 = plVar17 + 1;
    } while (alStack_10048 + (ulong)(iVar7 - 1) + 1 != plVar17);
  }
  if (fVar20 <= -900000.0) {
    *param_2 = fVar21;
    *param_3 = prVar11;
  }
  if (lVar3 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

