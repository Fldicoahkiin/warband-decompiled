// Agent::ai_target_clear(int, int&)  Linux 0x1089060

/* Agent::ai_target_clear(int, int&) */

char __thiscall Agent::ai_target_clear(Agent *this,int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  rglBody_part *prVar5;
  uint uVar6;
  uint uVar7;
  Agent *pAVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_6c;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  
  *param_2 = -1;
  if (*(int *)(this + 0x120) != -1) {
    fVar9 = (float)get_move_look_angle_dif((rglVec2 *)(this + 0x14),(rglVec2 *)(this + 0xa84));
    iVar3 = *(int *)(this + 0x9094);
    if (iVar3 < 0) {
      return '\x03';
    }
    if (*(int *)(*(long *)(this + 0x858) + 8) <= iVar3) {
      return '\x03';
    }
    lVar4 = (long)(int)((*(uint *)(actions + (long)iVar3 * 0x148 + 0x144) & 0xf000) >> 0xc);
    if (fVar9 < *(float *)(&DAT_014401a0 + lVar4 * 8)) {
      return '\x03';
    }
    if ((float)(&DAT_014401a4)[lVar4 * 2] <= fVar9) {
      return '\x03';
    }
  }
  if (*(int *)(this + 0x9000) < 1) {
LAB_0108913c:
    prVar5 = (rglBody_part *)0x0;
  }
  else {
    iVar3 = 0;
    pAVar8 = this + 0x8ccc;
    if (param_1 == *(int *)(this + 0x8c94)) {
      iVar3 = 0;
    }
    else {
      do {
        iVar3 = iVar3 + 1;
        if (iVar3 == *(int *)(this + 0x9000)) goto LAB_0108913c;
        iVar1 = *(int *)pAVar8;
        pAVar8 = pAVar8 + 0x38;
      } while (param_1 != iVar1);
      if (iVar3 == -1) goto LAB_0108913c;
    }
    prVar5 = *(rglBody_part **)(this + (long)iVar3 * 0x38 + 0x8cb0);
  }
  cVar2 = agent_is_visible(this,param_1,prVar5);
  if (cVar2 == '\0') {
    return '\0';
  }
  lVar4 = (ulong)(param_1 & 0xf) * 0x94c0 +
          *(long *)(*(long *)(cur_mission + 0x28) + (ulong)((uint)param_1 >> 4) * 8);
  fVar12 = *(float *)(lVar4 + 0x4c) - *(float *)(this + 0x4c);
  local_60 = *(float *)(lVar4 + 0x48) - *(float *)(this + 0x48);
  local_64 = *(float *)(lVar4 + 0x44) - *(float *)(this + 0x44);
  fVar9 = fVar12;
  if (this[0x138] != (Agent)0x0) {
    fVar9 = fVar12 + 0.6;
  }
  if (*(char *)(lVar4 + 0x138) != '\0') {
    fVar9 = fVar9 - 0.6;
  }
  fVar10 = fVar12 * fVar12 + local_64 * local_64 + local_60 * local_60;
  local_54 = SQRT(fVar10);
  if (NAN(local_54)) {
    local_54 = sqrtf(fVar10);
  }
  if (1e-10 < local_54) {
    local_5c = 1.0 / local_54;
    local_64 = local_64 * local_5c;
    local_60 = local_60 * local_5c;
    local_5c = local_5c * fVar12;
  }
  else {
    local_5c = 0.0;
    local_60 = 1.0;
    local_64 = 0.0;
  }
  local_6c = 1.0;
  fVar12 = (float)get_shoot_speed(this);
  if (fVar12 <= 0.1) goto LAB_01089255;
  fVar10 = powf(fVar12,1.95);
  fVar10 = (local_54 * 5.1) / fVar10;
  if (fVar9 <= 0.0) {
    fVar10 = (fVar9 / (fVar12 * fVar12)) * 0.2 + fVar10;
    if (0.0 <= fVar10) goto LAB_010897c9;
    fVar9 = 0.0;
  }
  else {
    fVar10 = fVar9 / (fVar12 * fVar12) + fVar10;
LAB_010897c9:
    fVar9 = (float)((uint)fVar10 & -(uint)(fVar10 <= 1.0) | ~-(uint)(fVar10 <= 1.0) & 0x3f800000);
  }
  local_5c = local_5c + fVar9;
LAB_01089255:
  local_5c = local_5c * 0.1;
  fVar9 = local_5c * local_5c + local_64 * local_64 + local_60 * local_60;
  fVar10 = SQRT(fVar9);
  if (NAN(fVar10)) {
    fVar10 = sqrtf(fVar9);
  }
  if (1e-10 < fVar10) {
    fVar10 = 1.0 / fVar10;
    local_64 = local_64 * fVar10;
    local_60 = local_60 * fVar10;
    local_5c = local_5c * fVar10;
  }
  else {
    local_60 = 1.0;
    local_5c = 0.0;
    local_64 = 0.0;
  }
  uVar7 = *(uint *)(cur_mission + 8);
  if ((int)uVar7 < 1) {
    return '\x01';
  }
  uVar6 = 0;
  iVar3 = *(int *)(**(long **)(cur_mission + 0x28) + 8);
  while (iVar3 == 0) {
    uVar6 = uVar6 + 1;
    if (uVar7 == uVar6) {
      return '\x01';
    }
    iVar3 = *(int *)((ulong)(uVar6 & 0xf) * 0x94c0 + (*(long **)(cur_mission + 0x28))[uVar6 >> 4] +
                    8);
  }
  local_50 = 0.0;
  local_58 = 0.0;
  lVar4 = cur_mission;
  do {
    if ((int)uVar7 <= (int)uVar6) {
LAB_0108937c:
      return (0.9 < local_58) + '\x01';
    }
    pAVar8 = (Agent *)((ulong)(uVar6 & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(lVar4 + 0x28) + (ulong)(uVar6 >> 4) * 8));
    if ((((*(int *)(pAVar8 + 0x2c) == 0) && (cVar2 = is_friend(this,pAVar8), cVar2 != '\0')) &&
        (*(int *)(pAVar8 + 0x34) == 1)) && (*(int *)(pAVar8 + 0xc) != *(int *)(this + 0xc))) {
      fVar13 = *(float *)(pAVar8 + 0x4c) - *(float *)(this + 0x4c);
      fVar14 = *(float *)(pAVar8 + 0x48) - *(float *)(this + 0x48);
      fVar10 = *(float *)(pAVar8 + 0x44) - *(float *)(this + 0x44);
      fVar9 = fVar13;
      if (this[0x138] != (Agent)0x0) {
        fVar9 = fVar13 + 0.6;
      }
      if (pAVar8[0x138] != (Agent)0x0) {
        fVar9 = fVar9 - 0.6;
      }
      fVar11 = fVar14 * fVar14 + fVar10 * fVar10 + fVar13 * fVar13;
      fVar15 = SQRT(fVar11);
      if (NAN(fVar15)) {
        fVar15 = sqrtf(fVar11);
      }
      if (1e-10 < fVar15) {
        fVar11 = 1.0 / fVar15;
        fVar10 = fVar10 * fVar11;
        fVar13 = fVar11 * fVar13;
        fVar14 = fVar14 * fVar11;
      }
      else {
        fVar13 = 0.0;
        fVar10 = 0.0;
        fVar14 = local_6c;
      }
      if (0.1 < fVar12) {
        fVar11 = powf(fVar12,1.95);
        fVar11 = (fVar15 * 5.1) / fVar11;
        fVar16 = fVar9 / (fVar12 * fVar12);
        if (fVar9 <= 0.0) {
          fVar16 = fVar16 * 0.2 + fVar11;
          if (0.0 <= fVar16) goto LAB_010895d3;
          fVar9 = 0.0;
        }
        else {
          fVar16 = fVar16 + fVar11;
LAB_010895d3:
          fVar9 = (float)((uint)fVar16 & -(uint)(fVar16 <= 1.0) |
                         ~-(uint)(fVar16 <= 1.0) & 0x3f800000);
        }
        fVar13 = fVar13 + fVar9;
      }
      fVar9 = fVar10 * local_64 + fVar14 * local_60 + fVar13 * 0.1 * local_5c;
      if (0.2 < fVar9) {
        fVar9 = 1.0 - fVar9 * fVar9;
        fVar10 = SQRT(fVar9);
        if (NAN(fVar10)) {
          fVar10 = sqrtf(fVar9);
        }
        fVar9 = *(float *)(pAVar8 + 0x9220) * *(float *)(pAVar8 + 0x9220) +
                *(float *)(pAVar8 + 0x9224) * *(float *)(pAVar8 + 0x9224) +
                *(float *)(pAVar8 + 0x9228) * *(float *)(pAVar8 + 0x9228);
        fVar13 = SQRT(fVar9);
        if (NAN(fVar13)) {
          fVar13 = sqrtf(fVar9);
        }
        fVar10 = fVar10 - (fVar13 * 0.4 + 0.4) / (fVar15 + 0.2);
        if (fVar10 < 0.0) {
          if (local_54 < fVar15) {
            fVar10 = 0.0;
            goto LAB_01089687;
          }
          fVar9 = local_6c;
        }
        else {
          if (local_54 < fVar15) {
LAB_01089687:
            fVar10 = fVar10 * ((((fVar15 - local_54) + 25.0) * 1.3) / 25.0);
          }
          fVar9 = (0.3 - fVar10) / 0.3;
          if (fVar9 < 0.01) goto LAB_01089519;
        }
        fVar9 = fVar9 * fVar9 * fVar9 * fVar9;
        if ((0.7 < fVar9) && (local_58 = local_58 + fVar9, local_50 < fVar9)) {
          *param_2 = uVar6;
          local_50 = fVar9;
        }
      }
LAB_01089519:
      uVar7 = *(uint *)(cur_mission + 8);
      lVar4 = cur_mission;
    }
    uVar6 = uVar6 + 1;
    if ((int)uVar6 < (int)uVar7) {
      while (*(int *)((ulong)(uVar6 & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(lVar4 + 0x28) + (ulong)(uVar6 >> 4) * 8) + 8) == 0) {
        uVar6 = uVar6 + 1;
        if (uVar7 == uVar6) goto LAB_0108937c;
      }
    }
  } while( true );
}

