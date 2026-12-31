// Missile::missile_collides_world(rglCapsule&, rglVec3 const&, float&)  Linux 0xeb18c0

/* Missile::missile_collides_world(rglCapsule&, rglVec3 const&, float&) */

undefined8 __thiscall
Missile::missile_collides_world(Missile *this,rglCapsule *param_1,rglVec3 *param_2,float *param_3)

{
  float *pfVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long in_FS_OFFSET;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  plVar2 = *(long **)(*cur_mission + 0x98);
  if (plVar2 != (long *)0x0) {
    fVar17 = *(float *)(param_1 + 100) * (1.0 / *(float *)(plVar2 + 4));
    fVar12 = (1.0 / *(float *)(plVar2 + 4)) * *(float *)(param_1 + 0x60);
    fVar15 = fVar12;
    if (fVar12 <= 0.0) {
      fVar15 = fVar12 - 0.9999999;
    }
    iVar8 = (int)fVar15;
    if (iVar8 < 0) {
      lVar9 = 0;
      lVar10 = 8;
      if (0.0 < fVar17) goto LAB_00eb196a;
LAB_00eb1ea4:
      iVar8 = (int)(fVar17 - 0.9999999);
      if (-1 < iVar8) goto LAB_00eb1976;
LAB_00eb1ebb:
      lVar11 = 0x10;
      lVar7 = 0;
    }
    else {
      if ((int)plVar2[3] <= iVar8) {
        iVar8 = (int)plVar2[3] + -1;
      }
      lVar9 = (long)iVar8 * 8;
      lVar10 = lVar9 + 8;
      if (fVar17 <= 0.0) goto LAB_00eb1ea4;
LAB_00eb196a:
      iVar8 = (int)fVar17;
      if (iVar8 < 0) goto LAB_00eb1ebb;
LAB_00eb1976:
      if (*(int *)((long)plVar2 + 0x1c) <= iVar8) {
        iVar8 = *(int *)((long)plVar2 + 0x1c) + -1;
      }
      lVar7 = (long)iVar8 * 0x10;
      lVar11 = lVar7 + 0x10;
    }
    fVar12 = fmodf(fVar12,1.0);
    fVar17 = fmodf(fVar17,1.0);
    lVar3 = *plVar2;
    lVar9 = *(long *)(lVar3 + lVar9);
    pfVar1 = (float *)(lVar9 + lVar7);
    fVar15 = pfVar1[2];
    if (((uint)pfVar1[1] & 2) == 0) {
      if (1.0 - fVar12 <= fVar17) {
        fVar13 = *(float *)(*(long *)(lVar3 + lVar10) + lVar11);
        local_60 = (1.0 - fVar12) * (*(float *)(lVar9 + lVar11) - fVar13) + fVar13 +
                   (*(float *)(*(long *)(lVar3 + lVar10) + lVar7) - fVar13) * (1.0 - fVar17);
        goto joined_r0x00eb1e5d;
      }
      fVar13 = *pfVar1;
      local_60 = fVar12 * (*(float *)(*(long *)(lVar3 + lVar10) + lVar7) - fVar13) + fVar13 +
                 fVar17 * (*(float *)(lVar9 + lVar11) - fVar13);
    }
    else if (fVar17 < fVar12) {
      fVar13 = *(float *)(*(long *)(lVar3 + lVar10) + lVar7);
      local_60 = (*pfVar1 - fVar13) * (1.0 - fVar12) + fVar13 +
                 fVar17 * (*(float *)(*(long *)(lVar3 + lVar10) + lVar11) - fVar13);
    }
    else {
      fVar13 = *(float *)(lVar9 + lVar11);
      local_60 = fVar12 * (*(float *)(*(long *)(lVar3 + lVar10) + lVar11) - fVar13) + fVar13 +
                 (*pfVar1 - fVar13) * (1.0 - fVar17);
joined_r0x00eb1e5d:
      if (((uint)pfVar1[1] & 1) != 0) {
        fVar15 = pfVar1[3];
      }
    }
    fVar12 = *(float *)(param_1 + 0x68);
    if (fVar12 < local_60) {
      local_80 = *(float *)(param_1 + 0x50);
      local_88 = *(float *)(param_1 + 0x58);
      local_84 = *(float *)(param_1 + 0x54);
      plVar2 = *(long **)(*cur_mission + 0x98);
      local_8c = *(float *)(param_1 + 0x60);
      local_90 = *(float *)(param_1 + 100);
      fVar16 = local_84 * (1.0 / *(float *)(plVar2 + 4));
      fVar13 = (1.0 / *(float *)(plVar2 + 4)) * local_80;
      fVar17 = fVar13;
      if (fVar13 <= 0.0) {
        fVar17 = fVar13 - 0.9999999;
      }
      iVar8 = (int)fVar17;
      lVar10 = 0;
      if (-1 < iVar8) {
        if (iVar8 < (int)plVar2[3]) {
          lVar10 = (long)iVar8 << 3;
        }
        else {
          lVar10 = (long)((int)plVar2[3] + -1) << 3;
        }
      }
      fVar17 = fVar16;
      if (fVar16 <= 0.0) {
        fVar17 = fVar16 - 0.9999999;
      }
      iVar8 = (int)fVar17;
      lVar9 = 0;
      if (-1 < iVar8) {
        if (*(int *)((long)plVar2 + 0x1c) <= iVar8) {
          iVar8 = *(int *)((long)plVar2 + 0x1c) + -1;
        }
        lVar9 = (long)iVar8 << 4;
      }
      fVar17 = fmodf(fVar13,1.0);
      fVar13 = fmodf(fVar16,1.0);
      lVar9 = lVar9 + *(long *)(*plVar2 + lVar10);
      local_94 = *(float *)(lVar9 + 8);
      if ((*(uint *)(lVar9 + 4) & 2) == 0) {
        fVar17 = 1.0 - fVar17;
      }
      if ((fVar17 <= fVar13) && ((*(uint *)(lVar9 + 4) & 1) != 0)) {
        local_94 = *(float *)(lVar9 + 0xc);
      }
      if (fVar15 == local_94) {
        lVar10 = (long)(int)fVar15;
      }
      else {
        iVar8 = 0;
        local_7c = fVar12;
        do {
          plVar2 = *(long **)(*cur_mission + 0x98);
          fVar18 = (local_90 + local_84) * 0.5;
          fVar16 = (local_8c + local_80) * 0.5;
          fVar19 = (local_7c + local_88) * 0.5;
          fVar20 = fVar18 * (1.0 / *(float *)(plVar2 + 4));
          fVar13 = (1.0 / *(float *)(plVar2 + 4)) * fVar16;
          fVar17 = fVar13;
          if (fVar13 <= 0.0) {
            fVar17 = fVar13 - 0.9999999;
          }
          iVar5 = (int)fVar17;
          if (iVar5 < 0) {
            lVar9 = 8;
            lVar10 = 0;
          }
          else {
            if ((int)plVar2[3] <= iVar5) {
              iVar5 = (int)plVar2[3] + -1;
            }
            lVar10 = (long)iVar5 * 8;
            lVar9 = lVar10 + 8;
          }
          fVar17 = fVar20;
          if (fVar20 <= 0.0) {
            fVar17 = fVar20 - 0.9999999;
          }
          iVar5 = (int)fVar17;
          if (iVar5 < 0) {
            lVar11 = 0x10;
            lVar7 = 0;
          }
          else {
            if (*(int *)((long)plVar2 + 0x1c) <= iVar5) {
              iVar5 = *(int *)((long)plVar2 + 0x1c) + -1;
            }
            lVar7 = (long)iVar5 * 0x10;
            lVar11 = lVar7 + 0x10;
          }
          fVar17 = fmodf(fVar13,1.0);
          fVar13 = fmodf(fVar20,1.0);
          lVar3 = *plVar2;
          lVar4 = *(long *)(lVar3 + lVar10);
          pfVar1 = (float *)(lVar4 + lVar7);
          lVar10 = (long)(int)pfVar1[2];
          if (((uint)pfVar1[1] & 2) == 0) {
            if (fVar13 < 1.0 - fVar17) {
              fVar20 = *pfVar1;
              fVar20 = (*(float *)(lVar4 + lVar11) - fVar20) * fVar13 +
                       fVar17 * (*(float *)(*(long *)(lVar3 + lVar9) + lVar7) - fVar20) + fVar20;
            }
            else {
              fVar14 = *(float *)(*(long *)(lVar3 + lVar9) + lVar11);
              fVar20 = (*(float *)(lVar4 + lVar11) - fVar14) * (1.0 - fVar17) + fVar14;
              fVar14 = *(float *)(*(long *)(lVar3 + lVar9) + lVar7) - fVar14;
LAB_00eb1bf5:
              fVar20 = fVar14 * (1.0 - fVar13) + fVar20;
              if (((uint)pfVar1[1] & 1) != 0) {
                lVar10 = (long)(int)pfVar1[3];
              }
            }
          }
          else {
            if (fVar17 <= fVar13) {
              fVar20 = *(float *)(lVar4 + lVar11);
              fVar14 = *pfVar1 - fVar20;
              fVar20 = fVar17 * (*(float *)(*(long *)(lVar3 + lVar9) + lVar11) - fVar20) + fVar20;
              goto LAB_00eb1bf5;
            }
            fVar20 = *(float *)(*(long *)(lVar3 + lVar9) + lVar7);
            fVar20 = (*(float *)(*(long *)(lVar3 + lVar9) + lVar11) - fVar20) * fVar13 +
                     (*pfVar1 - fVar20) * (1.0 - fVar17) + fVar20;
          }
          if (fVar20 <= fVar19) {
            local_94 = (float)lVar10;
            local_88 = fVar19;
            local_84 = fVar18;
            local_80 = fVar16;
          }
          else {
            local_90 = fVar18;
            local_8c = fVar16;
            local_7c = fVar19;
            local_60 = fVar20;
            fVar15 = (float)lVar10;
          }
          iVar8 = iVar8 + 1;
        } while ((fVar15 != local_94) && (iVar8 != 0x10));
      }
      *param_3 = 0.0;
      if (-1 < (int)fVar15) {
        lVar10 = lVar10 * 0x90 + *(long *)(*(long *)(*cur_mission + 0x130) + 0x18);
        iVar8 = *(int *)(this + 0x2050);
        fVar15 = ((local_60 - fVar12) * *(float *)(lVar10 + 0x5c)) /
                 ((-*(float *)(lVar10 + 0x58) * *(float *)(param_2 + 4) -
                  *(float *)(lVar10 + 0x54) * *(float *)param_2) -
                 *(float *)(lVar10 + 0x5c) * *(float *)(param_2 + 8));
        fVar12 = 0.8;
        *param_3 = fVar15;
        if (-1 < iVar8) {
          fVar12 = (float)*(int *)((long)iVar8 * 0xd28 + item_kinds + 0xcf0) * 0.01;
        }
        fVar12 = fVar12 - fVar15;
        local_50 = fVar12 * *(float *)(param_2 + 8) + *(float *)(this + 0x98);
        local_54 = *(float *)(param_2 + 4) * fVar12 + *(float *)(this + 0x94);
        local_58 = fVar12 * *(float *)param_2 + *(float *)(this + 0x90);
        stick_to_static(this,(rglVec3 *)&local_58);
      }
      uVar6 = 1;
      goto LAB_00eb1de2;
    }
  }
  uVar6 = 0;
LAB_00eb1de2:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}

