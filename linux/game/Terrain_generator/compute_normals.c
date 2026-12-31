// Terrain_generator::compute_normals()  Linux 0xef1970

/* Terrain_generator::compute_normals() */

void __thiscall Terrain_generator::compute_normals(Terrain_generator *this)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  Terrain_generator *pTVar7;
  Terrain_generator *pTVar8;
  int *piVar9;
  int *piVar10;
  ulong unaff_RBP;
  int iVar11;
  Terrain_generator *pTVar12;
  int iVar13;
  Terrain_generator *pTVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  long in_FS_OFFSET;
  float fVar18;
  float fVar19;
  float fVar20;
  float __x;
  float fVar21;
  int local_98;
  int local_94;
  int local_90 [6];
  float local_78;
  float local_74;
  float local_70 [2];
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar16 = *(int *)(this + 0xb64);
  if (iVar16 < 1) {
    if (iVar16 != 0) goto LAB_00ef1f48;
  }
  else {
    pTVar14 = this + 0x8e51f0;
    iVar11 = 1;
    do {
      iVar13 = iVar11 + -1;
      if (0 < *(int *)(this + 0xb60)) {
        pTVar12 = pTVar14;
        iVar16 = 0;
        do {
          iVar17 = iVar16 + 1;
          iVar15 = 0;
          pTVar7 = pTVar12;
          do {
            if (*(int *)(pTVar12 + -0xc) == 0) {
              local_94 = iVar13;
              local_98 = iVar17;
              if (iVar15 == 0) {
                local_90[0] = iVar16;
                local_90[1] = iVar11;
                lVar5 = (long)iVar17;
                local_90[2] = iVar16;
                local_90[3] = iVar13;
              }
              else {
                local_90[0] = iVar17;
                local_90[1] = iVar11;
                lVar5 = (long)iVar17;
                local_90[2] = iVar16;
                local_90[3] = iVar11;
              }
            }
            else {
              local_94 = iVar13;
              local_90[0] = iVar17;
              local_98 = iVar16;
              if (iVar15 == 0) {
                local_90[1] = iVar13;
                local_90[2] = iVar17;
                lVar5 = (long)iVar16;
                local_90[3] = iVar11;
              }
              else {
                local_90[1] = iVar11;
                local_90[2] = iVar16;
                lVar5 = (long)iVar16;
                local_90[3] = iVar11;
              }
            }
            lVar6 = 0;
            iVar1 = iVar13;
            while( true ) {
              uVar4 = *(undefined8 *)(this + lVar5 * 0x911c + (long)iVar1 * 0x94 + 0xb70 + 8);
              *(undefined8 *)((long)local_90 + lVar6 * 2 + 0x18) =
                   *(undefined8 *)(this + lVar5 * 0x911c + (long)iVar1 * 0x94 + 0xb70);
              *(undefined8 *)((long)local_70 + lVar6 * 2) = uVar4;
              if (lVar6 + 8 == 0x18) break;
              lVar5 = (long)*(int *)((long)local_90 + lVar6);
              iVar1 = *(int *)((long)local_90 + lVar6 + 4);
              lVar6 = lVar6 + 8;
            }
            fVar21 = (local_64 - local_74) * (local_50 - local_70[0]) -
                     (local_60 - local_70[0]) * (local_54 - local_74);
            fVar20 = (local_60 - local_70[0]) * (local_58 - local_78) -
                     (local_50 - local_70[0]) * (local_68 - local_78);
            fVar19 = (local_68 - local_78) * (local_54 - local_74) -
                     (local_58 - local_78) * (local_64 - local_74);
            __x = fVar21 * fVar21 + fVar20 * fVar20 + fVar19 * fVar19;
            fVar18 = SQRT(__x);
            local_94 = iVar13;
            if (NAN(fVar18)) {
              fVar18 = sqrtf(__x);
            }
            if (1e-10 < fVar18) {
              fVar18 = 1.0 / fVar18;
              fVar21 = fVar21 * fVar18;
              fVar20 = fVar20 * fVar18;
              fVar18 = fVar18 * fVar19;
            }
            else {
              fVar18 = 0.0;
              fVar20 = 1.0;
              fVar21 = 0.0;
            }
            unaff_RBP = unaff_RBP & 0xffffffff00000000;
            iVar15 = iVar15 + 1;
            *(ulong *)pTVar7 = CONCAT44(fVar20,fVar21);
            *(ulong *)(pTVar7 + 8) = unaff_RBP | (uint)fVar18;
            pTVar7 = pTVar7 + 0x10;
          } while (iVar15 != 2);
          pTVar12 = pTVar12 + 28000;
          iVar16 = iVar17;
        } while (iVar17 < *(int *)(this + 0xb60));
        iVar16 = *(int *)(this + 0xb64);
      }
      pTVar14 = pTVar14 + 0x70;
      bVar3 = iVar11 < iVar16;
      iVar11 = iVar11 + 1;
    } while (bVar3);
    if (iVar16 < 0) goto LAB_00ef1f48;
  }
  uVar2 = *(uint *)(this + 0xb60);
  iVar11 = 0;
  pTVar14 = this + 0xb90;
  pTVar12 = pTVar14;
  do {
    pTVar7 = pTVar12;
    if (-1 < (int)uVar2) {
      do {
        *(float *)pTVar7 = 0.0;
        *(float *)(pTVar7 + 4) = 0.0;
        pTVar8 = pTVar7 + 0x911c;
        *(float *)(pTVar7 + 8) = 0.0;
        pTVar7 = pTVar8;
      } while (pTVar8 != pTVar12 + (ulong)uVar2 * 0x911c + 0x911c);
    }
    iVar11 = iVar11 + 1;
    pTVar12 = pTVar12 + 0x94;
  } while (iVar11 <= iVar16);
  if (iVar16 != 0) {
    pTVar12 = this + 0x8e51f0;
    iVar11 = 1;
    do {
      iVar13 = 0;
      iVar15 = iVar11 + -1;
      pTVar7 = pTVar12;
      if (0 < (int)uVar2) {
        do {
          fVar18 = *(float *)(pTVar7 + -0xc);
          iVar16 = iVar13 + 1;
          iVar17 = 0;
          pTVar8 = pTVar7;
          do {
            if (fVar18 == 0.0) {
              local_94 = iVar15;
              local_98 = iVar16;
              if (iVar17 == 0) {
                local_90[0] = iVar13;
                local_90[1] = iVar11;
                lVar5 = (long)iVar16;
                local_90[2] = iVar13;
                local_90[3] = iVar15;
              }
              else {
                local_90[0] = iVar16;
                local_90[1] = iVar11;
                lVar5 = (long)iVar16;
                local_90[2] = iVar13;
                local_90[3] = iVar11;
              }
            }
            else {
              local_94 = iVar15;
              local_90[0] = iVar16;
              local_98 = iVar13;
              if (iVar17 == 0) {
                local_90[1] = iVar15;
                local_90[2] = iVar16;
                lVar5 = (long)iVar13;
                local_90[3] = iVar11;
              }
              else {
                local_90[1] = iVar11;
                local_90[2] = iVar13;
                lVar5 = (long)iVar13;
                local_90[3] = iVar11;
              }
            }
            piVar9 = &local_98;
            iVar1 = iVar15;
            while( true ) {
              piVar10 = piVar9 + 2;
              fVar20 = *(float *)(pTVar8 + 8);
              lVar5 = lVar5 * 0x911c + (long)iVar1 * 0x94;
              fVar21 = *(float *)pTVar8;
              *(float *)(this + lVar5 + 0xb94) =
                   *(float *)(pTVar8 + 4) + *(float *)(this + lVar5 + 0xb94);
              *(float *)(this + lVar5 + 0xb90) = *(float *)(this + lVar5 + 0xb90) + fVar21;
              *(float *)(this + lVar5 + 0xb98) = fVar20 + *(float *)(this + lVar5 + 0xb98);
              if (piVar10 == local_90 + 4) break;
              lVar5 = (long)*piVar10;
              iVar1 = piVar9[3];
              piVar9 = piVar10;
            }
            iVar17 = iVar17 + 1;
            pTVar8 = pTVar8 + 0x10;
          } while (iVar17 != 2);
          pTVar7 = pTVar7 + 28000;
          iVar13 = iVar16;
        } while (iVar16 < *(int *)(this + 0xb60));
        iVar16 = *(int *)(this + 0xb64);
        local_94 = iVar15;
      }
      pTVar12 = pTVar12 + 0x70;
      bVar3 = iVar11 < iVar16;
      iVar11 = iVar11 + 1;
    } while (bVar3);
    if (iVar16 < 0) goto LAB_00ef1f48;
  }
  iVar16 = 0;
  do {
    iVar11 = 0;
    pTVar12 = pTVar14;
    if (-1 < *(int *)(this + 0xb60)) {
      do {
        fVar18 = *(float *)(pTVar12 + 8) * *(float *)(pTVar12 + 8) +
                 *(float *)(pTVar12 + 4) * *(float *)(pTVar12 + 4) +
                 *(float *)pTVar12 * *(float *)pTVar12;
        fVar20 = SQRT(fVar18);
        if (NAN(fVar20)) {
          fVar20 = sqrtf(fVar18);
        }
        if (fVar20 <= 1e-10) {
          *(float *)pTVar12 = 0.0;
          *(float *)(pTVar12 + 4) = 1.0;
          *(float *)(pTVar12 + 8) = 0.0;
        }
        else {
          fVar20 = 1.0 / fVar20;
          *(float *)pTVar12 = *(float *)pTVar12 * fVar20;
          *(float *)(pTVar12 + 4) = *(float *)(pTVar12 + 4) * fVar20;
          *(float *)(pTVar12 + 8) = fVar20 * *(float *)(pTVar12 + 8);
        }
        iVar11 = iVar11 + 1;
        pTVar12 = pTVar12 + 0x911c;
      } while (iVar11 <= *(int *)(this + 0xb60));
    }
    iVar16 = iVar16 + 1;
    pTVar14 = pTVar14 + 0x94;
  } while (iVar16 <= *(int *)(this + 0xb64));
LAB_00ef1f48:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

