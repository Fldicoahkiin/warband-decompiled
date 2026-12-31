// Terrain_generator::step_enlarge_path(int, int, int)  Linux 0x1072210

/* Terrain_generator::step_enlarge_path(int, int, int) */

void __thiscall
Terrain_generator::step_enlarge_path(Terrain_generator *this,int param_1,int param_2,int param_3)

{
  float fVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  Terrain_generator *pTVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  Terrain_generator *pTVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  int iVar15;
  long in_FS_OFFSET;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  Terrain_generator *pTStack_3d8f8;
  int *piStack_3d8f0;
  int aiStack_3d8c8 [8];
  int iStack_3d8a8;
  int aiStack_3d8a4 [63005];
  
  lVar3 = *(long *)(in_FS_OFFSET + 0x28);
  lVar4 = 0;
  if (param_2 == 1) {
    aiStack_3d8c8[0] = 2;
    aiStack_3d8c8[1] = 4;
    iVar14 = 4;
    aiStack_3d8c8[2] = 5;
    aiStack_3d8c8[3] = 6;
  }
  else {
    do {
      aiStack_3d8c8[lVar4] = (int)lVar4;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 8);
    iVar14 = 8;
  }
  iVar15 = *(int *)(this + 0xb64);
  lVar4 = (long)iVar15;
  if (-1 < iVar15) {
    uVar2 = *(uint *)(this + 0xb60);
    uVar13 = (ulong)uVar2;
    piStack_3d8f0 = &iStack_3d8a8;
    piVar8 = &iStack_3d8a8;
    do {
      if (-1 < (int)uVar2) {
        piVar5 = piVar8;
        do {
          *piVar5 = 0;
          piVar5 = piVar5 + 0xfb;
        } while (piVar5 != piVar8 + uVar13 * 0xfb + 0xfb);
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 != aiStack_3d8a4 + iVar15);
    pTStack_3d8f8 = this + 0xba8;
    fVar21 = 0.0;
    iVar15 = 0;
    do {
      if (-1 < (int)uVar13) {
        iVar9 = 0;
        pTVar10 = pTStack_3d8f8;
        piVar8 = piStack_3d8f0;
        do {
          iVar11 = 0;
          piVar5 = aiStack_3d8c8;
          fVar17 = fVar21;
          fVar18 = fVar21;
          fVar22 = fVar21;
          fVar23 = fVar21;
          do {
            iVar7 = (&DAT_0143c7c0)[(long)*piVar5 * 2] + iVar9;
            iVar12 = *(int *)(&DAT_0143c7c4 + (long)*piVar5 * 8) + iVar15;
            if (((((iVar7 <= (int)uVar13 & (byte)~(byte)((uint)iVar7 >> 0x18) >> 7) != 0) &&
                 (-1 < iVar12)) && (iVar12 <= *(int *)(this + 0xb64))) &&
               (lVar4 = (long)iVar7 * 0x911c + (long)iVar12 * 0x94,
               (*(uint *)(this + lVar4 + 0xb8c) & param_1) != 0)) {
              iVar11 = iVar11 + 1;
              fVar20 = *(float *)(this + lVar4 + 0xba8);
              fVar1 = *(float *)(this + lVar4 + 0xbac);
              fVar18 = fVar18 + fVar20;
              fVar17 = fVar17 + fVar1;
              fVar16 = (*(float *)(pTVar10 + -0x34) - *(float *)(this + lVar4 + 0xb70 + 4)) * 0.3;
              fVar19 = (*(float *)(pTVar10 + -0x38) - *(float *)(this + lVar4 + 0xb70)) * 0.3;
              fVar23 = fVar23 + (fVar1 * fVar19 - fVar20 * fVar16) +
                                *(float *)(this + lVar4 + 0xba0);
              fVar22 = fVar22 + fVar16 * fVar1 + fVar19 * fVar20 + *(float *)(this + lVar4 + 0xba4);
            }
            piVar5 = piVar5 + 1;
          } while (aiStack_3d8c8 + (ulong)(iVar14 - 1) + 1 != piVar5);
          if (iVar11 != 0) {
            *piVar8 = 1;
            fVar20 = 1.0 / (float)iVar11;
            fVar17 = fVar17 * fVar20;
            fVar18 = fVar20 * fVar18;
            *(float *)(pTVar10 + 4) = fVar17;
            *(float *)(pTVar10 + -8) = fVar23 * fVar20;
            *(float *)pTVar10 = fVar18;
            *(float *)(pTVar10 + -4) = fVar22 * fVar20;
            fVar17 = fVar18 * fVar18 + fVar17 * fVar17;
            fVar18 = SQRT(fVar17);
            if (NAN(fVar18)) {
              fVar18 = sqrtf(fVar17);
              uVar13 = (ulong)*(uint *)(this + 0xb60);
            }
            if (fVar18 <= 0.0) {
              *(float *)pTVar10 = 0.0;
              *(float *)(pTVar10 + 4) = 1.0;
            }
            else {
              *(float *)pTVar10 = *(float *)pTVar10 / fVar18;
              *(float *)(pTVar10 + 4) = *(float *)(pTVar10 + 4) / fVar18;
            }
          }
          iVar9 = iVar9 + 1;
          pTVar10 = pTVar10 + 0x911c;
          piVar8 = piVar8 + 0xfb;
        } while (iVar9 <= (int)uVar13);
        lVar4 = (long)*(int *)(this + 0xb64);
      }
      iVar15 = iVar15 + 1;
      pTStack_3d8f8 = pTStack_3d8f8 + 0x94;
      piStack_3d8f0 = piStack_3d8f0 + 1;
    } while (iVar15 <= (int)lVar4);
    if ((param_3 != 0) && (-1 < (int)lVar4)) {
      piVar8 = &iStack_3d8a8;
      pTVar10 = this + 0xb8c;
      do {
        if (-1 < (int)uVar13) {
          pTVar6 = pTVar10;
          piVar5 = piVar8;
          do {
            if (*piVar5 != 0) {
              *(uint *)pTVar6 = *(uint *)pTVar6 | param_3;
            }
            pTVar6 = pTVar6 + 0x911c;
            piVar5 = piVar5 + 0xfb;
          } while (pTVar6 != pTVar10 + uVar13 * 0x911c + 0x911c);
        }
        piVar8 = piVar8 + 1;
        pTVar10 = pTVar10 + 0x94;
      } while (piVar8 != aiStack_3d8a4 + lVar4);
    }
  }
  if (lVar3 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

