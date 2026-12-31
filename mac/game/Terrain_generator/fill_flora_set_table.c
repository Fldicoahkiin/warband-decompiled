// Terrain_generator::fill_flora_set_table(Placed_flora_set&, int, int)  macOS 0x10097e5ae

void FUN_10097e5ae(long param_1,long param_2,int param_3,int param_4)

{
  float *pfVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_44;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  
  *(undefined4 *)(param_2 + 0x14) = 0;
  local_34 = 0;
  if (0 < DAT_102826720) {
    uVar14 = *(uint *)(param_1 + 0x10) >> 0x1c;
    local_40 = 0;
    local_3c = param_3;
    do {
      if ((*(byte *)(DAT_102826718 + 0x9b + (long)local_34 * 0xb8) & 1) != 0) {
        local_38 = uVar14;
        fVar16 = (float)FUN_10097eb76(param_1,&local_34,&local_38,&local_3c);
        if (0.1 < fVar16) {
          local_40 = local_40 + 1;
        }
      }
      local_34 = local_34 + 1;
    } while (local_34 < DAT_102826720);
    local_34 = 0;
    if (0 < DAT_102826720) {
      local_44 = 0.0;
      do {
        local_38 = uVar14;
        fVar17 = (float)FUN_10097eb76(param_1,&local_34,&local_38,&local_3c);
        fVar16 = 0.0;
        if ((0.0 <= fVar17) && (fVar16 = fVar17, 1.0 < fVar17)) {
          fVar16 = 1.0;
        }
        local_44 = local_44 + fVar16;
        local_34 = local_34 + 1;
      } while (local_34 < DAT_102826720);
      if ((0.0 < local_44) && (0 < param_4)) {
        bVar15 = local_40 == 0;
        iVar12 = 0;
        iVar5 = DAT_102826720;
        do {
          if (bVar15) {
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            fVar16 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * local_44;
            iVar9 = 0;
            local_34 = 0;
            if ((0.0 < fVar16) && (0 < iVar5)) {
              fVar17 = 0.0;
              do {
                local_38 = uVar14;
                fVar18 = (float)FUN_10097eb76(param_1,&local_34,&local_38,&local_3c);
                fVar17 = fVar18 + fVar17;
                iVar9 = local_34 + 1;
                iVar5 = DAT_102826720;
                if (fVar16 <= fVar17) break;
                local_34 = iVar9;
              } while (iVar9 < DAT_102826720);
            }
            fVar16 = (float)(iVar9 + -1);
            if ((int)fVar16 < 0) {
              fVar16 = 0.0;
            }
          }
          else {
            iVar10 = 0;
            iVar9 = 0;
            if (1 < local_40) {
              DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
              iVar9 = (int)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)local_40);
            }
            local_34 = 0;
            if (0 < iVar5) {
              iVar13 = 0;
              do {
                if ((*(byte *)(DAT_102826718 + 0x9b + (long)local_34 * 0xb8) & 1) != 0) {
                  local_38 = uVar14;
                  fVar16 = (float)FUN_10097eb76(param_1,&local_34,&local_38,&local_3c);
                  iVar13 = iVar13 + (uint)(0.1 < fVar16);
                  iVar5 = DAT_102826720;
                }
                iVar10 = local_34 + 1;
              } while (((float)iVar13 <= (float)iVar9) && (local_34 = iVar10, iVar10 < iVar5));
            }
            fVar16 = (float)(iVar10 + -1);
            if ((int)fVar16 < 0) {
              fVar16 = 0.0;
            }
          }
          iVar9 = *(int *)(param_2 + 0x14);
          lVar11 = (long)iVar9 * 0x20;
          pfVar1 = (float *)(param_2 + 0x1c + lVar11);
          pfVar1[-1] = fVar16;
          uVar7 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          uVar6 = uVar7 * 0x343fd + 0x269ec3;
          uVar4 = uVar6 * 0x343fd + 0x269ec3;
          pfVar1[2] = ((float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10000.0;
          pfVar1[3] = ((float)((uVar6 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10000.0;
          pfVar1[4] = ((float)((uVar7 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10000.0;
          uVar4 = uVar4 * 0x343fd + 0x269ec3;
          fVar17 = ((float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 50.0 + 50.0;
          *pfVar1 = fVar17;
          uVar4 = uVar4 * 0x343fd + 0x269ec3;
          fVar18 = ((float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.05 + 0.0;
          pfVar1[1] = fVar18;
          lVar3 = DAT_102826718;
          lVar8 = (ulong)(uint)fVar16 * 0xb8;
          uVar2 = *(ulong *)(DAT_102826718 + 0x98 + lVar8);
          if ((uVar2 & 0x4000000) == 0) {
            fVar16 = fVar18;
          }
          else {
            fVar16 = *(float *)(DAT_102826718 + 0xa4 + lVar8);
            if (0.0 <= fVar16) {
              *pfVar1 = fVar16;
              fVar17 = fVar16;
            }
            fVar16 = *(float *)(lVar3 + 0xa8 + lVar8);
            if (0.0 <= fVar16) {
              pfVar1[1] = fVar16;
            }
            else {
              fVar16 = fVar18;
            }
          }
          DAT_1012c4b10 = uVar4 * 0x343fd + 0x269ec3;
          *(float *)(param_2 + 0x34 + lVar11) =
               ((float)(ushort)(uVar2 >> 0x20) / 1000.0) *
               ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 1.0) * (fVar16 + 0.4)
               * 15.0 * (3.0 / ((float)param_4 + 2.0));
          if ((uVar2 & 0x80000) != 0) {
            *pfVar1 = fVar17 * 0.45;
            fVar16 = fVar16 + -0.11;
            pfVar1[1] = fVar16;
          }
          if (((local_3c == 3) || (local_3c == 0)) && (uVar14 - 10 < 3)) {
            pfVar1[1] = fVar16 + -0.07;
          }
          *(int *)(param_2 + 0x14) = iVar9 + 1;
          iVar12 = iVar12 + 1;
          bVar15 = true;
        } while (iVar12 != param_4);
      }
    }
  }
  return;
}

