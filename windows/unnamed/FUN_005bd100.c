// FUN_005bd100  Windows 0x5bd100

undefined4 __fastcall FUN_005bd100(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  float fVar5;
  char cVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  float local_7c;
  int local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  uint local_50 [3];
  float local_44 [5];
  int local_30;
  float *local_2c;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  piVar7 = *(int **)(param_1 + 0x2c);
  pfVar15 = (float *)0x0;
  iVar10 = 0;
  if (piVar7 != (int *)0x0) {
    do {
      if (piVar7[5] != 0) {
        if (iVar10 < 4) {
          local_44[iVar10] = (float)piVar7;
        }
        iVar10 = iVar10 + 1;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
    local_78 = param_1;
    if (iVar10 == 3) {
      uVar8 = FUN_005badd0(local_44);
      return uVar8;
    }
    if (iVar10 == 4) {
      local_7c = *(float *)(param_1 + 0x4c);
      local_30 = 0;
      local_2c = (float *)0x0;
      local_28 = 0;
      fVar12 = local_44[0];
      if (local_7c != 0.0) {
        pfVar15 = (float *)0x0;
        do {
          fVar5 = local_7c;
          iVar10 = *(int *)((int)local_7c + 0x44);
          iVar13 = 0;
          if (0 < iVar10) {
            pfVar11 = (float *)((int)local_7c + 0x34);
            while( true ) {
              fVar1 = *pfVar11;
              if (fVar1 == fVar12) {
                iVar13 = iVar13 + 1;
              }
              if (fVar1 == local_44[1]) {
                iVar13 = iVar13 + 1;
              }
              if (fVar1 == local_44[2]) {
                iVar13 = iVar13 + 1;
              }
              if (fVar1 == local_44[3]) {
                iVar13 = iVar13 + 1;
              }
              pfVar11 = pfVar11 + 1;
              iVar10 = iVar10 + -1;
              if (iVar10 == 0) break;
              fVar12 = local_44[0];
            }
            if (0 < iVar13) {
              if (local_30 == 0) {
                uVar9 = 0;
              }
              else {
                uVar9 = local_28 - local_30 >> 2;
              }
              if ((uint)((int)pfVar15 - local_30 >> 2) < uVar9) {
                *pfVar15 = local_7c;
                local_2c = pfVar15 + 1;
                pfVar15 = local_2c;
              }
              else {
                FUN_00438900(pfVar15,1,&local_7c);
                pfVar15 = local_2c;
              }
            }
            if (2 < iVar13) {
              if (local_30 == 0) {
                return 0;
              }
              FUN_00624159(local_30);
              return 0;
            }
            fVar12 = local_44[0];
          }
          local_7c = *(float *)((int)fVar5 + 0x10);
        } while (local_7c != 0.0);
      }
      local_74 = 0.0;
      uVar9 = 0;
      uVar16 = (int)pfVar15 - local_30 >> 2;
      local_70 = 0.0;
      local_6c = 0.0;
      if (3 < (int)uVar16) {
        iVar10 = (uVar16 - 4 >> 2) + 1;
        uVar9 = iVar10 * 4;
        piVar7 = (int *)(local_30 + 8);
        do {
          iVar13 = piVar7[-2];
          iVar14 = piVar7[-1];
          iVar2 = *piVar7;
          iVar3 = piVar7[1];
          iVar10 = iVar10 + -1;
          local_74 = *(float *)(iVar3 + 0x28) +
                     *(float *)(iVar2 + 0x28) +
                     *(float *)(iVar14 + 0x28) + *(float *)(iVar13 + 0x28) + local_74;
          local_70 = *(float *)(iVar3 + 0x2c) +
                     *(float *)(iVar2 + 0x2c) +
                     *(float *)(iVar14 + 0x2c) + *(float *)(iVar13 + 0x2c) + local_70;
          local_6c = *(float *)(iVar3 + 0x30) +
                     *(float *)(iVar2 + 0x30) +
                     *(float *)(iVar14 + 0x30) + *(float *)(iVar13 + 0x30) + local_6c;
          piVar7 = piVar7 + 4;
        } while (iVar10 != 0);
      }
      for (; uVar9 < uVar16; uVar9 = uVar9 + 1) {
        iVar10 = *(int *)(local_30 + uVar9 * 4);
        local_74 = *(float *)(iVar10 + 0x28) + local_74;
        local_70 = *(float *)(iVar10 + 0x2c) + local_70;
        local_6c = *(float *)(iVar10 + 0x30) + local_6c;
      }
      local_7c = (float)(int)uVar16;
      if ((int)uVar16 < 0) {
        local_7c = local_7c + 4.2949673e+09;
      }
      local_74 = local_74 / local_7c;
      local_70 = local_70 / local_7c;
      local_6c = local_6c / local_7c;
      FUN_0040f340(&local_74);
      iVar10 = local_78;
      local_24 = *(float *)((int)local_44[1] + 4) - *(float *)((int)fVar12 + 4);
      local_50[1] = 0;
      local_20 = *(float *)((int)local_44[1] + 8) - *(float *)((int)fVar12 + 8);
      local_1c = *(float *)((int)local_44[1] + 0xc) - *(float *)((int)fVar12 + 0xc);
      local_18 = *(float *)((int)local_44[2] + 4) - *(float *)((int)fVar12 + 4);
      local_14 = *(float *)((int)local_44[2] + 8) - *(float *)((int)fVar12 + 8);
      local_10 = *(float *)((int)local_44[2] + 0xc) - *(float *)((int)fVar12 + 0xc);
      local_50[0] = 0;
      local_50[2] = 0;
      local_68 = *(float *)((int)local_44[3] + 4) - *(float *)((int)fVar12 + 4);
      local_64 = *(float *)((int)local_44[3] + 8) - *(float *)((int)fVar12 + 8);
      local_60 = *(float *)((int)local_44[3] + 0xc) - *(float *)((int)fVar12 + 0xc);
      fVar5 = (local_18 * local_20 - local_24 * local_14) * local_6c +
              (local_14 * local_1c - local_10 * local_20) * local_74 +
              (local_24 * local_10 - local_18 * local_1c) * local_70;
      bVar17 = fVar5 <= 0.0;
      if (bVar17) {
        local_50[1] = 1;
      }
      else {
        local_50[0] = 1;
      }
      local_50[1] = (uint)bVar17;
      local_50[0] = (uint)!bVar17;
      uVar9 = (uint)(0.0 < fVar5);
      bVar18 = (local_68 * local_14 - local_64 * local_18) * local_6c +
               (local_64 * local_10 - local_60 * local_14) * local_74 +
               (local_18 * local_60 - local_68 * local_10) * local_70 <= 0.0;
      if (bVar18) {
        local_50[2] = 1;
      }
      else {
        local_50[1] = bVar17 + 1;
      }
      local_50[2] = (uint)bVar18;
      local_5c = local_20 * local_60 - local_1c * local_64;
      local_58 = local_1c * local_68 - local_24 * local_60;
      local_54 = local_24 * local_64 - local_20 * local_68;
      local_7c = local_54 * local_6c + local_5c * local_74 + local_58 * local_70;
      if (local_7c <= 0.0) {
        uVar9 = uVar9 + 1;
        local_50[0] = uVar9;
      }
      else {
        local_50[2] = bVar18 + 1;
      }
      if (((uVar9 == 1) && (local_50[1] == 1)) && (local_50[2] == 1)) {
LAB_005bd661:
        if (local_30 != 0) {
          FUN_00624159(local_30);
        }
        return 0;
      }
      local_78 = *(int *)(local_78 + 0x50);
      cVar6 = '\x01';
      iVar13 = 0;
      do {
        if (*(int *)((int)local_50 + iVar13) == 1) {
          iVar14 = 0;
          do {
            if ((*(int *)((int)local_50 + iVar14) != 1) && (cVar6 != '\0')) {
              local_58 = *(float *)((int)local_44 + iVar13 + 4);
              local_54 = *(float *)((int)local_44 + iVar14 + 4);
              local_5c = fVar12;
              cVar6 = FUN_005badd0(&local_5c);
              if (cVar6 == '\0') {
                if (local_78 != *(int *)(iVar10 + 0x50)) {
                  for (iVar10 = *(int *)(local_78 + 0x10); iVar10 != 0;
                      iVar10 = *(int *)(iVar10 + 0x10)) {
                    FUN_00590db0(iVar10,1);
                    FUN_0040f890(iVar10);
                  }
                }
                goto LAB_005bd661;
              }
            }
            iVar14 = iVar14 + 4;
          } while (iVar14 < 0xc);
        }
        iVar13 = iVar13 + 4;
        if (0xb < iVar13) {
          if (cVar6 != '\0') {
            if ((local_50[0] != 1) && (local_44[1] = local_44[2], local_50[1] != 1)) {
              local_44[1] = local_44[3];
            }
            for (puVar4 = *(undefined4 **)(iVar10 + 0x3c);
                ((puVar4 != (undefined4 *)0x0 &&
                 (((float)puVar4[1] != fVar12 || ((float)puVar4[2] != local_44[1])))) &&
                (((float)puVar4[2] != fVar12 || ((float)puVar4[1] != local_44[1]))));
                puVar4 = (undefined4 *)*puVar4) {
            }
          }
          if (local_30 != 0) {
            FUN_00624159(local_30);
          }
          return 1;
        }
      } while( true );
    }
  }
  return 0;
}

