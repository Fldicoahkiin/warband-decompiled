// Mission::check_attack_collides_buildings(rglVec3*, rglCapsule&, rglVec3&, rglBody_part*&, bool const&)  Linux 0xfe4df0

/* Mission::check_attack_collides_buildings(rglVec3*, rglCapsule&, rglVec3&, rglBody_part*&, bool
   const&) */

undefined8 __thiscall
Mission::check_attack_collides_buildings
          (Mission *this,rglVec3 *param_1,rglCapsule *param_2,rglVec3 *param_3,
          rglBody_part **param_4,bool *param_5)

{
  float fVar1;
  float fVar3;
  float fVar2;
  bool bVar4;
  long lVar5;
  long *plVar6;
  rglBody_part *prVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  ulong *puVar11;
  undefined8 uVar12;
  float *pfVar13;
  float *pfVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  ulong uVar19;
  int iVar20;
  long in_FS_OFFSET;
  float fVar21;
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qa_00;
  int iStack_200cc;
  rglCapsule *prStack_200c8;
  int iStack_200c0;
  int iStack_200bc;
  long lStack_200b8;
  long lStack_200a8;
  rglCapsule *prStack_200a0;
  int iStack_2008c;
  int aiStack_20068 [4];
  int aiStack_20058 [4];
  ulong auStack_20048 [8192];
  rglIntersection arStack_10048 [16];
  undefined8 uStack_10038;
  undefined8 uStack_10030;
  
  lVar15 = *(long *)param_2;
  lVar5 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(code **)(lVar15 + 0x58) == rglCapsule::box_min) {
    if (*(code **)(lVar15 + 0x68) == rglCapsule::box_min_) {
      fVar21 = *(float *)(param_2 + 0x54);
      if (*(float *)(param_2 + 100) <= *(float *)(param_2 + 0x54)) {
        fVar21 = *(float *)(param_2 + 100);
      }
      fVar1 = *(float *)(param_2 + 0x50);
      if (*(float *)(param_2 + 0x60) <= *(float *)(param_2 + 0x50)) {
        fVar1 = *(float *)(param_2 + 0x60);
      }
      fVar3 = *(float *)(param_2 + 0x58);
      if (*(float *)(param_2 + 0x68) <= *(float *)(param_2 + 0x58)) {
        fVar3 = *(float *)(param_2 + 0x68);
      }
      fVar2 = *(float *)(param_2 + 0x90);
      *(ulong *)(param_2 + 0x30) = CONCAT44(fVar21 - fVar2,fVar1 - fVar2);
      *(ulong *)(param_2 + 0x38) = (ulong)(uint)(fVar3 - fVar2);
    }
    else {
      uVar12 = (**(code **)(lVar15 + 0x68))(param_2);
      lVar15 = *(long *)param_2;
      *(undefined8 *)(param_2 + 0x30) = uVar12;
      *(undefined8 *)(param_2 + 0x38) = extraout_XMM1_Qa_00;
    }
    prStack_200c8 = param_2 + 0x30;
  }
  else {
    prStack_200c8 = (rglCapsule *)(**(code **)(lVar15 + 0x58))(param_2,0);
    lVar15 = *(long *)param_2;
  }
  if (*(code **)(lVar15 + 0x60) == rglCapsule::box_max) {
    if (*(code **)(lVar15 + 0x70) == rglCapsule::box_max_) {
      fVar21 = *(float *)(param_2 + 0x54);
      if (*(float *)(param_2 + 0x54) <= *(float *)(param_2 + 100)) {
        fVar21 = *(float *)(param_2 + 100);
      }
      fVar1 = *(float *)(param_2 + 0x50);
      if (*(float *)(param_2 + 0x50) <= *(float *)(param_2 + 0x60)) {
        fVar1 = *(float *)(param_2 + 0x60);
      }
      fVar3 = *(float *)(param_2 + 0x58);
      if (*(float *)(param_2 + 0x58) <= *(float *)(param_2 + 0x68)) {
        fVar3 = *(float *)(param_2 + 0x68);
      }
      fVar2 = *(float *)(param_2 + 0x90);
      *(ulong *)(param_2 + 0x40) = CONCAT44(fVar21 + fVar2,fVar1 + fVar2);
      *(ulong *)(param_2 + 0x48) = (ulong)(uint)(fVar3 + fVar2);
    }
    else {
      uVar12 = (**(code **)(lVar15 + 0x70))(param_2);
      *(undefined8 *)(param_2 + 0x40) = uVar12;
      *(undefined8 *)(param_2 + 0x48) = extraout_XMM1_Qa;
    }
    prStack_200a0 = param_2 + 0x40;
  }
  else {
    prStack_200a0 = (rglCapsule *)(**(code **)(lVar15 + 0x60))(param_2);
  }
  bVar4 = *param_5;
  lVar15 = *(long *)this;
  lVar16 = 0;
  do {
    fVar21 = (*(float *)(prStack_200c8 + lVar16) - *(float *)(lVar15 + 0x10 + lVar16)) /
             *(float *)(lVar15 + 0x20 + lVar16);
    if (fVar21 <= 0.0) {
      *(undefined4 *)((long)aiStack_20068 + lVar16) = 0;
    }
    else {
      iVar10 = *(int *)(lVar15 + 8 + lVar16) + -1;
      if (fVar21 < (float)iVar10) {
        iVar10 = (int)fVar21 + 1;
      }
      *(int *)((long)aiStack_20068 + lVar16) = iVar10;
    }
    lVar16 = lVar16 + 4;
  } while (lVar16 != 8);
  lVar16 = 0;
  do {
    fVar21 = (*(float *)(prStack_200a0 + lVar16) - *(float *)(lVar15 + 0x10 + lVar16)) /
             *(float *)(lVar15 + 0x20 + lVar16);
    if (fVar21 <= 0.0) {
      *(undefined4 *)((long)aiStack_20058 + lVar16) = 0;
    }
    else {
      iVar10 = *(int *)(lVar15 + 8 + lVar16) + -1;
      if (fVar21 < (float)iVar10) {
        iVar10 = (int)fVar21 + 1;
      }
      *(int *)((long)aiStack_20058 + lVar16) = iVar10;
    }
    lVar16 = lVar16 + 4;
  } while (lVar16 != 8);
  if (aiStack_20068[0] <= aiStack_20058[0]) {
    iStack_2008c = aiStack_20068[0];
    lStack_200a8 = (long)aiStack_20068[0] << 3;
    iStack_200c0 = 0;
    do {
      if (aiStack_20068[1] <= aiStack_20058[1]) {
        iStack_200bc = aiStack_20068[1];
        lStack_200b8 = (long)aiStack_20068[1] * 0x50;
        do {
          iVar20 = 0;
          iStack_200cc = 0;
          iVar10 = 0;
          uVar19 = 0;
          plVar17 = (long *)(lStack_200b8 + *(long *)(*(long *)(lVar15 + 0x28) + lStack_200a8));
          lVar16 = plVar17[1];
          lVar18 = *plVar17;
LAB_00fe5098:
          if (uVar19 < (ulong)(lVar16 - lVar18 >> 3)) {
            while( true ) {
              plVar6 = *(long **)(lVar18 + uVar19 * 8);
              if ((*(uint *)((long)plVar6 + 0xc) &
                  (-(uint)(bVar4 == false) & 0xfffffff8) + 0x120811e) == 0) break;
              iVar10 = iVar10 + 1;
              uVar19 = (ulong)iVar10;
              if ((ulong)(lVar16 - lVar18 >> 3) <= uVar19) goto LAB_00fe50d3;
            }
            pfVar13 = (float *)(**(code **)(*plVar6 + 0x60))(plVar6);
            pfVar14 = (float *)(**(code **)(**(long **)(*plVar17 + uVar19 * 8) + 0x58))();
            if ((((*(float *)prStack_200c8 <= *pfVar13) && (*pfVar14 <= *(float *)prStack_200a0)) &&
                (*(float *)(prStack_200c8 + 4) <= pfVar13[1])) &&
               (((pfVar14[1] <= *(float *)(prStack_200a0 + 4) &&
                 (*(float *)(prStack_200c8 + 8) <= pfVar13[2])) &&
                (pfVar14[2] <= *(float *)(prStack_200a0 + 8))))) {
              lVar18 = *plVar17;
              uVar8 = *(ulong *)(lVar18 + uVar19 * 8);
              if (iStack_200cc < iStack_200c0) {
                uVar9 = auStack_20048[iStack_200cc];
                if (uVar9 <= uVar8) {
                  if (uVar8 == uVar9) {
                    iVar10 = iVar10 + 1;
                    iStack_200cc = iStack_200cc + 1;
                    *(ulong *)(arStack_10048 + (long)iVar20 * 8) = uVar8;
                    iVar20 = iVar20 + 1;
                    lVar16 = plVar17[1];
                    uVar19 = (ulong)iVar10;
                  }
                  else {
                    lVar16 = (long)iVar20;
                    iStack_200cc = iStack_200cc + 1;
                    iVar20 = iVar20 + 1;
                    *(ulong *)(arStack_10048 + lVar16 * 8) = uVar9;
                    lVar16 = plVar17[1];
                  }
                  goto LAB_00fe5098;
                }
              }
              lVar16 = (long)iVar20;
              iVar10 = iVar10 + 1;
              iVar20 = iVar20 + 1;
              *(ulong *)(arStack_10048 + lVar16 * 8) = uVar8;
              uVar19 = (ulong)iVar10;
              lVar16 = plVar17[1];
              goto LAB_00fe5098;
            }
            iVar10 = iVar10 + 1;
            lVar16 = plVar17[1];
            lVar18 = *plVar17;
            uVar19 = (ulong)iVar10;
            goto LAB_00fe5098;
          }
LAB_00fe50d3:
          if (iStack_200cc < iStack_200c0) {
            iStack_200c0 = (iStack_200c0 + iVar20) - iStack_200cc;
            puVar11 = auStack_20048 + iStack_200cc;
            do {
              uVar19 = *puVar11;
              lVar16 = (long)iVar20;
              iVar20 = iVar20 + 1;
              puVar11 = puVar11 + 1;
              *(ulong *)(arStack_10048 + lVar16 * 8) = uVar19;
            } while (iVar20 != iStack_200c0);
LAB_00fe511b:
            lVar16 = 0;
            do {
              *(undefined8 *)((long)auStack_20048 + lVar16) =
                   *(undefined8 *)(arStack_10048 + lVar16);
              lVar16 = lVar16 + 8;
            } while (lVar16 != (ulong)(iStack_200c0 - 1) * 8 + 8);
          }
          else {
            if (iVar20 != 0) {
              iStack_200c0 = iVar20;
              goto LAB_00fe511b;
            }
            iStack_200c0 = 0;
          }
          iStack_200bc = iStack_200bc + 1;
          lStack_200b8 = lStack_200b8 + 0x50;
        } while (iStack_200bc <= aiStack_20058[1]);
      }
      iStack_2008c = iStack_2008c + 1;
      lStack_200a8 = lStack_200a8 + 8;
    } while (iStack_2008c <= aiStack_20058[0]);
    if (iStack_200c0 != 0) {
      puVar11 = auStack_20048;
      do {
        prVar7 = (rglBody_part *)*puVar11;
        iVar10 = rgl_intersect_bodies((rglBody_part *)param_2,prVar7,1,arStack_10048);
        if (iVar10 != 0) {
          *(undefined8 *)param_3 = uStack_10038;
          *(undefined8 *)(param_3 + 8) = uStack_10030;
          *param_4 = prVar7;
          uVar12 = 1;
          goto LAB_00fe534e;
        }
        puVar11 = puVar11 + 1;
      } while (puVar11 != auStack_20048 + (ulong)(iStack_200c0 - 1) + 1);
    }
  }
  uVar12 = 0;
LAB_00fe534e:
  if (lVar5 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12;
}

