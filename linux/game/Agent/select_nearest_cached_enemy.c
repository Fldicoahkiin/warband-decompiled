// Agent::select_nearest_cached_enemy()  Linux 0x107ed30

/* Agent::select_nearest_cached_enemy() */

uint __thiscall Agent::select_nearest_cached_enemy(Agent *this)

{
  uint uVar1;
  long lVar2;
  Agent *pAVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar1 = 0xffffffff;
  if (0 < *(int *)(this + 0x9000)) {
    iVar4 = 0;
    pAVar3 = this + 0x8c94;
    fVar10 = -100.0;
    lVar6 = cur_mission;
    do {
      uVar5 = *(uint *)pAVar3;
      lVar2 = (ulong)(uVar5 & 0xf) * 0x94c0 +
              *(long *)(*(long *)(lVar6 + 0x28) + (ulong)(uVar5 >> 4) * 8);
      if (*(int *)(lVar2 + 0x34) == 1) {
        fVar9 = *(float *)(lVar2 + 0x48) - *(float *)(this + 0x48);
        fVar7 = *(float *)(lVar2 + 0x44) - *(float *)(this + 0x44);
        fVar8 = *(float *)(lVar2 + 0x4c) - *(float *)(this + 0x4c);
        fVar8 = fVar8 * fVar8 + fVar9 * fVar9 + fVar7 * fVar7;
        fVar7 = SQRT(fVar8);
        if (NAN(fVar7)) {
          fVar7 = sqrtf(fVar8);
          uVar5 = *(uint *)pAVar3;
          lVar6 = cur_mission;
        }
        fVar7 = 100.0 / (fVar7 + 0.5);
        if (100.0 <= fVar7) {
          fVar7 = 100.0;
        }
        fVar7 = fVar7 * (1.0 / ((float)*(int *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                                                *(long *)(*(long *)(lVar6 + 0x28) +
                                                         (ulong)(uVar5 >> 4) * 8) + 0x9090) + 7.0));
        if (fVar10 < fVar7) {
          fVar10 = fVar7;
          uVar1 = uVar5;
        }
      }
      iVar4 = iVar4 + 1;
      pAVar3 = pAVar3 + 0x38;
    } while (iVar4 < *(int *)(this + 0x9000));
  }
  return uVar1;
}

