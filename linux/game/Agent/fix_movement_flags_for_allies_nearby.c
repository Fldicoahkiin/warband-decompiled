// Agent::fix_movement_flags_for_allies_nearby()  Linux 0x10884c0

/* Agent::fix_movement_flags_for_allies_nearby() */

void __thiscall Agent::fix_movement_flags_for_allies_nearby(Agent *this)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  Agent *pAVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  if ((*(uint *)(this + 0x9494) & 0x600) == 0) {
    return;
  }
  iVar7 = get_weapon_item(this,0);
  if (-1 < iVar7) {
    fVar16 = -*(float *)(this + 0x14);
    fVar14 = *(float *)(this + 0x18);
    fVar15 = fVar14 * fVar14 + -*(float *)(this + 0x14) * fVar16 + 0.0;
    fVar13 = SQRT(fVar15);
    if (NAN(fVar13)) {
      fVar13 = sqrtf(fVar15);
    }
    fVar15 = 0.0;
    fVar18 = 1.0;
    if (1e-10 < fVar13) {
      fVar15 = fVar14 * (1.0 / fVar13);
      fVar18 = (1.0 / fVar13) * fVar16;
    }
    uVar1 = *(uint *)(this + 0x9494);
    fVar14 = (float)*(int *)((long)iVar7 * 0xd28 + item_kinds + 0xcf0) * 0.01;
    fVar13 = fVar14 * fVar14;
    if (uVar1 == 0x200) {
      fVar15 = *(float *)(this + 0x44) - fVar15 * (fVar14 + 0.4);
      fVar14 = *(float *)(this + 0x48) - (fVar14 + 0.4) * fVar18;
    }
    else {
      fVar15 = *(float *)(this + 0x44) + fVar15 * (fVar14 + 0.4);
      fVar14 = *(float *)(this + 0x48) + (fVar14 + 0.4) * fVar18;
    }
    fVar16 = *(float *)(cur_mission + 0x59d18);
    uVar2 = *(uint *)(cur_mission + 0x59d30);
    uVar3 = *(uint *)(cur_mission + 0x59d34);
    fVar18 = (fVar14 - 1.0) / fVar16;
    if (fVar18 <= 0.0) {
      fVar18 = fVar18 - 0.9999999;
    }
    fVar17 = (fVar15 - 1.0) / fVar16;
    uVar12 = (int)fVar18 & uVar3;
    if (fVar17 <= 0.0) {
      fVar17 = fVar17 - 0.9999999;
    }
    fVar18 = (fVar14 + 1.0) / fVar16;
    uVar10 = (int)fVar17 & uVar2;
    if (fVar18 <= 0.0) {
      fVar18 = fVar18 - 0.9999999;
    }
    fVar16 = (fVar15 + 1.0) / fVar16;
    if (fVar16 <= 0.0) {
      fVar16 = fVar16 - 0.9999999;
    }
    lVar4 = *(long *)(cur_mission + 0x59d28);
    lVar11 = (long)(int)uVar12;
    uVar8 = uVar10;
    while (puVar9 = *(undefined8 **)(*(long *)(lVar4 + (long)(int)uVar8 * 8) + lVar11 * 8),
          puVar9 == (undefined8 *)0x0) {
      if (((int)fVar16 & uVar2) == uVar8) {
        if (((int)fVar18 & uVar3) == uVar12) {
          return;
        }
        uVar12 = uVar12 + 1 & uVar3;
        lVar11 = (long)(int)uVar12;
        uVar8 = uVar10;
      }
      else {
        uVar8 = uVar8 + 1 & uVar2;
      }
    }
    while (puVar9 != (undefined8 *)0x0) {
      pAVar5 = (Agent *)puVar9[1];
      if ((((this != pAVar5) && (*(int *)(pAVar5 + 0x2c) == 0)) &&
          (cVar6 = is_friend(this,pAVar5), cVar6 != '\0')) &&
         ((*(float *)(pAVar5 + 0x48) - fVar14) * (*(float *)(pAVar5 + 0x48) - fVar14) +
          (*(float *)(pAVar5 + 0x44) - fVar15) * (*(float *)(pAVar5 + 0x44) - fVar15) < fVar13)) {
        *(uint *)(this + 0x9494) = uVar1 & 0xffffe1ff;
        cVar6 = check_attack_dir_validity(this,0,3);
        if (cVar6 != '\0') {
          *(uint *)(this + 0x9494) = *(uint *)(this + 0x9494) | 0x800;
          return;
        }
        cVar6 = check_attack_dir_validity(this,0,0);
        if (cVar6 == '\0') {
          return;
        }
        *(uint *)(this + 0x9494) = *(uint *)(this + 0x9494) | 0x1000;
        return;
      }
      puVar9 = (undefined8 *)*puVar9;
      while (puVar9 == (undefined8 *)0x0) {
        if (((int)fVar16 & uVar2) == uVar8) {
          if (((int)fVar18 & uVar3) == uVar12) {
            return;
          }
          uVar12 = uVar12 + 1 & uVar3;
          lVar11 = (long)(int)uVar12;
          uVar8 = uVar10;
        }
        else {
          uVar8 = uVar8 + 1 & uVar2;
        }
        puVar9 = *(undefined8 **)(*(long *)(lVar4 + (long)(int)uVar8 * 8) + lVar11 * 8);
      }
    }
  }
  return;
}

