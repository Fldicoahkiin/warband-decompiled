// Agent::update_entity_parameters()  macOS 0x100a844ee

void FUN_100a844ee(long param_1)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 local_9b8 [64];
  float local_978;
  float local_974;
  undefined4 local_970;
  undefined4 local_96c;
  float local_930;
  float local_92c;
  float local_928;
  undefined8 local_900;
  ulong local_8f8;
  undefined8 *local_8f0;
  undefined8 *local_8e8;
  undefined8 local_8e0;
  float local_8d8;
  float local_8d0;
  float fStack_8cc;
  float fStack_8c8;
  float local_8c0;
  float fStack_8bc;
  float fStack_8b8;
  undefined8 local_8b0;
  float local_8a8;
  long local_8a0;
  float local_898;
  float local_894;
  undefined8 *local_890;
  undefined8 local_888;
  undefined8 local_880;
  undefined8 local_878;
  undefined8 local_870;
  float local_868;
  undefined4 uStack_864;
  undefined8 local_860;
  float local_858;
  float fStack_854;
  float local_850;
  undefined4 uStack_84c;
  long local_840;
  undefined8 local_838;
  undefined8 local_830;
  undefined8 local_828;
  undefined8 local_820;
  undefined8 local_818;
  undefined8 local_810;
  undefined8 local_808 [250];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(long *)(param_1 + 0xa38) == 0) goto LAB_100a8508c;
  local_840 = param_1;
  if (*(int *)(param_1 + 0x93a0) == 0) {
    if (*(char *)(param_1 + 0x9368) == '\0') {
      uVar14 = ___sincosf_stret(*(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x74));
      lVar10 = local_840;
      fVar18 = (float)((ulong)uVar14 >> 0x20);
      fVar15 = fVar18 * 0.0 - (float)uVar14;
      pfVar1 = (float *)(local_840 + 0x88);
      *(ulong *)(local_840 + 0x98) = CONCAT44((float)uVar14 * 0.0 + fVar18,fVar15);
      *(undefined4 *)(local_840 + 0xa0) = 0;
      *(undefined8 *)(local_840 + 0xa8) = 0;
      *(undefined4 *)(local_840 + 0xb0) = 0x3f800000;
      if (*(int *)(local_840 + 0x34) != 1) {
        fVar16 = DAT_1012c2688 + *(float *)(local_840 + 0x2c8);
        *(float *)(local_840 + 0x2c8) = fVar16;
        fVar18 = 0.0;
        if ((fVar16 < 0.0) || (fVar18 = 1.0, 1.0 < fVar16)) {
          fVar16 = fVar18;
          *(float *)(local_840 + 0x2c8) = fVar16;
        }
        fVar20 = 0.0;
        fVar17 = fVar16 * *(float *)(*(long *)(local_840 + 0x370) + 0xd8) + (1.0 - fVar16);
        fVar18 = (1.0 - fVar16) * 0.0;
        uVar14 = *(undefined8 *)(*(long *)(local_840 + 0x370) + 0xd0);
        fVar19 = fVar18 + fVar16 * (float)uVar14;
        *(ulong *)(local_840 + 0xa8) =
             CONCAT44(fVar18 + fVar16 * (float)((ulong)uVar14 >> 0x20),fVar19);
        *(ulong *)(local_840 + 0xb0) = (ulong)(uint)fVar17;
        fVar18 = 0.65;
        if (0.65 <= fVar17) {
          fVar18 = fVar17;
        }
        *(float *)(local_840 + 0xb0) = fVar18;
        fVar16 = (float)*(undefined8 *)(local_840 + 0xac);
        fVar17 = (float)((ulong)*(undefined8 *)(local_840 + 0xac) >> 0x20);
        fVar18 = SQRT(fVar17 * fVar17 + fVar19 * fVar19 + fVar16 * fVar16);
        if (fVar18 <= 1e-10) {
          *(undefined4 *)(local_840 + 0xa8) = 0;
          fVar16 = 1.0;
          fVar17 = 0.0;
        }
        else {
          fVar18 = 1.0 / fVar18;
          fVar20 = fVar19 * fVar18;
          *(float *)(local_840 + 0xa8) = fVar20;
          fVar16 = fVar16 * fVar18;
          fVar17 = fVar17 * fVar18;
        }
        *(float *)(local_840 + 0xac) = fVar16;
        *(float *)(local_840 + 0xb0) = fVar17;
        fVar18 = (float)*(undefined8 *)(local_840 + 0x9c);
        fVar21 = (float)((ulong)*(undefined8 *)(local_840 + 0x9c) >> 0x20);
        fVar19 = fVar17 * fVar18 - fVar21 * fVar16;
        *(ulong *)(local_840 + 0x88) = CONCAT44(fVar20 * fVar21 - fVar15 * fVar17,fVar19);
        *(ulong *)(local_840 + 0x90) = CONCAT44(fVar17,fVar16 * fVar15 - fVar18 * fVar20);
        fVar18 = (float)*(undefined8 *)(local_840 + 0x8c);
        fVar15 = (float)((ulong)*(undefined8 *)(local_840 + 0x8c) >> 0x20);
        fVar16 = SQRT(fVar15 * fVar15 + fVar19 * fVar19 + fVar18 * fVar18);
        if (fVar16 <= 1e-10) {
          *pfVar1 = 0.0;
          fVar18 = 1.0;
          fVar15 = 0.0;
          fVar19 = 0.0;
        }
        else {
          fVar16 = 1.0 / fVar16;
          fVar19 = fVar19 * fVar16;
          *pfVar1 = fVar19;
          fVar18 = fVar18 * fVar16;
          fVar15 = fVar15 * fVar16;
        }
        *(float *)(local_840 + 0x8c) = fVar18;
        *(float *)(local_840 + 0x90) = fVar15;
        fVar16 = (float)*(undefined8 *)(local_840 + 0xac);
        fVar17 = (float)((ulong)*(undefined8 *)(local_840 + 0xac) >> 0x20);
        *(ulong *)(local_840 + 0x98) =
             CONCAT44(fVar19 * fVar17 - fVar20 * fVar15,fVar15 * fVar16 - fVar17 * fVar18);
        *(ulong *)(local_840 + 0xa0) = CONCAT44(fVar15,fVar18 * fVar20 - fVar16 * fVar19);
      }
      FUN_100994f1a(pfVar1);
      uVar14 = ___sincosf_stret(*(undefined4 *)(local_840 + 0x2a0));
      fVar16 = (float)((ulong)uVar14 >> 0x20);
      fVar19 = (float)*(undefined8 *)(local_840 + 0x88);
      fVar21 = (float)((ulong)*(undefined8 *)(local_840 + 0x88) >> 0x20);
      fVar18 = *(float *)(local_840 + 0x90);
      fVar15 = (float)uVar14;
      fVar20 = (float)*(undefined8 *)(local_840 + 0xa8);
      fVar17 = (float)((ulong)*(undefined8 *)(local_840 + 0xa8) >> 0x20);
      *(ulong *)(local_840 + 0x88) =
           CONCAT44(fVar16 * fVar21 - fVar15 * fVar17,fVar16 * fVar19 - fVar15 * fVar20);
      *(ulong *)(local_840 + 0x90) =
           CONCAT44(fVar16,fVar16 * fVar18 - fVar15 * *(float *)(local_840 + 0xb0));
      *(ulong *)(local_840 + 0xa8) =
           CONCAT44(fVar15 * fVar21 + fVar17 * fVar16,fVar15 * fVar19 + fVar20 * fVar16);
      *(ulong *)(local_840 + 0xb0) =
           CONCAT44(fVar16,fVar15 * fVar18 + fVar16 * *(float *)(local_840 + 0xb0));
      *(ulong *)(local_840 + 0xb8) =
           CONCAT44((float)((ulong)*(undefined8 *)(local_840 + 0x54) >> 0x20) +
                    (float)((ulong)*(undefined8 *)(local_840 + 0x2e4) >> 0x20) +
                    (float)((ulong)*(undefined8 *)(local_840 + 0x44) >> 0x20),
                    (float)*(undefined8 *)(local_840 + 0x54) +
                    (float)*(undefined8 *)(local_840 + 0x2e4) +
                    (float)*(undefined8 *)(local_840 + 0x44));
      *(ulong *)(local_840 + 0xc0) =
           (ulong)(uint)(*(float *)(local_840 + 0x4c) + *(float *)(local_840 + 0x2ec) +
                        *(float *)(local_840 + 0x5c));
      *(undefined8 *)(local_840 + 0x100) = *(undefined8 *)(lVar10 + 0xc0);
      *(undefined8 *)(local_840 + 0xf8) = *(undefined8 *)(lVar10 + 0xb8);
      *(undefined8 *)(local_840 + 0xf0) = *(undefined8 *)(lVar10 + 0xb0);
      *(undefined8 *)(local_840 + 0xe8) = *(undefined8 *)(lVar10 + 0xa8);
      *(undefined8 *)(local_840 + 0xe0) = *(undefined8 *)(lVar10 + 0xa0);
      *(undefined8 *)(local_840 + 0xd8) = *(undefined8 *)(lVar10 + 0x98);
      uVar14 = *(undefined8 *)pfVar1;
      *(undefined8 *)(local_840 + 0xd0) = *(undefined8 *)(lVar10 + 0x90);
      *(undefined8 *)(local_840 + 200) = uVar14;
      uVar4 = *(undefined4 *)(local_840 + 0x2c0);
      local_838 = CONCAT44(uVar4,uVar4);
      local_830 = CONCAT44(local_830._4_4_,uVar4);
      FUN_10090b17a(local_840 + 200);
      lVar10 = *(long *)(local_840 + 0xa38);
      *(undefined8 *)(lVar10 + 0xa0) = *(undefined8 *)(local_840 + 0x100);
      *(undefined8 *)(lVar10 + 0x98) = *(undefined8 *)(local_840 + 0xf8);
      *(undefined8 *)(lVar10 + 0x90) = *(undefined8 *)(local_840 + 0xf0);
      *(undefined8 *)(lVar10 + 0x88) = *(undefined8 *)(local_840 + 0xe8);
      *(undefined8 *)(lVar10 + 0x80) = *(undefined8 *)(local_840 + 0xe0);
      *(undefined8 *)(lVar10 + 0x78) = *(undefined8 *)(local_840 + 0xd8);
      uVar14 = *(undefined8 *)(local_840 + 200);
      *(undefined8 *)(lVar10 + 0x70) = *(undefined8 *)(local_840 + 0xd0);
      *(undefined8 *)(lVar10 + 0x68) = uVar14;
      param_1 = local_840;
    }
  }
  else {
    piVar7 = *(int **)(*(long *)(param_1 + 0xa38) + 0x338);
    if (0 < *piVar7) {
      local_8a0 = *(long *)(piVar7 + 4);
      local_8f0 = (undefined8 *)(param_1 + 0x88);
      local_8e8 = (undefined8 *)(param_1 + 200);
      puVar8 = local_808;
      lVar11 = 0x240;
      puVar13 = (undefined8 *)0x4;
      lVar10 = 0;
      do {
        if (lVar10 == 0) {
          FUN_1008044d0(*(long *)(*(long *)(piVar7 + 2) + 0x240) + 0x170,&local_888);
          lVar12 = local_840;
          puVar9 = local_8e8;
          if ((local_858 < -1e+06) || (1e+06 <= local_858)) {
            FUN_1008e045c(&DAT_10145cd20,"\nWarning: Invalid ragdoll status!");
            *(undefined4 *)(*(long *)(*(long *)(local_840 + 0xa38) + 0x338) + 0xa4) = 0;
            break;
          }
          local_8f0[7] = CONCAT44(uStack_84c,local_850);
          local_8f0[6] = CONCAT44(fStack_854,local_858);
          local_8f0[5] = local_860;
          local_8f0[4] = CONCAT44(uStack_864,local_868);
          local_8f0[3] = local_870;
          local_8f0[2] = local_878;
          local_8f0[1] = local_880;
          *local_8f0 = local_888;
          local_8e8[7] = CONCAT44(uStack_84c,local_850);
          local_8e8[6] = CONCAT44(fStack_854,local_858);
          local_8e8[5] = local_860;
          local_8e8[4] = CONCAT44(uStack_864,local_868);
          local_8e8[3] = local_870;
          local_8e8[2] = local_878;
          local_8e8[1] = local_880;
          *local_8e8 = local_888;
          local_930 = *(float *)(local_840 + 0x2c0);
          local_92c = local_930;
          local_928 = local_930;
          local_890 = puVar13;
          FUN_10090b17a(local_8e8,&local_930);
          lVar5 = *(long *)(lVar12 + 0xa38);
          *(undefined8 *)(lVar5 + 0xa0) = puVar9[7];
          *(undefined8 *)(lVar5 + 0x98) = puVar9[6];
          *(undefined8 *)(lVar5 + 0x90) = puVar9[5];
          *(undefined8 *)(lVar5 + 0x88) = puVar9[4];
          *(undefined8 *)(lVar5 + 0x80) = puVar9[3];
          *(undefined8 *)(lVar5 + 0x78) = puVar9[2];
          uVar14 = *puVar9;
          *(undefined8 *)(lVar5 + 0x70) = puVar9[1];
          *(undefined8 *)(lVar5 + 0x68) = uVar14;
          lVar5 = *(long *)(*(long *)(*(long *)(lVar12 + 0xa38) + 0x338) + 8);
          *(undefined8 *)(lVar5 + 0x48) = 0x3f800000;
          *(undefined4 *)(lVar5 + 0x50) = 0;
          *(undefined8 *)(lVar5 + 0x58) = 0x3f80000000000000;
          *(undefined4 *)(lVar5 + 0x60) = 0;
          *(undefined8 *)(lVar5 + 0x68) = 0;
          *(undefined4 *)(lVar5 + 0x70) = 0x3f800000;
          *(undefined8 *)(lVar5 + 0x78) = 0;
          *(undefined4 *)(lVar5 + 0x80) = 0;
          local_810 = local_860;
          local_818 = CONCAT44(uStack_864,local_868);
          local_820 = local_870;
          local_828 = local_878;
          local_830 = local_880;
          local_838 = local_888;
          puVar13 = local_890;
        }
        else {
          lVar12 = *(long *)(*(long *)(piVar7 + 2) + lVar11);
          if (lVar12 == 0) {
            FUN_1008e1484(&local_888,
                          local_808 +
                          (long)*(int *)(*(long *)(local_8a0 + 0xb8) + (long)puVar13) * 8 + -6,
                          *(long *)(piVar7 + 2) + -0x1f8 + lVar11);
            puVar8[1] = CONCAT44(uStack_84c,local_850);
            *puVar8 = CONCAT44(fStack_854,local_858);
            puVar8[-1] = local_860;
            puVar8[-2] = CONCAT44(uStack_864,local_868);
            puVar8[-3] = local_870;
            puVar8[-4] = local_878;
            puVar8[-5] = local_880;
            puVar8[-6] = local_888;
            lVar12 = local_840;
          }
          else {
            FUN_1008044d0(lVar12 + 0x170,&local_888);
            puVar9 = puVar8 + -6;
            puVar8[1] = CONCAT44(uStack_84c,local_850);
            *puVar8 = CONCAT44(fStack_854,local_858);
            puVar8[-1] = local_860;
            puVar8[-2] = CONCAT44(uStack_864,local_868);
            puVar8[-3] = local_870;
            puVar8[-4] = local_878;
            puVar8[-5] = local_880;
            puVar8[-6] = local_888;
            iVar2 = *(int *)(local_840 + 0x2c);
            if (iVar2 == 0) {
              if (((uint)lVar10 < 0x10) && ((0x8500U >> ((uint)lVar10 & 0x1f) & 1) != 0))
              goto LAB_100a84936;
            }
            else if ((lVar10 == 2) && (iVar2 == 1)) {
LAB_100a84936:
              fVar18 = 0.4;
              if (iVar2 != 1) {
                fVar18 = *(float *)(&DAT_100b4d6c8 + (ulong)(lVar10 == 8) * 4);
              }
              if ((((*(char *)(local_840 + 0x93c0) == '\0') &&
                   (*(char *)(local_840 + 0x93d4) == '\0')) &&
                  (*(float *)(local_840 + 0x93bc) - *(float *)(puVar8 + 1) < 0.0)) &&
                 (local_898 = fVar18, local_894 = *(float *)(puVar8 + 1), local_890 = puVar9,
                 FUN_1009a86dc(*DAT_1018450c8,puVar8,&local_930,&local_888), puVar9 = local_890,
                 local_894 - local_930 < local_898)) {
                DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                local_868 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 +
                            0.8;
                local_888 = 0;
                local_880 = 0xffffffff;
                uStack_864 = 0;
                local_878 = *(undefined8 *)(*(long *)(local_840 + 0xa38) + 0x98);
                local_870 = *(undefined8 *)(*(long *)(local_840 + 0xa38) + 0xa0);
                local_930 = 0.0;
                if (DAT_101465228 == 0) {
                  FUN_100a451c0(DAT_102826394,&local_888,&local_930);
                }
                *(undefined1 *)(local_840 + 0x93d4) = 1;
                puVar9 = local_890;
              }
              *(undefined4 *)(local_840 + 0x93bc) = *(undefined4 *)(puVar8 + 1);
            }
            FUN_100a19fe2(&local_888,
                          local_808 +
                          (long)*(int *)(*(long *)(local_8a0 + 0xb8) + (long)puVar13) * 8 + -6,
                          puVar9);
            lVar12 = *(long *)(*(long *)(*(long *)(local_840 + 0xa38) + 0x338) + 8);
            *(ulong *)(lVar12 + -0x1c0 + lVar11) = CONCAT44(uStack_84c,local_850);
            *(ulong *)(lVar12 + -0x1c8 + lVar11) = CONCAT44(fStack_854,local_858);
            *(undefined8 *)(lVar12 + -0x1d0 + lVar11) = local_860;
            *(ulong *)(lVar12 + -0x1d8 + lVar11) = CONCAT44(uStack_864,local_868);
            *(undefined8 *)(lVar12 + -0x1e0 + lVar11) = local_870;
            *(undefined8 *)(lVar12 + -0x1e8 + lVar11) = local_878;
            *(undefined8 *)(lVar12 + -0x1f0 + lVar11) = local_880;
            *(undefined8 *)(lVar12 + -0x1f8 + lVar11) = local_888;
            lVar12 = local_840;
          }
        }
        lVar10 = lVar10 + 1;
        piVar7 = *(int **)(*(long *)(lVar12 + 0xa38) + 0x338);
        puVar8 = puVar8 + 8;
        lVar11 = lVar11 + 0x248;
        puVar13 = puVar13 + 0x38;
      } while (lVar10 < *piVar7);
    }
    FUN_100a859a6();
    uVar3 = *(uint *)(local_840 + 0x936c);
    param_1 = local_840;
    if (-1 < (int)uVar3) {
      if ((int)uVar3 < *(int *)((long)DAT_1018450c8 + 0xc)) {
        lVar10 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar3 >> 4) * 8);
        lVar11 = (ulong)(uVar3 & 0xf) * 0x94a0;
        if ((*(int *)(lVar10 + 8 + lVar11) != 0) &&
           (lVar12 = *(long *)(lVar10 + 0xa38 + lVar11), lVar12 != 0)) {
          if ((*(int *)(lVar10 + 0x34 + lVar11) != 1) &&
             (lVar5 = *(long *)(local_840 + 0x9370), *(int *)(lVar5 + 0x4c) != 10)) {
            *(undefined4 *)(lVar5 + 0x4c) = 10;
            FUN_1007bcfa0(DAT_1014b3828,lVar5,0,1);
            lVar12 = *(long *)(lVar10 + 0xa38 + lVar11);
          }
          FUN_1008e1484(&local_8e0,lVar10 + 200 + lVar11,
                        *(long *)(*(long *)(lVar12 + 0x338) + 8) + 0x88);
          param_1 = local_840;
          fVar18 = SQRT(local_8d8 * local_8d8 +
                        local_8e0._4_4_ * local_8e0._4_4_ + (float)local_8e0 * (float)local_8e0);
          if (fVar18 <= 1e-10) {
            local_8e0 = 0x3f80000000000000;
            local_8d8 = 0.0;
          }
          else {
            fVar18 = 1.0 / fVar18;
            local_8e0 = CONCAT44(local_8e0._4_4_ * fVar18,(float)local_8e0 * fVar18);
            local_8d8 = local_8d8 * fVar18;
          }
          fVar18 = SQRT(fStack_8c8 * fStack_8c8 + local_8d0 * local_8d0 + fStack_8cc * fStack_8cc);
          if (fVar18 <= 1e-10) {
            local_8d0 = 0.0;
            fStack_8cc = 1.0;
            fStack_8c8 = 0.0;
          }
          else {
            fVar18 = 1.0 / fVar18;
            local_8d0 = local_8d0 * fVar18;
            fStack_8cc = fStack_8cc * fVar18;
            fStack_8c8 = fStack_8c8 * fVar18;
          }
          fVar18 = SQRT(fStack_8b8 * fStack_8b8 + local_8c0 * local_8c0 + fStack_8bc * fStack_8bc);
          if (fVar18 <= 1e-10) {
            local_8c0 = 0.0;
            fStack_8bc = 1.0;
            fStack_8b8 = 0.0;
          }
          else {
            fVar18 = 1.0 / fVar18;
            local_8c0 = local_8c0 * fVar18;
            fStack_8bc = fStack_8bc * fVar18;
            fStack_8b8 = fStack_8b8 * fVar18;
          }
          FUN_1008044d0(*(long *)(local_840 + 0x9370) + 0x170,&local_888);
          FUN_100804570(local_9b8,&local_8e0);
          FUN_1007ab920(*(undefined8 *)(param_1 + 0x9370),local_9b8);
          FUN_1008044d0(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8) +
                                 0x240) + 0x170,&local_930);
          if ((float)local_8f8 - local_850 <= 0.0) {
            if (*(char *)(param_1 + 0x93c1) != '\0') {
              *(undefined1 *)(param_1 + 0x93c1) = 0;
              lVar10 = *(long *)(param_1 + 0xa38);
              piVar7 = *(int **)(lVar10 + 0x338);
              if (0 < *piVar7) {
                pfVar1 = (float *)(*(long *)(DAT_1018450c8[5] +
                                            (ulong)(*(uint *)(param_1 + 0x936c) >> 4) * 8) + 0x91f0
                                  + (ulong)(*(uint *)(param_1 + 0x936c) & 0xf) * 0x94a0);
                lVar11 = 0;
                lVar12 = 0x240;
                do {
                  lVar5 = *(long *)(*(long *)(piVar7 + 2) + lVar12);
                  if (lVar5 != 0) {
                    local_970 = *(undefined4 *)(lVar5 + 0x238);
                    local_96c = *(undefined4 *)(lVar5 + 0x23c);
                    local_978 = *(float *)(lVar5 + 0x230) + *pfVar1;
                    local_974 = *(float *)(lVar5 + 0x234) + pfVar1[1];
                    FUN_1007c2f90(lVar5);
                    (**(code **)(*(long *)(lVar5 + 0x150) + 0xa0))(lVar5 + 0x150,&local_978);
                    lVar10 = *(long *)(local_840 + 0xa38);
                    param_1 = local_840;
                  }
                  lVar11 = lVar11 + 1;
                  piVar7 = *(int **)(lVar10 + 0x338);
                  lVar12 = lVar12 + 0x248;
                } while (lVar11 < *piVar7);
              }
            }
          }
          else {
            lVar10 = *(long *)(param_1 + 0xa38);
            piVar7 = *(int **)(lVar10 + 0x338);
            if (0 < *piVar7) {
              lVar12 = 0;
              lVar11 = 0x240;
              do {
                lVar5 = *(long *)(*(long *)(piVar7 + 2) + lVar11);
                if (lVar5 != 0) {
                  FUN_1008044d0(lVar5 + 0x170,&local_930);
                  local_900 = CONCAT44(((float)((ulong)local_8b0 >> 0x20) +
                                       (float)((ulong)local_900 >> 0x20)) - fStack_854,
                                       ((float)local_8b0 + (float)local_900) - local_858);
                  local_8f8 = (ulong)(uint)(((float)local_8f8 + local_8a8) - local_850);
                  FUN_100804570(&local_978,&local_930);
                  FUN_1007ab920(lVar5,&local_978);
                  lVar10 = *(long *)(local_840 + 0xa38);
                  param_1 = local_840;
                }
                lVar12 = lVar12 + 1;
                piVar7 = *(int **)(lVar10 + 0x338);
                lVar11 = lVar11 + 0x248;
              } while (lVar12 < *piVar7);
            }
          }
          goto LAB_100a84f5a;
        }
      }
      lVar10 = *(long *)(local_840 + 0xa38);
      piVar7 = *(int **)(lVar10 + 0x338);
      if (0 < *piVar7) {
        lVar12 = 0;
        lVar11 = 0x240;
        do {
          lVar5 = *(long *)(*(long *)(piVar7 + 2) + lVar11);
          if (lVar5 != 0) {
            local_880 = *(undefined8 *)(lVar5 + 0x238);
            local_888 = CONCAT44(*(float *)(lVar5 + 0x234) + *(float *)(param_1 + 0x93c8),
                                 *(float *)(lVar5 + 0x230) + *(float *)(param_1 + 0x93c4));
            FUN_1007c2f90(lVar5);
            (**(code **)(*(long *)(lVar5 + 0x150) + 0xa0))(lVar5 + 0x150,&local_888);
            lVar10 = *(long *)(local_840 + 0xa38);
            param_1 = local_840;
          }
          lVar12 = lVar12 + 1;
          piVar7 = *(int **)(lVar10 + 0x338);
          lVar11 = lVar11 + 0x248;
        } while (lVar12 < *piVar7);
      }
    }
LAB_100a84f5a:
    *(undefined1 *)(param_1 + 0x93c0) = 0;
  }
  FUN_100a86016(param_1,*(undefined8 *)(*(long *)(param_1 + 0xa38) + 0xa8));
  lVar10 = local_840;
  if (*(int *)(local_840 + 0x120) < 0) {
    plVar6 = *(long **)(local_840 + 0xa38);
    if (*(int *)(local_840 + 0x9364) == 3) {
      (**(code **)(*plVar6 + 0xa8))(plVar6,0);
    }
    else {
      (**(code **)(*plVar6 + 0xa8))(plVar6,2);
      if (*(int *)(lVar10 + 0x124) == -1) {
        *(undefined4 *)(*(long *)(lVar10 + 0xa38) + 0x30c) = 0xffffffff;
      }
    }
  }
  else {
    (**(code **)(**(long **)(local_840 + 0xa38) + 0xa8))(*(long **)(local_840 + 0xa38),0);
    lVar11 = *(long *)(*(long *)(DAT_1018450c8[5] + (ulong)(*(uint *)(local_840 + 0x120) >> 4) * 8)
                       + 0xa38 + (ulong)(*(uint *)(local_840 + 0x120) & 0xf) * 0x94a0);
    lVar10 = local_840;
    if (lVar11 != 0) {
      *(undefined4 *)(lVar11 + 0x30c) = *(undefined4 *)(*(long *)(local_840 + 0xa38) + 0x10);
    }
  }
  if (*(long *)(lVar10 + 0x948) != 0) {
    *(undefined4 *)(*(long *)(lVar10 + 0x948) + 0x108) = 0;
  }
  lVar11 = *(long *)(lVar10 + 0x940);
  if (((lVar11 != 0) && (*(undefined4 *)(lVar11 + 0x108) = 0, DAT_10146519c != 0)) &&
     ((*(char *)(lVar10 + 0x950) != '\0' &&
      ((*(int *)(lVar10 + 0xc) != *(int *)(DAT_1018450c8 + 0x1a) && (*(int *)(lVar10 + 0x34) == 1)))
      ))) {
    *(undefined4 *)(lVar11 + 0x108) = 1;
    FUN_100a861cc();
  }
LAB_100a8508c:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

