// Agent::get_attacker_agent() const  Linux 0x1085970

/* Agent::get_attacker_agent() const */

uint __thiscall Agent::get_attacker_agent(Agent *this)

{
  int iVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  Agent *pAVar6;
  long lVar7;
  long in_FS_OFFSET;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_68;
  uint local_58;
  float local_54;
  
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  local_58 = 0xffffffff;
  uVar5 = *(uint *)(cur_mission + 8);
  if (0 < (int)uVar5) {
    uVar4 = 0;
    iVar1 = *(int *)(**(long **)(cur_mission + 0x28) + 8);
    while (iVar1 == 0) {
      uVar4 = uVar4 + 1;
      if (uVar5 == uVar4) {
        local_58 = 0xffffffff;
        goto LAB_01085a90;
      }
      iVar1 = *(int *)((ulong)(uVar4 & 0xf) * 0x94c0 + (*(long **)(cur_mission + 0x28))[uVar4 >> 4]
                      + 8);
    }
    local_54 = 0.0;
    local_58 = 0xffffffff;
    lVar7 = cur_mission;
    while ((int)uVar4 < (int)uVar5) {
      pAVar6 = (Agent *)((ulong)(uVar4 & 0xf) * 0x94c0 +
                        *(long *)(*(long *)(lVar7 + 0x28) + (ulong)(uVar4 >> 4) * 8));
      iVar1 = *(int *)(pAVar6 + 0x828);
      if (((-1 < iVar1) && (cVar3 = is_enemy(this,pAVar6), cVar3 != '\0')) &&
         (*(int *)(pAVar6 + 0x34) == 1)) {
        switch(iVar1) {
        case 200:
        case 0xc9:
        case 0xcd:
        case 0xce:
        case 0xd2:
        case 0xd3:
        case 0xd7:
        case 0xd8:
        case 0xdc:
        case 0xdd:
        case 0xe1:
        case 0xe2:
        case 0xe6:
        case 0xe7:
        case 0xeb:
        case 0xec:
        case 0xf0:
        case 0xf1:
        case 0xf5:
        case 0xf6:
        case 0xfa:
        case 0xfb:
        case 0xff:
        case 0x100:
        case 0x104:
        case 0x105:
        case 0x109:
        case 0x10a:
        case 0x10e:
        case 0x10f:
        case 0x113:
        case 0x114:
        case 0x118:
        case 0x119:
        case 0x11d:
        case 0x11e:
        case 0x122:
        case 0x123:
        case 0x127:
        case 0x128:
        case 300:
        case 0x12d:
        case 0x131:
        case 0x132:
        case 0x1de:
        case 0x1df:
        case 0x1e4:
        case 0x1e5:
        case 0x1e9:
        case 0x1ea:
          fVar10 = *(float *)(pAVar6 + 0x48) - *(float *)(this + 0x48);
          fVar11 = *(float *)(pAVar6 + 0x44) - *(float *)(this + 0x44);
          fVar9 = *(float *)(pAVar6 + 0x4c) - *(float *)(this + 0x4c);
          fVar8 = fVar10 * fVar10 + fVar11 * fVar11 + fVar9 * fVar9;
          fVar12 = SQRT(fVar8);
          if (NAN(fVar12)) {
            fVar12 = sqrtf(fVar8);
            lVar7 = cur_mission;
          }
          if (1e-10 < fVar12) {
            fVar8 = 1.0 / fVar12;
            fVar11 = fVar11 * fVar8;
            fVar10 = fVar10 * fVar8;
            fVar9 = fVar9 * fVar8;
          }
          else {
            fVar9 = 0.0;
            fVar10 = 1.0;
            fVar11 = 0.0;
          }
          local_68 = (float)((ulong)*(undefined8 *)(this + 0x9478) >> 0x20);
          fVar8 = (float)*(undefined8 *)(this + 0x9480) * fVar9 +
                  local_68 * fVar10 + (float)*(undefined8 *)(this + 0x9478) * fVar11 + 0.8;
          if (fVar8 < 0.0) {
            fVar8 = 0.0;
          }
          else {
            fVar8 = (float)((uint)fVar8 & -(uint)(fVar8 <= 1.0) |
                           ~-(uint)(fVar8 <= 1.0) & 0x3f800000);
          }
          fVar12 = 1.0 / (fVar12 + 0.5);
          if (fVar12 < 0.0) {
            fVar13 = 0.0;
          }
          else {
            fVar13 = 1.0;
            if (fVar12 <= 1.0) {
              fVar13 = fVar12;
            }
          }
          local_68 = (float)((ulong)*(undefined8 *)(pAVar6 + 0x9478) >> 0x20);
          fVar10 = fVar10 * local_68;
          local_68 = (float)*(undefined8 *)(pAVar6 + 0x9480);
          fVar12 = 0.5 - (fVar11 * (float)*(undefined8 *)(pAVar6 + 0x9478) + fVar10 +
                         fVar9 * local_68);
          if (fVar12 < 0.0) {
            fVar11 = 0.0;
          }
          else {
            fVar11 = 1.0;
            if (fVar12 <= 1.0) {
              fVar11 = fVar12;
            }
          }
          fVar11 = fVar11 * fVar8 * fVar13;
          if (local_54 < fVar11) {
            local_58 = uVar4;
            local_54 = fVar11;
          }
          uVar5 = *(uint *)(lVar7 + 8);
        }
      }
      uVar4 = uVar4 + 1;
      if ((int)uVar4 < (int)uVar5) {
        while (*(int *)((ulong)(uVar4 & 0xf) * 0x94c0 +
                        *(long *)(*(long *)(lVar7 + 0x28) + (ulong)(uVar4 >> 4) * 8) + 8) == 0) {
          uVar4 = uVar4 + 1;
          if (uVar5 == uVar4) goto LAB_01085a90;
        }
      }
    }
  }
LAB_01085a90:
  if (lVar2 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_58;
}

