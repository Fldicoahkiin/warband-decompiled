// Agent::select_melee_target()  Linux 0x1087cd0

/* Agent::select_melee_target() */

uint __thiscall Agent::select_melee_target(Agent *this)

{
  byte bVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  Agent *pAVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  lVar6 = cur_mission;
  if (*(int *)(this + 0x9000) < 1) {
    uVar10 = 0xffffffff;
  }
  else {
    pAVar9 = this + 0x8c94;
    iVar11 = 0;
    uVar10 = 0xffffffff;
    fVar15 = -100.0;
    do {
      uVar7 = *(uint *)pAVar9;
      lVar5 = (ulong)(uVar7 & 0xf) * 0x94c0 +
              *(long *)(*(long *)(lVar6 + 0x28) + (ulong)(uVar7 >> 4) * 8);
      if (*(int *)(lVar5 + 0x34) == 1) {
        fVar12 = *(float *)(lVar5 + 0x48) - *(float *)(this + 0x48);
        fVar14 = *(float *)(lVar5 + 0x44) - *(float *)(this + 0x44);
        fVar13 = *(float *)(lVar5 + 0x4c) - *(float *)(this + 0x4c);
        fVar13 = fVar13 * fVar13 + fVar14 * fVar14 + fVar12 * fVar12;
        fVar12 = SQRT(fVar13);
        if (NAN(fVar12)) {
          fVar12 = sqrtf(fVar13);
          uVar7 = *(uint *)pAVar9;
          lVar6 = cur_mission;
        }
        if (*(int *)(this + 0x120) < 0) {
          fVar12 = 100.0 / (fVar12 + 0.5);
          if (100.0 <= fVar12) {
            fVar12 = 100.0;
          }
        }
        else {
          fVar12 = 100.0 / (fVar12 + 20.0);
          if (100.0 <= fVar12) {
            fVar12 = 100.0;
          }
        }
        iVar4 = get_weapon_item((Agent *)((ulong)(uVar7 & 0xf) * 0x94c0 +
                                         *(long *)(*(long *)(lVar6 + 0x28) + (ulong)(uVar7 >> 4) * 8
                                                  )),0);
        if ((-1 < iVar4) &&
           ((bVar1 = *(byte *)((long)iVar4 * 0xd28 + item_kinds + 0xcb0), bVar1 - 8 < 3 ||
            (bVar1 - 0x10 < 2)))) {
          fVar12 = fVar12 * 1.5;
        }
        uVar7 = *(uint *)pAVar9;
        lVar6 = (ulong)(uVar7 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar7 >> 4) * 8);
        if (*(int *)(lVar6 + 0x120) != -1) {
          fVar12 = fVar12 * 0.85;
        }
        if ((*(int *)(lVar6 + 0x2a8) == 1) && (*(int *)(lVar6 + 0xacc) == 0xf)) {
          iVar4 = *(int *)(lVar6 + 0x9090) + 1;
          fVar12 = fVar12 * (1.0 / ((float)(iVar4 * iVar4) + 4.0));
          if ((*(int *)(this + 0x120) == -1) || (*(int *)(lVar6 + 0x120) != -1)) {
            fVar12 = fVar12 * 0.05;
          }
        }
        else {
          fVar12 = fVar12 * (1.0 / ((float)*(int *)(lVar6 + 0x9090) + 4.0));
        }
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        fVar12 = (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 1.0) *
                 fVar12;
        if (fVar12 <= fVar15) {
          uVar7 = uVar10;
          fVar12 = fVar15;
        }
        fVar15 = fVar12;
        lVar6 = cur_mission;
        uVar10 = uVar7;
      }
      iVar11 = iVar11 + 1;
      pAVar9 = pAVar9 + 0x38;
    } while (iVar11 < *(int *)(this + 0x9000));
    if (-1 < (int)uVar10) {
      return uVar10;
    }
  }
  uVar7 = *(uint *)(lVar6 + 8);
  if (0 < (int)uVar7) {
    plVar2 = *(long **)(lVar6 + 0x28);
    uVar8 = 0;
    lVar6 = *plVar2;
    iVar11 = *(int *)(lVar6 + 8);
    while (iVar11 == 0) {
      uVar8 = uVar8 + 1;
      if (uVar8 == uVar7) {
        return uVar10;
      }
      lVar6 = plVar2[uVar8 >> 4];
      iVar11 = *(int *)(lVar6 + 8 + (ulong)(uVar8 & 0xf) * 0x94c0);
    }
    fVar15 = 1e+09;
    while( true ) {
      pAVar9 = (Agent *)((ulong)(uVar8 & 0xf) * 0x94c0 + lVar6);
      if (*(int *)(pAVar9 + 0x34) == 1) {
        if (*(int *)(pAVar9 + 0x2c) == 0) {
          if (*(uint *)(this + 0xc) != uVar8) {
            cVar3 = is_enemy(this,pAVar9);
            if (cVar3 != '\0') {
              fVar12 = (*(float *)(pAVar9 + 0x4c) - *(float *)(this + 0x4c)) *
                       (*(float *)(pAVar9 + 0x4c) - *(float *)(this + 0x4c)) +
                       (*(float *)(pAVar9 + 0x48) - *(float *)(this + 0x48)) *
                       (*(float *)(pAVar9 + 0x48) - *(float *)(this + 0x48)) +
                       (*(float *)(pAVar9 + 0x44) - *(float *)(this + 0x44)) *
                       (*(float *)(pAVar9 + 0x44) - *(float *)(this + 0x44));
              if (fVar12 < fVar15) {
                fVar15 = fVar12;
                uVar10 = uVar8;
              }
            }
          }
        }
      }
      uVar8 = uVar8 + 1;
      if ((int)uVar7 <= (int)uVar8) break;
      while (lVar6 = plVar2[uVar8 >> 4], *(int *)(lVar6 + 8 + (ulong)(uVar8 & 0xf) * 0x94c0) == 0) {
        uVar8 = uVar8 + 1;
        if (uVar8 == uVar7) {
          return uVar10;
        }
      }
    }
  }
  return uVar10;
}

