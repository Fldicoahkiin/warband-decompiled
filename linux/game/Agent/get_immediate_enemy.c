// Agent::get_immediate_enemy() const  Linux 0x10856e0

/* Agent::get_immediate_enemy() const */

uint __thiscall Agent::get_immediate_enemy(Agent *this)

{
  int iVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  Agent *pAVar6;
  long lVar7;
  uint uVar8;
  long in_FS_OFFSET;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  uVar8 = 0xffffffff;
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  uVar5 = *(uint *)(cur_mission + 8);
  if (0 < (int)uVar5) {
    uVar4 = 0;
    iVar1 = *(int *)(**(long **)(cur_mission + 0x28) + 8);
    while (iVar1 == 0) {
      uVar4 = uVar4 + 1;
      if (uVar5 == uVar4) {
        uVar8 = 0xffffffff;
        goto LAB_010857d8;
      }
      iVar1 = *(int *)((ulong)(uVar4 & 0xf) * 0x94c0 + (*(long **)(cur_mission + 0x28))[uVar4 >> 4]
                      + 8);
    }
    fVar13 = 0.07;
    uVar8 = 0xffffffff;
    lVar7 = cur_mission;
    while ((int)uVar4 < (int)uVar5) {
      if ((((*(uint *)(this + 0xc) != uVar4) &&
           (pAVar6 = (Agent *)((ulong)(uVar4 & 0xf) * 0x94c0 +
                              *(long *)(*(long *)(lVar7 + 0x28) + (ulong)(uVar4 >> 4) * 8)),
           *(int *)(pAVar6 + 0x34) == 1)) && (*(int *)(pAVar6 + 0x2c) != 1)) &&
         (cVar3 = is_friend(this,pAVar6), cVar3 == '\0')) {
        fVar11 = *(float *)(pAVar6 + 0x48) - *(float *)(this + 0x48);
        fVar10 = *(float *)(pAVar6 + 0x44) - *(float *)(this + 0x44);
        fVar12 = (*(float *)(pAVar6 + 0x4c) - *(float *)(this + 0x4c)) *
                 (*(float *)(pAVar6 + 0x4c) - *(float *)(this + 0x4c)) +
                 fVar11 * fVar11 + fVar10 * fVar10;
        fVar9 = SQRT(fVar12);
        if (NAN(fVar9)) {
          fVar9 = sqrtf(fVar12);
          lVar7 = cur_mission;
        }
        if (1e-10 < fVar9) {
          fVar10 = fVar10 * (1.0 / fVar9);
          fVar11 = fVar11 * (1.0 / fVar9);
        }
        else {
          fVar11 = 1.0;
          fVar10 = 0.0;
        }
        fVar12 = 0.0;
        fVar11 = fVar10 * *(float *)(this + 0x9478) + fVar11 * *(float *)(this + 0x947c) + 0.5;
        fVar10 = 0.0;
        if (0.0 <= fVar11) {
          fVar12 = (float)((uint)fVar11 & -(uint)(fVar11 <= 1.2) |
                          ~-(uint)(fVar11 <= 1.2) & 0x3f99999a);
        }
        fVar9 = 1.0 / (fVar9 + 0.5);
        if ((0.0 <= fVar9) && (fVar10 = 1.0, fVar9 <= 1.0)) {
          fVar10 = fVar9;
        }
        if (fVar13 < fVar12 * fVar10) {
          fVar13 = fVar12 * fVar10;
          uVar8 = uVar4;
        }
        uVar5 = *(uint *)(lVar7 + 8);
      }
      uVar4 = uVar4 + 1;
      if ((int)uVar4 < (int)uVar5) {
        while (*(int *)((ulong)(uVar4 & 0xf) * 0x94c0 +
                        *(long *)(*(long *)(lVar7 + 0x28) + (ulong)(uVar4 >> 4) * 8) + 8) == 0) {
          uVar4 = uVar4 + 1;
          if (uVar5 == uVar4) goto LAB_010857d8;
        }
      }
    }
  }
LAB_010857d8:
  if (lVar2 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}

