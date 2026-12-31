// Missile::missile_collides_world(rglCapsule&, rglVec3 const&, float&)  Linux 0xeb18c0

/* Missile::missile_collides_world(rglCapsule&, rglVec3 const&, float&) */

undefined8 __thiscall
Missile::missile_collides_world(Missile *this,rglCapsule *param_1,rglVec3 *param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long in_FS_OFFSET;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_60;
  
  lVar3 = *(long *)(in_FS_OFFSET + 0x28);
  plVar4 = *(long **)(*cur_mission + 0x98);
  if (plVar4 != (long *)0x0) {
    fVar18 = *(float *)(param_1 + 100) * (1.0 / *(float *)(plVar4 + 4));
    fVar14 = (1.0 / *(float *)(plVar4 + 4)) * *(float *)(param_1 + 0x60);
    fVar2 = fVar14;
    if (fVar14 <= 0.0) {
      fVar2 = fVar14 - 0.9999999;
    }
    iVar10 = (int)fVar2;
    if (iVar10 < 0) {
      lVar11 = 0;
      lVar12 = 8;
      if (0.0 < fVar18) goto LAB_00eb196a;
LAB_00eb1ea4:
      iVar10 = (int)(fVar18 - 0.9999999);
      if (-1 < iVar10) goto LAB_00eb1976;
LAB_00eb1ebb:
      lVar13 = 0x10;
      lVar9 = 0;
    }
    else {
      if ((int)plVar4[3] <= iVar10) {
        iVar10 = (int)plVar4[3] + -1;
      }
      lVar11 = (long)iVar10 * 8;
      lVar12 = lVar11 + 8;
      if (fVar18 <= 0.0) goto LAB_00eb1ea4;
LAB_00eb196a:
      iVar10 = (int)fVar18;
      if (iVar10 < 0) goto LAB_00eb1ebb;
LAB_00eb1976:
      if (*(int *)((long)plVar4 + 0x1c) <= iVar10) {
        iVar10 = *(int *)((long)plVar4 + 0x1c) + -1;
      }
      lVar9 = (long)iVar10 * 0x10;
      lVar13 = lVar9 + 0x10;
    }
    fVar14 = fmodf(fVar14,1.0);
    fVar18 = fmodf(fVar18,1.0);
    lVar5 = *plVar4;
    lVar11 = *(long *)(lVar5 + lVar11);
    pfVar1 = (float *)(lVar11 + lVar9);
    fVar2 = pfVar1[2];
    if (((uint)pfVar1[1] & 2) == 0) {
      if (1.0 - fVar14 <= fVar18) {
        fVar15 = *(float *)(*(long *)(lVar5 + lVar12) + lVar13);
        local_60 = (1.0 - fVar14) * (*(float *)(lVar11 + lVar13) - fVar15) + fVar15 +
                   (*(float *)(*(long *)(lVar5 + lVar12) + lVar9) - fVar15) * (1.0 - fVar18);
        goto joined_r0x00eb1e5d;
      }
      fVar15 = *pfVar1;
      local_60 = fVar14 * (*(float *)(*(long *)(lVar5 + lVar12) + lVar9) - fVar15) + fVar15 +
                 fVar18 * (*(float *)(lVar11 + lVar13) - fVar15);
    }
    else if (fVar18 < fVar14) {
      fVar15 = *(float *)(*(long *)(lVar5 + lVar12) + lVar9);
      local_60 = (*pfVar1 - fVar15) * (1.0 - fVar14) + fVar15 +
                 fVar18 * (*(float *)(*(long *)(lVar5 + lVar12) + lVar13) - fVar15);
    }
    else {
      fVar15 = *(float *)(lVar11 + lVar13);
      local_60 = fVar14 * (*(float *)(*(long *)(lVar5 + lVar12) + lVar13) - fVar15) + fVar15 +
                 (*pfVar1 - fVar15) * (1.0 - fVar18);
joined_r0x00eb1e5d:
      if (((uint)pfVar1[1] & 1) != 0) {
        fVar2 = pfVar1[3];
      }
    }
    fVar14 = *(float *)(param_1 + 0x68);
    if (fVar14 < local_60) {
      local_80 = *(float *)(param_1 + 0x50);
      local_88 = *(float *)(param_1 + 0x58);
      local_84 = *(float *)(param_1 + 0x54);
      plVar4 = *(long **)(*cur_mission + 0x98);
      local_8c = *(float *)(param_1 + 0x60);
      local_90 = *(float *)(param_1 + 100);
      fVar17 = local_84 * (1.0 / *(float *)(plVar4 + 4));
      fVar15 = (1.0 / *(float *)(plVar4 + 4)) * local_80;
      fVar18 = fVar15;
      if (fVar15 <= 0.0) {
        fVar18 = fVar15 - 0.9999999;
      }
      iVar10 = (int)fVar18;
      lVar12 = 0;
      if (-1 < iVar10) {
        if (iVar10 < (int)plVar4[3]) {
          lVar12 = (long)iVar10 << 3;
        }
        else {
          lVar12 = (long)((int)plVar4[3] + -1) << 3;
        }
      }
      fVar18 = fVar17;
      if (fVar17 <= 0.0) {
        fVar18 = fVar17 - 0.9999999;
      }
      iVar10 = (int)fVar18;
      lVar11 = 0;
      if (-1 < iVar10) {
        if (*(int *)((long)plVar4 + 0x1c) <= iVar10) {
          iVar10 = *(int *)((long)plVar4 + 0x1c) + -1;
        }
        lVar11 = (long)iVar10 << 4;
      }
      fVar18 = fmodf(fVar15,1.0);
      fVar15 = fmodf(fVar17,1.0);
      lVar11 = lVar11 + *(long *)(*plVar4 + lVar12);
      local_94 = *(float *)(lVar11 + 8);
      if ((*(uint *)(lVar11 + 4) & 2) == 0) {
        fVar18 = 1.0 - fVar18;
      }
      if ((fVar18 <= fVar15) && ((*(uint *)(lVar11 + 4) & 1) != 0)) {
        local_94 = *(float *)(lVar11 + 0xc);
      }
      if (fVar2 == local_94) {
        lVar12 = (long)(int)fVar2;
      }
      else {
        iVar10 = 0;
        local_7c = fVar14;
        do {
          plVar4 = *(long **)(*cur_mission + 0x98);
          fVar19 = (local_90 + local_84) * 0.5;
          fVar17 = (local_8c + local_80) * 0.5;
          fVar20 = (local_7c + local_88) * 0.5;
          fVar21 = fVar19 * (1.0 / *(float *)(plVar4 + 4));
          fVar15 = (1.0 / *(float *)(plVar4 + 4)) * fVar17;
          fVar18 = fVar15;
          if (fVar15 <= 0.0) {
            fVar18 = fVar15 - 0.9999999;
          }
          iVar7 = (int)fVar18;
          if (iVar7 < 0) {
            lVar11 = 8;
            lVar12 = 0;
          }
          else {
            if ((int)plVar4[3] <= iVar7) {
              iVar7 = (int)plVar4[3] + -1;
            }
            lVar12 = (long)iVar7 * 8;
            lVar11 = lVar12 + 8;
          }
          fVar18 = fVar21;
          if (fVar21 <= 0.0) {
            fVar18 = fVar21 - 0.9999999;
          }
          iVar7 = (int)fVar18;
          if (iVar7 < 0) {
            lVar13 = 0x10;
            lVar9 = 0;
          }
          else {
            if (*(int *)((long)plVar4 + 0x1c) <= iVar7) {
              iVar7 = *(int *)((long)plVar4 + 0x1c) + -1;
            }
            lVar9 = (long)iVar7 * 0x10;
            lVar13 = lVar9 + 0x10;
          }
          fVar18 = fmodf(fVar15,1.0);
          fVar15 = fmodf(fVar21,1.0);
          lVar5 = *plVar4;
          lVar6 = *(long *)(lVar5 + lVar12);
          pfVar1 = (float *)(lVar6 + lVar9);
          lVar12 = (long)(int)pfVar1[2];
          if (((uint)pfVar1[1] & 2) == 0) {
            if (fVar15 < 1.0 - fVar18) {
              fVar21 = *pfVar1;
              fVar21 = (*(float *)(lVar6 + lVar13) - fVar21) * fVar15 +
                       fVar18 * (*(float *)(*(long *)(lVar5 + lVar11) + lVar9) - fVar21) + fVar21;
            }
            else {
              fVar16 = *(float *)(*(long *)(lVar5 + lVar11) + lVar13);
              fVar21 = (*(float *)(lVar6 + lVar13) - fVar16) * (1.0 - fVar18) + fVar16;
              fVar16 = *(float *)(*(long *)(lVar5 + lVar11) + lVar9) - fVar16;
LAB_00eb1bf5:
              fVar21 = fVar16 * (1.0 - fVar15) + fVar21;
              if (((uint)pfVar1[1] & 1) != 0) {
                lVar12 = (long)(int)pfVar1[3];
              }
            }
          }
          else {
            if (fVar18 <= fVar15) {
              fVar21 = *(float *)(lVar6 + lVar13);
              fVar16 = *pfVar1 - fVar21;
              fVar21 = fVar18 * (*(float *)(*(long *)(lVar5 + lVar11) + lVar13) - fVar21) + fVar21;
              goto LAB_00eb1bf5;
            }
            fVar21 = *(float *)(*(long *)(lVar5 + lVar11) + lVar9);
            fVar21 = (*(float *)(*(long *)(lVar5 + lVar11) + lVar13) - fVar21) * fVar15 +
                     (*pfVar1 - fVar21) * (1.0 - fVar18) + fVar21;
          }
          if (fVar21 <= fVar20) {
            local_94 = (float)lVar12;
            local_88 = fVar20;
            local_84 = fVar19;
            local_80 = fVar17;
          }
          else {
            local_90 = fVar19;
            local_8c = fVar17;
            local_7c = fVar20;
            local_60 = fVar21;
            fVar2 = (float)lVar12;
          }
          iVar10 = iVar10 + 1;
        } while ((fVar2 != local_94) && (iVar10 != 0x10));
      }
      *param_3 = 0.0;
      if (-1 < (int)fVar2) {
        lVar12 = lVar12 * 0x90 + *(long *)(*(long *)(*cur_mission + 0x130) + 0x18);
        *param_3 = ((local_60 - fVar14) * *(float *)(lVar12 + 0x5c)) /
                   ((-*(float *)(lVar12 + 0x58) * *(float *)(param_2 + 4) -
                    *(float *)(lVar12 + 0x54) * *(float *)param_2) -
                   *(float *)(lVar12 + 0x5c) * *(float *)(param_2 + 8));
        stick_to_static((rglVec3 *)this);
      }
      uVar8 = 1;
      goto LAB_00eb1de2;
    }
  }
  uVar8 = 0;
LAB_00eb1de2:
  if (lVar3 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}

