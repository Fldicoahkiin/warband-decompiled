// Agent::select_nearest_cached_enemy()  Linux 0x107ed30

/* Agent::select_nearest_cached_enemy() */

void __thiscall Agent::select_nearest_cached_enemy(Agent *this)

{
  long lVar1;
  Agent *pAVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (0 < *(int *)(this + 0x9000)) {
    iVar3 = 0;
    pAVar2 = this + 0x8c94;
    fVar9 = -100.0;
    lVar5 = cur_mission;
    do {
      uVar4 = *(uint *)pAVar2;
      lVar1 = (ulong)(uVar4 & 0xf) * 0x94c0 +
              *(long *)(*(long *)(lVar5 + 0x28) + (ulong)(uVar4 >> 4) * 8);
      if (*(int *)(lVar1 + 0x34) == 1) {
        fVar8 = *(float *)(lVar1 + 0x48) - *(float *)(this + 0x48);
        fVar6 = *(float *)(lVar1 + 0x44) - *(float *)(this + 0x44);
        fVar7 = *(float *)(lVar1 + 0x4c) - *(float *)(this + 0x4c);
        fVar7 = fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6;
        fVar6 = SQRT(fVar7);
        if (NAN(fVar6)) {
          fVar6 = sqrtf(fVar7);
          uVar4 = *(uint *)pAVar2;
          lVar5 = cur_mission;
        }
        fVar6 = 100.0 / (fVar6 + 0.5);
        if (100.0 <= fVar6) {
          fVar6 = 100.0;
        }
        fVar6 = fVar6 * (1.0 / ((float)*(int *)((ulong)(uVar4 & 0xf) * 0x94c0 +
                                                *(long *)(*(long *)(lVar5 + 0x28) +
                                                         (ulong)(uVar4 >> 4) * 8) + 0x9090) + 7.0));
        if (fVar9 < fVar6) {
          fVar9 = fVar6;
        }
      }
      iVar3 = iVar3 + 1;
      pAVar2 = pAVar2 + 0x38;
    } while (iVar3 < *(int *)(this + 0x9000));
  }
  return;
}

