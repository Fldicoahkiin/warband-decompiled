// rglScene::render(rglRender_context*, bool)  Windows 0x44c2d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0044c2d0(int param_1,int param_2,char param_3)

{
  uint *puVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  undefined4 *puVar18;
  bool bVar19;
  int *local_1f0 [2];
  float local_1e8;
  float local_1e4;
  float local_1e0;
  undefined4 uStack_1dc;
  float local_1d8;
  undefined8 local_1d4;
  float fStack_1cc;
  int *local_1c4;
  char local_1c0 [4];
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float afStack_1a8 [4];
  float fStack_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  float fStack_180;
  float fStack_170;
  undefined4 auStack_168 [12];
  float fStack_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  undefined4 auStack_128 [74];
  
  if (_DAT_00861978 <= 0.75) {
    uVar15 = 0x30;
    if (_DAT_00861978 <= 0.5) {
      uVar15 = 0x18;
    }
  }
  else {
    uVar15 = 0x40;
  }
  local_1d8 = *(float *)(param_1 + 0x94);
  dVar4 = (double)(int)local_1d8;
  dVar3 = (double)uVar15 * 1.5;
  if ((NAN(dVar3) || NAN(dVar4)) || dVar3 < dVar4 == (dVar3 == dVar4)) {
    if ((int)local_1d8 < (int)uVar15) {
      if ((int)(uVar15 / 2) <= (int)local_1d8) goto LAB_0044c375;
      fVar2 = *(float *)(param_1 + 0x98) * 1.05;
    }
    else {
      fVar2 = *(float *)(param_1 + 0x98) * 0.95;
    }
  }
  else {
    fVar2 = *(float *)(param_1 + 0x98) * 0.5;
  }
  *(float *)(param_1 + 0x98) = fVar2;
LAB_0044c375:
  local_1f0[0] = (int *)0x42800000;
  if (64.0 <= *(float *)(param_1 + 0x98)) {
    local_1f0[0] = (int *)0x471c4000;
    fVar2 = *(float *)(param_1 + 0x98);
    if (NAN(fVar2) || 40000.0 < fVar2 == (fVar2 == 40000.0)) {
      local_1f0[0] = *(int **)(param_1 + 0x98);
    }
  }
  uVar15 = 0;
  *(int **)(param_1 + 0x98) = local_1f0[0];
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(int *)(param_2 + 0x214) = param_1;
  *(undefined4 *)(param_2 + 0x1bc) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_2 + 0x1c0) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_2 + 0x1c4) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_2 + 0x1c8) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_2 + 0x1cc) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_2 + 0x1d0) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_2 + 0x1d4) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_2 + 0x1d8) = *(undefined4 *)(param_1 + 0x84);
  FUN_00417b70((char *)(param_2 + 0x78));
  FUN_0042f7f0(param_2);
  if (*(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec) >> 2 != 0) {
    do {
      FUN_0040a580();
      uVar15 = uVar15 + 1;
    } while (uVar15 < (uint)(*(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec) >> 2));
  }
  local_1c0[0] = '\0';
  if (*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2 != 0) {
    if (*(char *)(param_2 + 0x1fd) == '\0') {
      if (*(int *)(param_1 + 0x90) != 0) {
        piVar8 = *(int **)(param_1 + 0xc0);
        if (piVar8 < *(int **)(param_1 + 0xc4)) {
          do {
            iVar9 = *piVar8;
            piVar8 = piVar8 + 1;
            *(undefined1 *)(iVar9 + 0x134) = 1;
          } while (piVar8 < *(int **)(param_1 + 0xc4));
        }
        *(undefined1 *)(*(int *)(param_1 + 0x90) + 0x134) = 0;
      }
    }
    else {
      local_1c4 = *(int **)(param_1 + 0xc0);
      if (local_1c4 < *(int **)(param_1 + 0xc4)) {
        do {
          piVar17 = local_1c4;
          piVar8 = _DAT_00861a10;
          iVar9 = *local_1c4;
          local_1e8 = *(float *)(iVar9 + 0x88) - *(float *)(param_2 + 0x170);
          local_1e4 = *(float *)(iVar9 + 0x8c) - *(float *)(param_2 + 0x174);
          local_1e0 = *(float *)(iVar9 + 0x90) - *(float *)(param_2 + 0x178);
          fVar2 = local_1e0 * local_1e0 + local_1e8 * local_1e8 + local_1e4 * local_1e4;
          local_1f0[0] = _DAT_00861a10;
          local_1d8 = (float)_DAT_00861a10 * 0.75;
          *(bool *)(iVar9 + 0x134) = fVar2 < (float)_DAT_00861a10 * (float)_DAT_00861a10;
          iVar9 = *local_1c4;
          if (*(char *)(iVar9 + 0x134) != '\0') {
            local_1f0[0] = (int *)0xff;
            if (local_1d8 * local_1d8 < fVar2) {
              local_1f0[0] = (int *)((float)piVar8 - local_1d8);
              local_1d4 = (double)(float)local_1f0[0];
              FUN_00623ff0();
              local_1f0[0] = (int *)FUN_00624870();
              if (0xfe < (int)local_1f0[0]) {
                local_1f0[0] = (int *)0xff;
              }
            }
            uVar15 = 0;
            if (*(int *)(iVar9 + 0x10c) - *(int *)(iVar9 + 0x108) >> 2 != 0) {
              do {
                iVar9 = *(int *)(*(int *)(iVar9 + 0x108) + uVar15 * 4);
                *(undefined1 *)(iVar9 + 0x147) = 0;
                puVar1 = (uint *)(iVar9 + 0x144);
                *puVar1 = *puVar1 | (int)local_1f0[0] << 0x18;
                iVar9 = *piVar17;
                uVar15 = uVar15 + 1;
              } while (uVar15 < (uint)(*(int *)(iVar9 + 0x10c) - *(int *)(iVar9 + 0x108) >> 2));
            }
            iVar9 = *piVar17;
            if (*(int *)(iVar9 + 0xfc) - *(int *)(iVar9 + 0xf8) >> 2 != 0) {
              iVar16 = **(int **)(iVar9 + 0xf8);
              iVar13 = *(int *)(iVar16 + 0x9c) * 0x10;
              iVar9 = iVar13 + 0x48 + iVar16;
              iVar7 = *(int *)(iVar9 + 4);
              uVar15 = 0;
              if (*(int *)(iVar13 + 0x50 + iVar16) - iVar7 >> 2 != 0) {
                do {
                  iVar16 = *(int *)(iVar7 + uVar15 * 4);
                  *(undefined1 *)(iVar16 + 0x147) = 0;
                  puVar1 = (uint *)(iVar16 + 0x144);
                  *puVar1 = *puVar1 | (int)local_1f0[0] << 0x18;
                  iVar7 = *(int *)(iVar9 + 4);
                  uVar15 = uVar15 + 1;
                } while (uVar15 < (uint)(*(int *)(iVar9 + 8) - iVar7 >> 2));
                piVar17 = local_1c4;
              }
            }
          }
          local_1c4 = piVar17 + 1;
        } while (local_1c4 < *(int **)(param_1 + 0xc4));
      }
      if (*(int *)(param_1 + 0x90) != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x90) + 0x134) = 1;
      }
    }
  }
  piVar8 = *(int **)(param_1 + 0xa0);
  if (piVar8 < *(int **)(param_1 + 0xa4)) {
    do {
      iVar9 = *piVar8;
      if ((*(int *)(iVar9 + 0x150) != 0) && ((*(int *)(iVar9 + 0x13c) >> 4 & 0xfU) != 0)) {
        local_1e8 = *(float *)(iVar9 + 0x88) - *(float *)(param_1 + 0x344);
        local_1e4 = *(float *)(iVar9 + 0x8c) - *(float *)(param_1 + 0x348);
        local_1e0 = *(float *)(iVar9 + 0x90) - *(float *)(param_1 + 0x34c);
        local_1d8 = local_1e0 * local_1e0 + local_1e8 * local_1e8 + local_1e4 * local_1e4;
        fVar2 = (float)_DAT_00861a10 * 0.75 * (float)_DAT_00861a10 * 0.75;
        *(bool *)(*(int *)(iVar9 + 0x150) + 0x134) =
             (!NAN(fVar2) && !NAN(local_1d8)) && fVar2 < local_1d8 != (fVar2 == local_1d8);
        iVar9 = *piVar8;
        if (*(char *)(*(int *)(iVar9 + 0x150) + 0x134) == '\0') {
          *(undefined1 *)(iVar9 + 0x134) = 1;
        }
        else if ((float)_DAT_00861a10 * (float)_DAT_00861a10 <= local_1d8) {
          *(undefined1 *)(iVar9 + 0x134) = 0;
        }
        else {
          *(undefined1 *)(iVar9 + 0x134) = 1;
        }
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 < *(int **)(param_1 + 0xa4));
  }
  piVar8 = *(int **)(param_1 + 0xa0);
  if (piVar8 < *(int **)(param_1 + 0xa4)) {
    do {
      piVar17 = (int *)*piVar8;
      if ((char)piVar17[0x4d] != '\0') {
        if ((piVar17[0x4f] & 0x100U) == 0) {
          iVar9 = FUN_004448f0(piVar17 + 0x30,piVar17 + 0x16,piVar17 + 0x50);
          if (iVar9 != 0) {
            (**(code **)(*piVar17 + 0x2c))(param_1 + 0x344);
            (**(code **)(*(int *)*piVar8 + 0x28))(param_2,&local_1c4);
          }
        }
        else {
          (**(code **)(*piVar17 + 0x28))(param_2,local_1c0);
        }
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 < *(int **)(param_1 + 0xa4));
  }
  piVar8 = *(int **)(param_1 + 0xb0);
  if (piVar8 < *(int **)(param_1 + 0xb4)) {
    do {
      piVar17 = (int *)*piVar8;
      if (((char)piVar17[0x4d] != '\0') &&
         (iVar9 = FUN_004448f0(piVar17 + 0x30,piVar17 + 0x16,piVar17 + 0x50), iVar9 != 0)) {
        (**(code **)(*piVar17 + 0x2c))(param_1 + 0x344);
        (**(code **)(*(int *)*piVar8 + 0x28))(param_2,&local_1c4);
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 < *(int **)(param_1 + 0xb4));
  }
  local_1f0[0] = *(int **)(param_1 + 0x358);
  if (local_1f0[0] != *(int **)(param_1 + 0x35c)) {
    do {
      iVar9 = *local_1f0[0];
      iVar16 = 0;
      bVar19 = true;
      if (3 < *(int *)(param_2 + 0x7c)) {
        pfVar12 = (float *)(param_2 + 0x98);
        do {
          if (!bVar19) goto LAB_0044cb2b;
          fVar2 = *(float *)(iVar9 + 0x124) - pfVar12[-6];
          fVar5 = *(float *)(iVar9 + 0x128) - pfVar12[-5];
          local_1d4 = (double)CONCAT44(fVar5,fVar2);
          fStack_1cc = *(float *)(iVar9 + 300) - pfVar12[-4];
          local_1d8 = -*(float *)(iVar9 + 0x1ac);
          if (fStack_1cc * *pfVar12 + pfVar12[-2] * fVar2 + pfVar12[-1] * fVar5 < local_1d8)
          goto LAB_0044cb2b;
          fVar2 = *(float *)(iVar9 + 0x124) - pfVar12[2];
          fVar5 = *(float *)(iVar9 + 0x128) - pfVar12[3];
          local_1d4 = (double)CONCAT44(fVar5,fVar2);
          fStack_1cc = *(float *)(iVar9 + 300) - pfVar12[4];
          if (pfVar12[8] * fStack_1cc + pfVar12[6] * fVar2 + pfVar12[7] * fVar5 < local_1d8)
          goto LAB_0044cb2b;
          fVar2 = *(float *)(iVar9 + 0x124) - pfVar12[10];
          fVar5 = *(float *)(iVar9 + 0x128) - pfVar12[0xb];
          local_1d4 = (double)CONCAT44(fVar5,fVar2);
          fStack_1cc = *(float *)(iVar9 + 300) - pfVar12[0xc];
          if (pfVar12[0x10] * fStack_1cc + pfVar12[0xe] * fVar2 + pfVar12[0xf] * fVar5 < local_1d8)
          goto LAB_0044cb2b;
          fVar2 = *(float *)(iVar9 + 0x124) - pfVar12[0x12];
          fVar5 = *(float *)(iVar9 + 0x128) - pfVar12[0x13];
          local_1d4 = (double)CONCAT44(fVar5,fVar2);
          fStack_1cc = *(float *)(iVar9 + 300) - pfVar12[0x14];
          bVar19 = local_1d8 <=
                   pfVar12[0x18] * fStack_1cc + pfVar12[0x16] * fVar2 + pfVar12[0x17] * fVar5;
          iVar16 = iVar16 + 4;
          pfVar12 = pfVar12 + 0x20;
        } while (iVar16 < *(int *)(param_2 + 0x7c) + -3);
      }
      if (iVar16 < *(int *)(param_2 + 0x7c)) {
        pfVar12 = (float *)(iVar16 * 0x20 + 0x98 + param_2);
        do {
          if (!bVar19) goto LAB_0044cb2b;
          fVar2 = *(float *)(iVar9 + 0x124) - pfVar12[-6];
          fVar5 = *(float *)(iVar9 + 0x128) - pfVar12[-5];
          local_1d4 = (double)CONCAT44(fVar5,fVar2);
          fStack_1cc = *(float *)(iVar9 + 300) - pfVar12[-4];
          bVar19 = -*(float *)(iVar9 + 0x1ac) <=
                   fStack_1cc * *pfVar12 + pfVar12[-2] * fVar2 + pfVar12[-1] * fVar5;
          iVar16 = iVar16 + 1;
          pfVar12 = pfVar12 + 8;
        } while (iVar16 < *(int *)(param_2 + 0x7c));
      }
      if (bVar19) {
        FUN_00425c90(param_2);
      }
LAB_0044cb2b:
      local_1f0[0] = local_1f0[0] + 1;
    } while (local_1f0[0] != *(int **)(param_1 + 0x35c));
  }
  local_1f0[0] = (int *)0x0;
  if (*(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec) >> 2 != 0) {
    do {
      local_1e8 = 0.0;
      local_1e4 = 0.0;
      local_1e0 = 0.0;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xec) + (int)local_1f0[0] * 4) + 0x26c) = 1;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xec) + (int)local_1f0[0] * 4) + 0x294) = 1;
      puVar10 = (undefined4 *)FUN_00414630(afStack_1a8);
      piVar8 = local_1f0[0];
      puVar18 = auStack_168;
      for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar18 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar18 = puVar18 + 1;
      }
      fStack_134 = local_1e4;
      fStack_138 = local_1e8;
      fStack_130 = local_1e0;
      uStack_12c = uStack_1dc;
      FUN_00422b00(param_2,auStack_168);
      local_1f0[0] = (int *)((int)piVar8 + 1);
    } while (local_1f0[0] < (int *)(*(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec) >> 2));
  }
  if ((param_3 != '\0') && (local_1c0[0] != '\0')) {
    if (*(int *)(param_2 + 0x38) == 0) {
      iVar9 = FUN_00624936(0x2b0);
      if (iVar9 == 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = FUN_004198c0();
      }
      *(int *)(param_2 + 0x38) = iVar9;
      *(undefined4 *)(iVar9 + 0x1f8) = *(undefined4 *)(param_2 + 0x1f8);
      *(undefined4 *)(*(int *)(param_2 + 0x38) + 0x48) = 0;
      *(undefined4 *)(*(int *)(param_2 + 0x38) + 0x4c) = 0;
      *(undefined4 *)(*(int *)(param_2 + 0x38) + 0x50) = 0x100;
      *(undefined4 *)(*(int *)(param_2 + 0x38) + 0x54) = 0x100;
      *(undefined4 *)(*(int *)(param_2 + 0x38) + 0x58) = 0;
      *(undefined4 *)(*(int *)(param_2 + 0x38) + 0x5c) = 0x3f800000;
      *(undefined1 *)(*(int *)(param_2 + 0x38) + 0x1a1) = 1;
      *(undefined4 *)(*(int *)(param_2 + 0x38) + 0x1ac) = 0;
      *(undefined4 *)(*(int *)(param_2 + 0x38) + 0x1b0) = 0;
      *(undefined4 *)(*(int *)(param_2 + 0x38) + 0x1b4) = 0x3f800000;
      *(float *)(*(int *)(param_2 + 0x38) + 0x1b8) = -(fStack_1bc - 0.25);
      *(undefined4 *)(*(int *)(param_2 + 0x38) + 0x1dc) = *(undefined4 *)(param_2 + 0x1dc);
      iVar9 = *(int *)(param_2 + 0x38);
      puVar10 = (undefined4 *)(param_2 + 0x78);
      puVar18 = auStack_128;
      for (iVar16 = 0x4a; iVar16 != 0; iVar16 = iVar16 + -1) {
        *puVar18 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar18 = puVar18 + 1;
      }
      *(undefined1 *)(iVar9 + 0x1a9) = 1;
      *(undefined1 *)(*(int *)(param_2 + 0x38) + 0x1aa) = 0;
      puVar10 = auStack_128;
      puVar18 = (undefined4 *)(*(int *)(param_2 + 0x38) + 0x78);
      for (iVar9 = 0x4a; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar18 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar18 = puVar18 + 1;
      }
      cVar6 = '\x16';
      if ((DAT_008b8042 != '\0') || (DAT_008b8043 != '\0')) {
        cVar6 = (-(DAT_008b8043 != '\0') & 0x5cU) + 0x15;
      }
      iVar9 = FUN_00440ab0(0x100,0x100,cVar6,1,0,0);
      *(undefined4 *)(iVar9 + 0xac) = 0x300000;
      *(int *)(param_2 + 0x24) = iVar9;
      uVar11 = FUN_00441960(0x100,0x100,0x50,0);
      *(undefined4 *)(param_2 + 0x30) = uVar11;
      *(undefined4 *)(*(int *)(param_2 + 0x38) + 0x28) = uVar11;
    }
    if (*(char *)(*(int *)(param_2 + 0x24) + 0xa0) != '\0') {
      FUN_00419850();
      if (((DAT_008619a4 != 0) && (DAT_008b82a0 != 0)) && (*(int *)(DAT_008b82a0 + 0x1938c) != 0)) {
        (**(code **)(PTR_vftable_00861530 + 0x28))("RENDERING REFLECTIONS;");
      }
      puVar1 = (uint *)(*(int *)(param_2 + 0x38) + 0x1dc);
      *puVar1 = *puVar1 | 0x300;
      if ((*(uint *)(param_2 + 0x1dc) & 0x4000) != 0) {
        fStack_1bc = 0.0;
      }
      pfVar12 = (float *)(param_2 + 0x140);
      pfVar14 = afStack_1a8;
      for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
        *pfVar14 = *pfVar12;
        pfVar12 = pfVar12 + 1;
        pfVar14 = pfVar14 + 1;
      }
      fStack_170 = (fStack_1bc + fStack_1bc) - fStack_170;
      afStack_1a8[2] = -afStack_1a8[2];
      fStack_180 = -fStack_180;
      local_1e8 = -fStack_198;
      fStack_198 = local_1e8;
      local_1e4 = -fStack_194;
      uStack_18c = uStack_1dc;
      local_1e0 = --fStack_190;
      fStack_194 = local_1e4;
      fStack_190 = local_1e0;
      iVar9 = *(int *)(param_2 + 0x38);
      pfVar12 = afStack_1a8;
      pfVar14 = (float *)(iVar9 + 0x140);
      for (iVar16 = 0x10; iVar16 != 0; iVar16 = iVar16 + -1) {
        *pfVar14 = *pfVar12;
        pfVar12 = pfVar12 + 1;
        pfVar14 = pfVar14 + 1;
      }
      FUN_00417b70((char *)(iVar9 + 0x78));
      iVar9 = *(int *)(param_2 + 0x38);
      *(undefined4 *)(iVar9 + 0x1bc) = *(undefined4 *)(param_1 + 0x68);
      *(undefined4 *)(iVar9 + 0x1c0) = *(undefined4 *)(param_1 + 0x6c);
      *(undefined4 *)(iVar9 + 0x1c4) = *(undefined4 *)(param_1 + 0x70);
      *(undefined4 *)(iVar9 + 0x1c8) = *(undefined4 *)(param_1 + 0x74);
      iVar9 = *(int *)(param_2 + 0x38);
      *(undefined4 *)(iVar9 + 0x1cc) = *(undefined4 *)(param_1 + 0x78);
      *(undefined4 *)(iVar9 + 0x1d0) = *(undefined4 *)(param_1 + 0x7c);
      *(undefined4 *)(iVar9 + 0x1d4) = *(undefined4 *)(param_1 + 0x80);
      *(undefined4 *)(iVar9 + 0x1d8) = *(undefined4 *)(param_1 + 0x84);
      *(undefined4 *)(*(int *)(param_2 + 0x38) + 0x20) = *(undefined4 *)(param_2 + 0x24);
      *(undefined4 *)(*(int *)(param_2 + 0x38) + 0x28) = *(undefined4 *)(param_2 + 0x30);
      *(int *)(*(int *)(param_2 + 0x38) + 0x214) = param_1;
      *(int *)(*(int *)(param_2 + 0x38) + 0x200) = param_1 + 0xf8;
      FUN_00438bf0(param_1 + 0xd8);
      local_1f0[0] = (int *)((uint)local_1f0[0] & 0xffffff00);
      if (DAT_008619b8 == 0) {
        local_1c4 = *(int **)(param_1 + 0xa0);
        if (local_1c4 < *(int **)(param_1 + 0xa4)) {
          do {
            piVar8 = (int *)*local_1c4;
            fStack_1b8 = (float)piVar8[0x1e] * (float)piVar8[0x3a] +
                         (float)piVar8[0x38] * (float)piVar8[0x16] +
                         (float)piVar8[0x1a] * (float)piVar8[0x39] + (float)piVar8[0x22];
            fStack_1b4 = (float)piVar8[0x1f] * (float)piVar8[0x3a] +
                         (float)piVar8[0x17] * (float)piVar8[0x38] +
                         (float)piVar8[0x1b] * (float)piVar8[0x39] + (float)piVar8[0x23];
            fStack_1b0 = (float)piVar8[0x20] * (float)piVar8[0x3a] +
                         (float)piVar8[0x18] * (float)piVar8[0x38] +
                         (float)piVar8[0x1c] * (float)piVar8[0x39] + (float)piVar8[0x24];
            pfVar12 = (float *)(**(code **)(*piVar8 + 0x14))();
            piVar8 = local_1c4;
            iVar9 = *(int *)(*(int *)(param_2 + 0x38) + 0x7c);
            iVar16 = 0;
            bVar19 = true;
            if (3 < iVar9) {
              pfVar14 = (float *)(*(int *)(param_2 + 0x38) + 0x98);
              do {
                if (!bVar19) goto LAB_0044d29e;
                local_1e8 = fStack_1b8 - pfVar14[-6];
                local_1e4 = fStack_1b4 - pfVar14[-5];
                local_1e0 = fStack_1b0 - pfVar14[-4];
                local_1d8 = -*pfVar12;
                if (local_1e0 * *pfVar14 + pfVar14[-2] * local_1e8 + pfVar14[-1] * local_1e4 <
                    local_1d8) goto LAB_0044d29e;
                local_1e8 = fStack_1b8 - pfVar14[2];
                local_1e4 = fStack_1b4 - pfVar14[3];
                local_1e0 = fStack_1b0 - pfVar14[4];
                if (pfVar14[8] * local_1e0 + pfVar14[6] * local_1e8 + pfVar14[7] * local_1e4 <
                    local_1d8) goto LAB_0044d29e;
                local_1e8 = fStack_1b8 - pfVar14[10];
                local_1e4 = fStack_1b4 - pfVar14[0xb];
                local_1e0 = fStack_1b0 - pfVar14[0xc];
                if (pfVar14[0x10] * local_1e0 + pfVar14[0xe] * local_1e8 + pfVar14[0xf] * local_1e4
                    < local_1d8) goto LAB_0044d29e;
                local_1e8 = fStack_1b8 - pfVar14[0x12];
                local_1e4 = fStack_1b4 - pfVar14[0x13];
                local_1e0 = fStack_1b0 - pfVar14[0x14];
                bVar19 = local_1d8 <=
                         pfVar14[0x18] * local_1e0 +
                         pfVar14[0x16] * local_1e8 + pfVar14[0x17] * local_1e4;
                iVar16 = iVar16 + 4;
                pfVar14 = pfVar14 + 0x20;
              } while (iVar16 < iVar9 + -3);
            }
            if (iVar16 < iVar9) {
              pfVar14 = (float *)(iVar16 * 0x20 + 0x98 + *(int *)(param_2 + 0x38));
              do {
                if (!bVar19) goto LAB_0044d29e;
                local_1e8 = fStack_1b8 - pfVar14[-6];
                local_1e4 = fStack_1b4 - pfVar14[-5];
                local_1e0 = fStack_1b0 - pfVar14[-4];
                bVar19 = -*pfVar12 <=
                         local_1e0 * *pfVar14 + pfVar14[-2] * local_1e8 + pfVar14[-1] * local_1e4;
                iVar16 = iVar16 + 1;
                pfVar14 = pfVar14 + 8;
              } while (iVar16 < iVar9);
            }
            if (bVar19) {
              iVar9 = *(int *)(param_2 + 0x38);
              piVar17 = (int *)*local_1c4;
              local_1d4 = (double)((*(float *)(iVar9 + 0x1b4) * (float)piVar17[0x3a] +
                                   *(float *)(iVar9 + 0x1ac) * (float)piVar17[0x38] +
                                   *(float *)(iVar9 + 0x1b0) * (float)piVar17[0x39]) -
                                  *(float *)(iVar9 + 0x1b8));
              pfVar12 = (float *)(**(code **)(*piVar17 + 0x14))();
              if (-*pfVar12 < (float)local_1d4) {
                (**(code **)(*(int *)*piVar8 + 0x28))(*(undefined4 *)(param_2 + 0x38),local_1f0);
              }
            }
LAB_0044d29e:
            local_1c4 = local_1c4 + 1;
          } while (local_1c4 < *(int **)(param_1 + 0xa4));
        }
      }
      else if (*(int **)(param_1 + 0x88) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x88) + 0x28))(*(undefined4 *)(param_2 + 0x38),local_1f0);
        return;
      }
    }
  }
  return;
}

