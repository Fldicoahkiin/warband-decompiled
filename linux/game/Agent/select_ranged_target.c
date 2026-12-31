// Agent::select_ranged_target()  Linux 0x1089910

/* Agent::select_ranged_target() */

uint __thiscall Agent::select_ranged_target(Agent *this)

{
  long *plVar1;
  int iVar2;
  float *pfVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  Agent *pAVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  long in_FS_OFFSET;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_f4;
  int local_dc;
  uint local_d8 [20];
  float local_88 [18];
  long local_40;
  
  uVar14 = *(uint *)(this + 0xb4c);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (((-1 < (int)uVar14) && ((int)uVar14 < *(int *)(cur_mission + 0xc))) &&
     (lVar10 = (ulong)(uVar14 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar14 >> 4) * 8),
     *(int *)(lVar10 + 8) != 0)) {
    fVar15 = *(float *)(this + 0x48) - *(float *)(lVar10 + 0x48);
    fVar17 = *(float *)(this + 0x44) - *(float *)(lVar10 + 0x44);
    fVar16 = *(float *)(this + 0x4c) - *(float *)(lVar10 + 0x4c);
    fVar16 = fVar16 * fVar16 + fVar15 * fVar15 + fVar17 * fVar17;
    fVar15 = SQRT(fVar16);
    if (NAN(fVar15)) {
      fVar15 = sqrtf(fVar16);
      uVar14 = *(uint *)(this + 0xb4c);
    }
    lVar10 = *(long *)(cur_mission + 0x28);
    local_d8[0] = uVar14;
    iVar13 = 1;
    local_dc = -1;
    fVar15 = 100.0 / (fVar15 + 0.5);
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    if (100.0 <= fVar15) {
      fVar15 = 100.0;
    }
    local_88[0] = (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 1.0) *
                  fVar15 * (1.0 / ((float)*(int *)((ulong)(uVar14 & 0xf) * 0x94c0 +
                                                   *(long *)(lVar10 + (ulong)(uVar14 >> 4) * 8) +
                                                  0x9090) + 7.0)) * 1.35;
    if (0 < *(int *)(this + 0x9000)) goto LAB_01089974;
    iVar13 = 1;
    goto LAB_01089bfe;
  }
  local_dc = -1;
  lVar12 = cur_mission;
  if (0 < *(int *)(this + 0x9000)) {
    lVar10 = *(long *)(cur_mission + 0x28);
    iVar13 = 0;
LAB_01089974:
    local_dc = -1;
    pAVar9 = this + 0x8c94;
    iVar11 = 0;
    lVar12 = cur_mission;
    do {
      uVar14 = *(uint *)pAVar9;
      if (*(int *)((ulong)(uVar14 & 0xf) * 0x94c0 + *(long *)(lVar10 + (ulong)(uVar14 >> 4) * 8) +
                  0x34) == 1) {
        fVar15 = SQRT(*(float *)(pAVar9 + 4));
        uVar6 = uVar14;
        if (NAN(fVar15)) {
          fVar15 = sqrtf(*(float *)(pAVar9 + 4));
          uVar6 = *(uint *)pAVar9;
          lVar12 = cur_mission;
        }
        fVar15 = 100.0 / (fVar15 + 0.5);
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        if (100.0 <= fVar15) {
          fVar15 = 100.0;
        }
        fVar15 = (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 1.0) *
                 fVar15 * (1.0 / ((float)*(int *)((ulong)(uVar6 & 0xf) * 0x94c0 +
                                                  *(long *)(*(long *)(lVar12 + 0x28) +
                                                           (ulong)(uVar6 >> 4) * 8) + 0x9090) + 7.0)
                          );
        if (uVar14 == *(uint *)(this + 0xb4c)) {
          fVar15 = fVar15 * 1.35;
          if (iVar13 != 0) goto LAB_01089a9f;
LAB_01089c51:
          iVar7 = 0;
        }
        else {
          if (iVar13 == 0) goto LAB_01089c51;
LAB_01089a9f:
          iVar7 = 0;
          pfVar3 = local_88;
          fVar16 = local_88[0];
          while( true ) {
            pfVar3 = pfVar3 + 1;
            iVar2 = iVar13;
            if (fVar16 <= fVar15) break;
            iVar7 = iVar7 + 1;
            if (iVar7 == iVar13) goto LAB_01089ada;
            fVar16 = *pfVar3;
          }
          do {
            iVar5 = iVar2 + -1;
            uVar6 = local_d8[iVar5];
            local_88[iVar2] = local_88[iVar5];
            local_d8[iVar2] = uVar6;
            iVar2 = iVar5;
          } while (iVar7 < iVar5);
        }
LAB_01089ada:
        iVar13 = iVar13 + 1;
        local_d8[iVar7] = uVar14;
        local_88[iVar7] = fVar15;
      }
      iVar11 = iVar11 + 1;
      pAVar9 = pAVar9 + 0x38;
      if (*(int *)(this + 0x9000) <= iVar11) goto LAB_01089bf0;
      lVar10 = *(long *)(lVar12 + 0x28);
    } while( true );
  }
LAB_01089b0c:
  uVar14 = 0xffffffff;
LAB_01089b12:
  uVar6 = *(uint *)(lVar12 + 8);
  if (0 < (int)uVar6) {
    plVar1 = *(long **)(lVar12 + 0x28);
    uVar8 = 0;
    lVar10 = *plVar1;
    iVar13 = *(int *)(lVar10 + 8);
    while (iVar13 == 0) {
      uVar8 = uVar8 + 1;
      if (uVar6 == uVar8) goto LAB_01089b8c;
      lVar10 = plVar1[uVar8 >> 4];
      iVar13 = *(int *)(lVar10 + 8 + (ulong)(uVar8 & 0xf) * 0x94c0);
    }
    local_f4 = 1e+09;
    while( true ) {
      pAVar9 = (Agent *)((ulong)(uVar8 & 0xf) * 0x94c0 + lVar10);
      if (*(int *)(pAVar9 + 0x34) == 1) {
        if (*(int *)(pAVar9 + 0x2c) == 0) {
          if (*(uint *)(this + 0xc) != uVar8) {
            cVar4 = is_enemy(this,pAVar9);
            if (cVar4 != '\0') {
              fVar15 = (*(float *)(pAVar9 + 0x4c) - *(float *)(this + 0x4c)) *
                       (*(float *)(pAVar9 + 0x4c) - *(float *)(this + 0x4c)) +
                       (*(float *)(pAVar9 + 0x48) - *(float *)(this + 0x48)) *
                       (*(float *)(pAVar9 + 0x48) - *(float *)(this + 0x48)) +
                       (*(float *)(pAVar9 + 0x44) - *(float *)(this + 0x44)) *
                       (*(float *)(pAVar9 + 0x44) - *(float *)(this + 0x44));
              if (fVar15 < local_f4) {
                uVar14 = uVar8;
                local_f4 = fVar15;
              }
            }
          }
        }
      }
      uVar8 = uVar8 + 1;
      if ((int)uVar6 <= (int)uVar8) break;
      while (lVar10 = plVar1[uVar8 >> 4], *(int *)(lVar10 + 8 + (ulong)(uVar8 & 0xf) * 0x94c0) == 0)
      {
        uVar8 = uVar8 + 1;
        if (uVar6 == uVar8) goto LAB_01089b8c;
      }
    }
  }
LAB_01089b8c:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar14;
LAB_01089bf0:
  if (iVar13 == 0) goto LAB_01089b0c;
LAB_01089bfe:
  lVar10 = 0;
  uVar14 = local_d8[0];
  while( true ) {
    iVar11 = ai_target_clear(this,uVar14,&local_dc);
    lVar12 = cur_mission;
    if (iVar11 != 0) break;
    lVar10 = lVar10 + 1;
    if (iVar13 <= (int)lVar10) goto LAB_01089b0c;
    uVar14 = local_d8[lVar10];
  }
  if (iVar13 <= (int)lVar10) goto LAB_01089b0c;
  if (-1 < (int)uVar14) goto LAB_01089b8c;
  goto LAB_01089b12;
}

