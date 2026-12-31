// rglTerrain_map::check_point_can_see_point(rglVec3 const&, rglVec3 const&)  Linux 0xe32c10

/* rglTerrain_map::check_point_can_see_point(rglVec3 const&, rglVec3 const&) */

undefined8 __thiscall
rglTerrain_map::check_point_can_see_point(rglTerrain_map *this,rglVec3 *param_1,rglVec3 *param_2)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long in_FS_OFFSET;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_e0;
  int aiStack_98 [4];
  int local_88 [4];
  float afStack_78 [4];
  float local_68 [4];
  float local_58 [4];
  undefined8 local_48;
  undefined8 local_38;
  float local_28;
  float local_24 [5];
  long local_10;
  
  fVar9 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  fVar12 = *(float *)param_2 - *(float *)param_1;
  fVar10 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  fVar7 = *(float *)(this + 8);
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  fVar8 = *(float *)(this + 0xc);
  fVar15 = (float)*(int *)(this + 0x18) * *(float *)(this + 0x20) + fVar7;
  fVar14 = *(float *)(this + 0x20) * (float)*(int *)(this + 0x1c) + fVar8;
  fVar6 = fVar9 * fVar9 + fVar12 * fVar12 + fVar10 * fVar10;
  fVar13 = SQRT(fVar6);
  if (NAN(fVar13)) {
    fVar13 = sqrtf(fVar6);
  }
  if (1e-10 < fVar13) {
    fVar6 = *(float *)param_1;
    local_e0 = 1.0 / fVar13;
    fVar17 = *(float *)(param_1 + 4);
    fVar16 = *(float *)(param_1 + 8);
    fVar12 = fVar12 * local_e0;
    fVar9 = fVar9 * local_e0;
    local_e0 = local_e0 * fVar10;
    fVar10 = fVar12 * 0.0 + fVar6;
    if (fVar7 <= fVar10) {
      if ((fVar15 < fVar10) && (fVar12 < 0.0)) {
        fVar11 = fVar15;
        goto LAB_00e32ec0;
      }
LAB_00e32cf9:
      fVar11 = 0.0;
      fVar10 = fVar9 * 0.0;
    }
    else {
      if (fVar12 <= 0.0) goto LAB_00e32cf9;
      fVar11 = fVar7;
LAB_00e32ec0:
      fVar11 = (fVar11 - fVar10) / fVar12 + 0.0;
      fVar10 = fVar11 * fVar9;
    }
    fVar10 = fVar10 + fVar17;
    if (fVar8 <= fVar10) {
LAB_00e32de0:
      if ((fVar14 < fVar10) && (fVar9 < 0.0)) {
        fVar11 = fVar11 + (fVar14 - fVar10) / fVar9;
      }
      goto LAB_00e32d2c;
    }
    if (fVar9 <= 0.0) goto LAB_00e32d2c;
  }
  else {
    fVar6 = *(float *)param_1;
    fVar17 = *(float *)(param_1 + 4);
    fVar16 = *(float *)(param_1 + 8);
    if (fVar7 <= fVar6 + 0.0) {
      fVar12 = 0.0;
      local_e0 = 0.0;
      fVar9 = 1.0;
      goto LAB_00e32cf9;
    }
    local_e0 = 0.0;
    fVar10 = fVar17 + 0.0;
    fVar9 = 1.0;
    fVar12 = 0.0;
    fVar11 = 0.0;
    if (fVar8 <= fVar10) goto LAB_00e32de0;
  }
  fVar11 = fVar11 + (fVar8 - fVar10) / fVar9;
LAB_00e32d2c:
  fVar10 = fVar12 * fVar13 + fVar6;
  if (fVar7 <= fVar10) {
    if ((fVar15 < fVar10) && (0.0 < fVar12)) {
      fVar13 = (fVar15 - fVar10) / fVar12 + fVar13;
    }
  }
  else if (fVar12 < 0.0) {
    fVar13 = (fVar7 - fVar10) / fVar12 + fVar13;
  }
  fVar7 = fVar9 * fVar13 + fVar17;
  if (fVar8 <= fVar7) {
    if ((fVar14 < fVar7) && (0.0 < fVar9)) {
      fVar13 = fVar13 + (fVar14 - fVar7) / fVar9;
    }
  }
  else if (fVar9 < 0.0) {
    fVar13 = fVar13 + (fVar8 - fVar7) / fVar9;
  }
  uVar3 = 1;
  if (fVar11 < fVar13) {
    local_24[0] = fVar9 * fVar11 + fVar17;
    fVar7 = fVar11 * fVar12 + fVar6;
    local_24[1] = fVar11 * local_e0 + fVar16;
    fVar14 = (fVar17 + fVar9 * fVar13) - local_24[0];
    fVar10 = (fVar6 + fVar12 * fVar13) - fVar7;
    fVar9 = fVar14 * fVar14 + fVar10 * fVar10;
    fVar6 = SQRT(fVar9);
    fVar8 = fVar6;
    local_28 = fVar7;
    if (NAN(fVar6)) {
      fVar8 = sqrtf(fVar9);
    }
    fVar12 = 0.0;
    uVar3 = 0;
    if (fVar8 <= 1e+10) {
      if (NAN(fVar6)) {
        local_58[0] = fVar10;
        local_58[1] = fVar14;
        fVar6 = sqrtf(fVar9);
      }
      if (fVar6 <= 0.0) {
        local_58[1] = 1.0;
        local_58[0] = fVar12;
      }
      else {
        local_58[1] = fVar14 / fVar6;
        local_58[0] = fVar10 / fVar6;
      }
      lVar4 = 0;
      fVar8 = local_58[0];
      while( true ) {
        fVar9 = *(float *)(this + 0x20);
        fVar10 = *(float *)(this + lVar4 + 8);
        *(uint *)((long)aiStack_98 + lVar4) = (uint)(0.0 < fVar8) * 2 + -1;
        *(float *)((long)afStack_78 + lVar4) = ABS(fVar9 / fVar8);
        fVar14 = floorf((fVar7 - fVar10) / fVar9);
        *(int *)((long)local_88 + lVar4) = (int)fVar14;
        fVar7 = fmodf(fVar7 - fVar10,fVar9);
        if (fVar8 == 0.0) {
          *(undefined4 *)((long)local_68 + lVar4) = 0x4e6e6b28;
        }
        else if (*(int *)((long)aiStack_98 + lVar4) < 1) {
          *(float *)((long)local_68 + lVar4) = ABS(fVar7 / fVar8);
        }
        else {
          *(float *)((long)local_68 + lVar4) = ABS((*(float *)(this + 0x20) - fVar7) / fVar8);
        }
        if (lVar4 + 4 == 8) break;
        fVar8 = *(float *)((long)local_58 + lVar4 + 4);
        fVar7 = *(float *)((long)local_24 + lVar4);
        lVar4 = lVar4 + 4;
      }
      do {
        while( true ) {
          if ((fVar6 <= local_68[0] + fVar12) && (fVar6 <= local_68[1] + fVar12)) {
            uVar3 = 1;
            goto LAB_00e32d8f;
          }
          bVar2 = local_68[1] <= local_68[0];
          uVar5 = (ulong)!bVar2;
          fVar12 = fVar12 + local_68[bVar2];
          fVar7 = local_68[uVar5] - local_68[bVar2];
          local_68[uVar5] = fVar7;
          if ((((-1 < local_88[0]) && (local_88[0] < *(int *)(this + 0x18))) && (-1 < local_88[1]))
             && (local_88[1] < *(int *)(this + 0x1c))) break;
          local_68[bVar2] = afStack_78[bVar2];
          local_88[bVar2] = local_88[bVar2] + aiStack_98[bVar2];
        }
        local_48 = CONCAT44(local_88[1],local_88[0]);
        iVar1 = aiStack_98[bVar2];
        if (iVar1 == 1) {
          local_58[(ulong)bVar2 + 4] = (float)((int)local_58[(ulong)bVar2 + 4] + 1);
        }
        fVar8 = local_58[uVar5];
        local_38 = local_48;
        local_24[uVar5 - 5] = (float)((int)local_24[uVar5 - 5] + 1);
        fVar7 = ABS((fVar7 * fVar8) / *(float *)(this + 0x20));
        if (aiStack_98[uVar5] == 1) {
          fVar7 = 1.0 - fVar7;
        }
        lVar4 = *(long *)this;
        local_88[bVar2] = local_88[bVar2] + iVar1;
        fVar8 = *(float *)((long)local_48._4_4_ * 0x10 + *(long *)(lVar4 + (long)(int)local_48 * 8))
        ;
        fVar9 = *(float *)((long)local_38._4_4_ * 0x10 + *(long *)(lVar4 + (long)(int)local_38 * 8))
        ;
        local_68[bVar2] = afStack_78[bVar2];
      } while (fVar7 * fVar9 + (1.0 - fVar7) * fVar8 <=
               ((local_e0 * fVar13 + fVar16) - local_24[1]) * (fVar12 / fVar6) + local_24[1]);
      uVar3 = 0;
    }
  }
LAB_00e32d8f:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

