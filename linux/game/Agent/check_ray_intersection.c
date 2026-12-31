// Agent::check_ray_intersection(rglCapsule&, rglVec3&, int) const  Linux 0x10824a0

/* Agent::check_ray_intersection(rglCapsule&, rglVec3&, int) const */

undefined8 __thiscall
Agent::check_ray_intersection(Agent *this,rglCapsule *param_1,rglVec3 *param_2,int param_3)

{
  float fVar1;
  float fVar3;
  float fVar2;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  ulong *puVar9;
  undefined8 uVar10;
  float *pfVar11;
  float *pfVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  ulong uVar17;
  int iVar18;
  long in_FS_OFFSET;
  float fVar19;
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qa_00;
  int iStack_200c4;
  rglCapsule *prStack_200c0;
  int iStack_200b8;
  int iStack_200b4;
  long lStack_200b0;
  long lStack_200a0;
  rglCapsule *prStack_20098;
  int iStack_20084;
  int aiStack_20068 [4];
  int aiStack_20058 [4];
  ulong auStack_20048 [8192];
  ulong auStack_10048 [8195];
  
  lVar4 = *(long *)(in_FS_OFFSET + 0x28);
  lVar16 = *(long *)param_1;
  if (*(code **)(lVar16 + 0x58) == rglCapsule::box_min) {
    if (*(code **)(lVar16 + 0x68) == rglCapsule::box_min_) {
      fVar19 = *(float *)(param_1 + 0x54);
      if (*(float *)(param_1 + 100) <= *(float *)(param_1 + 0x54)) {
        fVar19 = *(float *)(param_1 + 100);
      }
      fVar1 = *(float *)(param_1 + 0x50);
      if (*(float *)(param_1 + 0x60) <= *(float *)(param_1 + 0x50)) {
        fVar1 = *(float *)(param_1 + 0x60);
      }
      fVar3 = *(float *)(param_1 + 0x58);
      if (*(float *)(param_1 + 0x68) <= *(float *)(param_1 + 0x58)) {
        fVar3 = *(float *)(param_1 + 0x68);
      }
      fVar2 = *(float *)(param_1 + 0x90);
      *(ulong *)(param_1 + 0x30) = CONCAT44(fVar19 - fVar2,fVar1 - fVar2);
      *(ulong *)(param_1 + 0x38) = (ulong)(uint)(fVar3 - fVar2);
    }
    else {
      uVar10 = (**(code **)(lVar16 + 0x68))(param_1);
      lVar16 = *(long *)param_1;
      *(undefined8 *)(param_1 + 0x30) = uVar10;
      *(undefined8 *)(param_1 + 0x38) = extraout_XMM1_Qa_00;
    }
    prStack_200c0 = param_1 + 0x30;
  }
  else {
    prStack_200c0 = (rglCapsule *)(**(code **)(lVar16 + 0x58))(param_1);
    lVar16 = *(long *)param_1;
  }
  if (*(code **)(lVar16 + 0x60) == rglCapsule::box_max) {
    if (*(code **)(lVar16 + 0x70) == rglCapsule::box_max_) {
      fVar19 = *(float *)(param_1 + 0x54);
      if (*(float *)(param_1 + 0x54) <= *(float *)(param_1 + 100)) {
        fVar19 = *(float *)(param_1 + 100);
      }
      fVar1 = *(float *)(param_1 + 0x50);
      if (*(float *)(param_1 + 0x50) <= *(float *)(param_1 + 0x60)) {
        fVar1 = *(float *)(param_1 + 0x60);
      }
      fVar3 = *(float *)(param_1 + 0x58);
      if (*(float *)(param_1 + 0x58) <= *(float *)(param_1 + 0x68)) {
        fVar3 = *(float *)(param_1 + 0x68);
      }
      fVar2 = *(float *)(param_1 + 0x90);
      *(ulong *)(param_1 + 0x40) = CONCAT44(fVar19 + fVar2,fVar1 + fVar2);
      *(ulong *)(param_1 + 0x48) = (ulong)(uint)(fVar3 + fVar2);
    }
    else {
      uVar10 = (**(code **)(lVar16 + 0x70))(param_1);
      *(undefined8 *)(param_1 + 0x40) = uVar10;
      *(undefined8 *)(param_1 + 0x48) = extraout_XMM1_Qa;
    }
    prStack_20098 = param_1 + 0x40;
  }
  else {
    prStack_20098 = (rglCapsule *)(**(code **)(lVar16 + 0x60))(param_1);
  }
  lVar14 = 0;
  lVar16 = *cur_mission;
  do {
    fVar19 = (*(float *)(prStack_200c0 + lVar14) - *(float *)(lVar16 + 0x10 + lVar14)) /
             *(float *)(lVar16 + 0x20 + lVar14);
    if (fVar19 <= 0.0) {
      *(undefined4 *)((long)aiStack_20068 + lVar14) = 0;
    }
    else {
      iVar8 = *(int *)(lVar16 + 8 + lVar14) + -1;
      if (fVar19 < (float)iVar8) {
        iVar8 = (int)fVar19 + 1;
      }
      *(int *)((long)aiStack_20068 + lVar14) = iVar8;
    }
    lVar14 = lVar14 + 4;
  } while (lVar14 != 8);
  lVar14 = 0;
  do {
    fVar19 = (*(float *)(prStack_20098 + lVar14) - *(float *)(lVar16 + 0x10 + lVar14)) /
             *(float *)(lVar16 + 0x20 + lVar14);
    if (fVar19 <= 0.0) {
      *(undefined4 *)((long)aiStack_20058 + lVar14) = 0;
    }
    else {
      iVar8 = *(int *)(lVar16 + 8 + lVar14) + -1;
      if (fVar19 < (float)iVar8) {
        iVar8 = (int)fVar19 + 1;
      }
      *(int *)((long)aiStack_20058 + lVar14) = iVar8;
    }
    lVar14 = lVar14 + 4;
  } while (lVar14 != 8);
  if (aiStack_20068[0] <= aiStack_20058[0]) {
    iStack_20084 = aiStack_20068[0];
    lStack_200a0 = (long)aiStack_20068[0] << 3;
    iStack_200b8 = 0;
    do {
      if (aiStack_20068[1] <= aiStack_20058[1]) {
        iStack_200b4 = aiStack_20068[1];
        lStack_200b0 = (long)aiStack_20068[1] * 0x50;
        do {
          iVar18 = 0;
          iStack_200c4 = 0;
          iVar8 = 0;
          uVar17 = 0;
          plVar15 = (long *)(lStack_200b0 + *(long *)(*(long *)(lVar16 + 0x28) + lStack_200a0));
          lVar14 = *plVar15;
          lVar13 = plVar15[1];
LAB_01082738:
          if (uVar17 < (ulong)(lVar13 - lVar14 >> 3)) {
            while( true ) {
              plVar5 = *(long **)(lVar14 + uVar17 * 8);
              if ((*(uint *)((long)plVar5 + 0xc) & param_3) == 0) break;
              iVar8 = iVar8 + 1;
              uVar17 = (ulong)iVar8;
              if ((ulong)(lVar13 - lVar14 >> 3) <= uVar17) goto LAB_01082773;
            }
            pfVar11 = (float *)(**(code **)(*plVar5 + 0x60))(plVar5);
            pfVar12 = (float *)(**(code **)(**(long **)(*plVar15 + uVar17 * 8) + 0x58))();
            if (((((*(float *)prStack_200c0 <= *pfVar11) && (*pfVar12 <= *(float *)prStack_20098))
                 && (*(float *)(prStack_200c0 + 4) <= pfVar11[1])) &&
                ((pfVar12[1] <= *(float *)(prStack_20098 + 4) &&
                 (*(float *)(prStack_200c0 + 8) <= pfVar11[2])))) &&
               (pfVar12[2] <= *(float *)(prStack_20098 + 8))) {
              lVar14 = *plVar15;
              uVar6 = *(ulong *)(lVar14 + uVar17 * 8);
              if (iStack_200c4 < iStack_200b8) {
                uVar7 = auStack_20048[iStack_200c4];
                if (uVar7 <= uVar6) {
                  if (uVar6 == uVar7) {
                    iVar8 = iVar8 + 1;
                    iStack_200c4 = iStack_200c4 + 1;
                    auStack_10048[iVar18] = uVar6;
                    iVar18 = iVar18 + 1;
                    lVar13 = plVar15[1];
                    uVar17 = (ulong)iVar8;
                  }
                  else {
                    lVar13 = (long)iVar18;
                    iStack_200c4 = iStack_200c4 + 1;
                    iVar18 = iVar18 + 1;
                    auStack_10048[lVar13] = uVar7;
                    lVar13 = plVar15[1];
                  }
                  goto LAB_01082738;
                }
              }
              lVar13 = (long)iVar18;
              iVar8 = iVar8 + 1;
              iVar18 = iVar18 + 1;
              auStack_10048[lVar13] = uVar6;
              uVar17 = (ulong)iVar8;
              lVar13 = plVar15[1];
              goto LAB_01082738;
            }
            iVar8 = iVar8 + 1;
            lVar14 = *plVar15;
            lVar13 = plVar15[1];
            uVar17 = (ulong)iVar8;
            goto LAB_01082738;
          }
LAB_01082773:
          if (iStack_200c4 < iStack_200b8) {
            iStack_200b8 = (iStack_200b8 + iVar18) - iStack_200c4;
            puVar9 = auStack_20048 + iStack_200c4;
            do {
              uVar17 = *puVar9;
              lVar14 = (long)iVar18;
              iVar18 = iVar18 + 1;
              puVar9 = puVar9 + 1;
              auStack_10048[lVar14] = uVar17;
            } while (iVar18 != iStack_200b8);
LAB_010827bb:
            lVar14 = 0;
            do {
              *(undefined8 *)((long)auStack_20048 + lVar14) =
                   *(undefined8 *)((long)auStack_10048 + lVar14);
              lVar14 = lVar14 + 8;
            } while (lVar14 != (ulong)(iStack_200b8 - 1) * 8 + 8);
          }
          else {
            if (iVar18 != 0) {
              iStack_200b8 = iVar18;
              goto LAB_010827bb;
            }
            iStack_200b8 = 0;
          }
          iStack_200b4 = iStack_200b4 + 1;
          lStack_200b0 = lStack_200b0 + 0x50;
        } while (iStack_200b4 <= aiStack_20058[1]);
      }
      iStack_20084 = iStack_20084 + 1;
      lStack_200a0 = lStack_200a0 + 8;
    } while (iStack_20084 <= aiStack_20058[0]);
    if (iStack_200b8 != 0) {
      puVar9 = auStack_20048;
      do {
        if (((*(uint *)((rglBody_part *)*puVar9 + 0xc) & 0x8002) == 0) &&
           (uVar10 = rgl_intersect_bodies
                               ((rglBody_part *)param_1,(rglBody_part *)*puVar9,1,
                                (rglIntersection *)auStack_10048), (int)uVar10 != 0)) {
          *(ulong *)param_2 = auStack_10048[0];
          *(ulong *)(param_2 + 8) = auStack_10048[1];
          goto LAB_01082891;
        }
        puVar9 = puVar9 + 1;
      } while (puVar9 != auStack_20048 + (ulong)(iStack_200b8 - 1) + 1);
    }
  }
  uVar10 = 0;
LAB_01082891:
  if (lVar4 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10;
}

