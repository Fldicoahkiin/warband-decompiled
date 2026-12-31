// Agent::fill_agent_cache()  Linux 0x107f760

/* Agent::fill_agent_cache() */

void __thiscall Agent::fill_agent_cache(Agent *this)

{
  int iVar1;
  float fVar3;
  float fVar2;
  long lVar4;
  long lVar5;
  long lVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  Agent *pAVar11;
  int iVar12;
  Agent *pAVar13;
  uint uVar14;
  uint uVar15;
  long in_FS_OFFSET;
  float fVar16;
  float fVar17;
  float fVar18;
  ulong local_50;
  
  lVar6 = cur_mission;
  *(undefined4 *)(this + 0x9000) = 0;
  lVar4 = *(long *)(in_FS_OFFSET + 0x28);
  uVar14 = *(uint *)(lVar6 + 8);
  if (((int)uVar14 < 1) || (*(int *)(**(long **)(lVar6 + 0x28) + 8) != 0)) {
    uVar14 = 0;
  }
  else {
    uVar10 = 0;
    do {
      uVar10 = uVar10 + 1;
      if (uVar10 == uVar14) goto LAB_0107f7b0;
    } while (*(int *)((ulong)(uVar10 & 0xf) * 0x94c0 + (*(long **)(lVar6 + 0x28))[uVar10 >> 4] + 8)
             == 0);
    uVar14 = uVar10;
  }
LAB_0107f7b0:
  uVar10 = *(uint *)(lVar6 + 8);
  if ((int)uVar14 < (int)uVar10) {
    do {
      pAVar13 = (Agent *)((ulong)(uVar14 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(lVar6 + 0x28) + (ulong)(uVar14 >> 4) * 8));
      uVar15 = uVar10;
      if ((((*(int *)(pAVar13 + 0x2c) == 0) && (*(int *)(pAVar13 + 0x34) == 1)) &&
          (*(uint *)(this + 0xc) != uVar14)) && (cVar7 = is_enemy(this,pAVar13), cVar7 != '\0')) {
        fVar18 = *(float *)(pAVar13 + 0x48) - *(float *)(this + 0x48);
        fVar16 = *(float *)(pAVar13 + 0x44) - *(float *)(this + 0x44);
        fVar17 = *(float *)(pAVar13 + 0x4c) - *(float *)(this + 0x4c);
        iVar9 = *(int *)(this + 0x9000);
        local_50 = local_50 & 0xffffffff00000000 | (ulong)(uint)fVar17;
        fVar17 = fVar16 * fVar16 + fVar18 * fVar18 + fVar17 * fVar17;
        if (iVar9 < 1) {
          iVar12 = 0;
LAB_0107fa40:
          iVar9 = iVar9 + 1;
          *(int *)(this + 0x9000) = iVar9;
        }
        else {
          iVar12 = 0;
          pAVar11 = this + 0x8cd0;
          if (*(float *)(this + 0x8c98) <= fVar17 && fVar17 != *(float *)(this + 0x8c98)) {
            do {
              iVar12 = iVar12 + 1;
              if (iVar9 == iVar12) {
                iVar12 = iVar9;
                break;
              }
              fVar2 = *(float *)pAVar11;
              fVar3 = *(float *)pAVar11;
              pAVar11 = pAVar11 + 0x38;
            } while (fVar3 <= fVar17 && fVar17 != fVar2);
            if (0xf < iVar12) goto LAB_0107f7f3;
          }
          if (iVar9 < 0x10) goto LAB_0107fa40;
        }
        iVar9 = iVar9 + -1;
        if (iVar12 < iVar9) {
          do {
            iVar1 = iVar9 + -1;
            *(undefined8 *)(this + (long)iVar9 * 0x38 + 0x8c80) =
                 *(undefined8 *)(this + (long)iVar1 * 0x38 + 0x8c80);
            *(undefined8 *)(this + (long)iVar9 * 0x38 + 0x8c88) =
                 *(undefined8 *)(this + (long)iVar1 * 0x38 + 0x8c88);
            *(undefined8 *)(this + (long)iVar9 * 0x38 + 0x8c90) =
                 *(undefined8 *)(this + (long)iVar1 * 0x38 + 0x8c90);
            *(undefined8 *)(this + (long)iVar9 * 0x38 + 0x8c98) =
                 *(undefined8 *)(this + (long)iVar1 * 0x38 + 0x8c98);
            *(undefined8 *)(this + (long)iVar9 * 0x38 + 36000) =
                 *(undefined8 *)(this + (long)iVar1 * 0x38 + 36000);
            *(undefined8 *)(this + (long)iVar9 * 0x38 + 0x8ca8) =
                 *(undefined8 *)(this + (long)iVar1 * 0x38 + 0x8ca8);
            *(undefined8 *)(this + (long)iVar9 * 0x38 + 0x8cb0) =
                 *(undefined8 *)(this + (long)iVar1 * 0x38 + 0x8cb0);
            iVar9 = iVar1;
          } while (iVar1 != iVar12);
        }
        lVar5 = (long)iVar12 * 0x38;
        *(undefined4 *)(this + lVar5 + 0x8c94) = *(undefined4 *)(pAVar13 + 0xc);
        *(float *)(this + lVar5 + 0x8c98) = fVar17;
        uVar15 = *(uint *)(lVar6 + 8);
        *(ulong *)(this + lVar5 + 0x8c9c) = CONCAT44(fVar18,fVar16);
        *(ulong *)(this + lVar5 + 0x8ca4) = local_50;
        this[lVar5 + 0x8c90] = (Agent)0x0;
      }
LAB_0107f7f3:
      uVar14 = uVar14 + 1;
      if ((int)uVar14 < (int)uVar10) {
        uVar8 = uVar14;
        do {
          uVar14 = uVar8;
          if (*(int *)((ulong)(uVar14 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(lVar6 + 0x28) + (ulong)(uVar14 >> 4) * 8) + 8) != 0)
          break;
          uVar8 = uVar14 + 1;
          uVar14 = uVar10;
        } while (uVar8 != uVar10);
      }
      uVar10 = uVar15;
    } while ((int)uVar14 < (int)uVar15);
  }
  if (lVar4 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

