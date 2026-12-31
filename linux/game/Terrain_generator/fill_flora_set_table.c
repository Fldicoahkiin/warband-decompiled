// Terrain_generator::fill_flora_set_table(Placed_flora_set&, int, int)  Linux 0xeeedb0

/* WARNING: Type propagation algorithm not settling */
/* Terrain_generator::fill_flora_set_table(Placed_flora_set&, int, int) */

void __thiscall
Terrain_generator::fill_flora_set_table
          (Terrain_generator *this,Placed_flora_set *param_1,int param_2,int param_3)

{
  uint uVar1;
  Placed_flora_set *pPVar2;
  ulong uVar3;
  byte bVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  ulong *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  long in_FS_OFFSET;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  long local_68;
  int local_4c;
  int local_48;
  uint local_44;
  long local_40;
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  lVar7 = flora_kinds;
  iVar6 = num_flora_kinds;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_48 = 0;
  uVar11 = ((DAT_019dc760 - 1U) * 0x10000000 & *(uint *)(this + 0x10)) >> 0x1c & DAT_019dc760 - 1U;
  local_4c = param_2;
  if (0 < num_flora_kinds) {
    iVar16 = num_flora_kinds + 1;
    iVar14 = 0;
    puVar15 = (ulong *)(flora_kinds + 0x98);
    iVar18 = 1;
    do {
      iVar17 = iVar18;
      if ((*puVar15 & 0x1000000) != 0) {
        local_44 = uVar11;
        fVar19 = (float)get_fauna_match(this,&local_48,(int *)&local_44,&local_4c);
        if (0.1 < fVar19) {
          iVar14 = iVar14 + 1;
        }
      }
      iVar18 = iVar17 + 1;
      puVar15 = puVar15 + 0x17;
      local_48 = iVar17;
    } while (iVar16 != iVar18);
    fVar23 = 0.0;
    local_48 = 0;
    fVar19 = 0.0;
    iVar18 = 1;
    do {
      iVar17 = iVar18;
      local_44 = uVar11;
      fVar20 = (float)get_fauna_match(this,&local_48,(int *)&local_44,&local_4c);
      if (0.0 <= fVar20) {
        fVar22 = 1.0;
        if (fVar20 <= 1.0) {
          fVar22 = fVar20;
        }
      }
      else {
        fVar22 = 0.0;
      }
      fVar19 = fVar22 + fVar19;
      iVar18 = iVar17 + 1;
      local_48 = iVar17;
    } while (iVar17 + 1 != iVar16);
    if ((0.0 < fVar19) && (0 < param_3)) {
      iVar16 = 0;
      if (iVar14 != 0) {
        if (iVar14 < 2) {
          fVar20 = fVar23;
        }
        else {
          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
          fVar20 = (float)(int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (long)iVar14);
          if (fVar20 < 0.0) goto LAB_00eeef18;
        }
        if (iVar6 < 1) goto LAB_00eeef18;
        iVar18 = 0;
        lVar10 = lVar7;
        iVar14 = 0;
        do {
          uVar3 = *(ulong *)(lVar10 + 0x98);
          if ((uVar3 & 0x1000000) != 0) {
            if (local_4c == 0) {
              uVar5 = uVar3 & 0x400000;
joined_r0x00eef5e0:
              if (uVar5 == 0) goto LAB_00eef47b;
            }
            else {
              if (local_4c != 1) {
                if (local_4c == 2) {
                  uVar5 = uVar3 & 0x80000;
                }
                else {
                  if (local_4c != 3) goto joined_r0x00eef4c3;
                  uVar5 = uVar3 & 0x2000000;
                }
                goto joined_r0x00eef5e0;
              }
              if ((uVar3 & 0x480000) != 0) goto LAB_00eef47b;
            }
joined_r0x00eef4c3:
            if (uVar11 == 2) {
              uVar3 = uVar3 & 8;
joined_r0x00eef4c8:
              if (uVar3 == 0) goto LAB_00eef47b;
            }
            else {
              if (uVar11 == 10) {
                uVar3 = uVar3 & 0x800;
                goto joined_r0x00eef4c8;
              }
              if (uVar11 == 4) {
                uVar3 = uVar3 & 0x10;
                goto joined_r0x00eef4c8;
              }
              if (uVar11 == 0xc) {
                uVar3 = uVar3 & 0x1000;
                goto joined_r0x00eef4c8;
              }
              if (uVar11 == 5) {
                uVar3 = uVar3 & 0x20;
                goto joined_r0x00eef4c8;
              }
              if (uVar11 == 0xd) {
                uVar3 = uVar3 & 0x2000;
                goto joined_r0x00eef4c8;
              }
              if (uVar11 == 3) {
LAB_00eef63f:
                uVar3 = uVar3 & 4;
                goto joined_r0x00eef4c8;
              }
              if (uVar11 == 0xb) {
                uVar3 = uVar3 & 0x400;
                goto joined_r0x00eef4c8;
              }
              if ((uVar11 & 7) == 7) goto LAB_00eef63f;
            }
            iVar18 = iVar18 + 1;
          }
LAB_00eef47b:
          if (fVar20 < (float)iVar18) goto LAB_00eef3c0;
          lVar10 = lVar10 + 0xb8;
          if (iVar14 + 1 == iVar6) goto LAB_00eef3c0;
          iVar14 = iVar14 + 1;
        } while( true );
      }
LAB_00eef290:
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      fVar20 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * fVar19;
      if ((0.0 < fVar20) && (0 < iVar6)) {
        lVar10 = lVar7;
        iVar14 = 0;
        fVar22 = fVar23;
        do {
          fVar21 = fVar23;
          if (local_4c == 0) {
            bVar4 = *(byte *)(lVar10 + 0x9a) & 0x40;
joined_r0x00eef2fa:
            if (bVar4 != 0) goto joined_r0x00eef2ff;
LAB_00eef348:
            fVar22 = fVar22 + fVar21;
          }
          else {
            if (local_4c == 1) {
              if ((*(ulong *)(lVar10 + 0x98) & 0x480000) != 0) goto LAB_00eef348;
            }
            else if (local_4c == 2) {
              if ((*(byte *)(lVar10 + 0x9a) & 8) == 0) goto LAB_00eef348;
            }
            else if (local_4c == 3) {
              bVar4 = *(byte *)(lVar10 + 0x9b) & 2;
              goto joined_r0x00eef2fa;
            }
joined_r0x00eef2ff:
            if (uVar11 == 2) {
              if ((*(byte *)(lVar10 + 0x98) & 8) != 0) {
                fVar21 = 1.0;
              }
              goto LAB_00eef348;
            }
            if (uVar11 == 10) {
              bVar4 = *(byte *)(lVar10 + 0x99) & 8;
joined_r0x00eef4fa:
              if (bVar4 == 0) goto LAB_00eef348;
            }
            else {
              if (uVar11 == 4) {
                bVar4 = *(byte *)(lVar10 + 0x98) & 0x10;
                goto joined_r0x00eef4fa;
              }
              if (uVar11 == 0xc) {
                bVar4 = *(byte *)(lVar10 + 0x99) & 0x10;
                goto joined_r0x00eef4fa;
              }
              if (uVar11 == 5) {
                bVar4 = *(byte *)(lVar10 + 0x98) & 0x20;
                goto joined_r0x00eef4fa;
              }
              if (uVar11 == 0xd) {
                bVar4 = *(byte *)(lVar10 + 0x99) & 0x20;
                goto joined_r0x00eef4fa;
              }
              if (uVar11 == 3) {
                if ((*(byte *)(lVar10 + 0x98) & 4) != 0) {
                  fVar21 = 1.0;
                }
                goto LAB_00eef348;
              }
              if (uVar11 == 0xb) {
                bVar4 = *(byte *)(lVar10 + 0x99) & 4;
                goto joined_r0x00eef4fa;
              }
            }
            fVar21 = 1.0;
            if (((uVar11 & 7) != 7) || (fVar21 = 1.0, (*(byte *)(lVar10 + 0x98) & 4) != 0))
            goto LAB_00eef348;
            fVar22 = fVar22 + 0.0;
          }
          if (fVar20 <= fVar22) goto LAB_00eef3c0;
          lVar10 = lVar10 + 0xb8;
          if (iVar14 + 1 == iVar6) goto LAB_00eef3c0;
          iVar14 = iVar14 + 1;
        } while( true );
      }
LAB_00eeef18:
      local_68 = 0;
      iVar14 = 0;
      goto LAB_00eeef28;
    }
  }
LAB_00eef1b1:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00eef3c0:
  if (iVar14 < 0) {
    iVar14 = 0;
  }
  local_68 = (long)iVar14 * 0xb8;
LAB_00eeef28:
  lVar13 = (long)*(int *)(param_1 + 0x14);
  uVar1 = vc_rand_seed * 0x343fd + 0x269ec3;
  lVar10 = lVar13 * 0x20;
  pPVar2 = param_1 + lVar10 + 0x24;
  uVar12 = uVar1 * 0x343fd + 0x269ec3;
  *(int *)(param_1 + lVar10 + 0x18) = iVar14;
  uVar8 = uVar12 * 0x343fd + 0x269ec3;
  uVar9 = uVar8 * 0x343fd + 0x269ec3;
  *(float *)pPVar2 = ((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10000.0;
  *(float *)(pPVar2 + 4) = ((float)((uVar12 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10000.0;
  uVar8 = uVar9 * 0x343fd + 0x269ec3;
  *(float *)(pPVar2 + 8) = ((float)((uVar1 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10000.0;
  local_68 = local_68 + lVar7;
  uVar3 = *(ulong *)(local_68 + 0x98);
  *(float *)(param_1 + lVar10 + 0x1c) =
       ((float)((uVar9 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 50.0 + 50.0;
  fVar20 = ((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.05 + 0.0;
  *(float *)(param_1 + lVar10 + 0x20) = fVar20;
  if ((uVar3 & 0x4000000) != 0) {
    if (0.0 <= *(float *)(local_68 + 0xa4)) {
      *(float *)(param_1 + lVar10 + 0x1c) = *(float *)(local_68 + 0xa4);
    }
    fVar20 = *(float *)(local_68 + 0xa8);
    if (fVar20 < 0.0) {
      fVar20 = *(float *)(param_1 + lVar13 * 0x20 + 0x20);
    }
    else {
      *(float *)(param_1 + lVar13 * 0x20 + 0x20) = fVar20;
    }
  }
  vc_rand_seed = uVar8 * 0x343fd + 0x269ec3;
  *(float *)(param_1 + (lVar13 + 1) * 0x20 + 0x14) =
       (fVar20 + 0.4) * ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 1.0) *
       ((float)(uVar3 >> 0x20 & 0xffff) / 1000.0) * 15.0 * (3.0 / ((float)param_3 + 2.0));
  if ((uVar3 & 0x80000) != 0) {
    *(float *)(param_1 + lVar13 * 0x20 + 0x1c) = *(float *)(param_1 + lVar13 * 0x20 + 0x1c) * 0.45;
    *(float *)(param_1 + lVar13 * 0x20 + 0x20) = *(float *)(param_1 + lVar13 * 0x20 + 0x20) - 0.11;
  }
  if (((local_4c == 0) || (local_4c == 3)) && (uVar11 - 10 < 3)) {
    *(float *)(param_1 + lVar13 * 0x20 + 0x20) = *(float *)(param_1 + lVar13 * 0x20 + 0x20) - 0.07;
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  iVar16 = iVar16 + 1;
  if (param_3 == iVar16) goto LAB_00eef1b1;
  goto LAB_00eef290;
}

