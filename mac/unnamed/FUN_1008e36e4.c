// FUN_1008e36e4  macOS 0x1008e36e4

void FUN_1008e36e4(long param_1,long param_2,char param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  two_doubles tVar33;
  void *local_38;
  
  FUN_1008e3bc8(param_2);
  local_38 = *(void **)(param_2 + 0x388);
  if (local_38 == (void *)0x0) {
    local_38 = operator_new__(0x800);
    *(void **)(param_2 + 0x388) = local_38;
  }
  if (0 < *(int *)(param_2 + 0x390)) {
    puVar11 = (undefined8 *)((long)local_38 + 0x30);
    lVar12 = 0xb8;
    lVar13 = 1;
    lVar15 = 8;
    while( true ) {
      lVar14 = *(long *)(param_1 + 8);
      fVar4 = *(float *)(lVar14 + -0xa0 + lVar12);
      fVar17 = *(float *)(lVar14 + -0x90 + lVar12);
      fVar18 = *(float *)(lVar14 + -0xb0 + lVar12);
      fVar19 = *(float *)(lVar14 + -0xac + lVar12);
      fVar20 = *(float *)(lVar14 + -0x9c + lVar12);
      fVar25 = *(float *)(lVar14 + -0x8c + lVar12);
      uVar8 = *(undefined8 *)(lVar14 + -0x30 + lVar12);
      fVar26 = (float)uVar8;
      fVar27 = (float)((ulong)uVar8 >> 0x20);
      uVar8 = *(undefined8 *)(lVar14 + -0x20 + lVar12);
      fVar28 = (float)uVar8;
      fVar29 = (float)((ulong)uVar8 >> 0x20);
      uVar8 = *(undefined8 *)(lVar14 + -0x10 + lVar12);
      fVar30 = (float)uVar8;
      fVar31 = (float)((ulong)uVar8 >> 0x20);
      fVar21 = fVar17 * fVar30 + fVar4 * fVar28 + fVar18 * fVar26;
      fVar22 = fVar17 * fVar31 + fVar4 * fVar29 + fVar18 * fVar27;
      fVar5 = *(float *)(lVar14 + -0x28 + lVar12);
      fVar6 = *(float *)(lVar14 + -0x18 + lVar12);
      fVar7 = *(float *)(lVar14 + -8 + lVar12);
      fVar32 = fVar17 * fVar7 + fVar4 * fVar6 + fVar18 * fVar5;
      fVar23 = fVar25 * fVar30 + fVar20 * fVar28 + fVar19 * fVar26;
      fVar24 = fVar25 * fVar31 + fVar20 * fVar29 + fVar19 * fVar27;
      fVar4 = *(float *)(lVar14 + -0xa8 + lVar12);
      fVar17 = *(float *)(lVar14 + -0x98 + lVar12);
      fVar19 = fVar25 * fVar7 + fVar20 * fVar6 + fVar19 * fVar5;
      fVar18 = *(float *)(lVar14 + -0x88 + lVar12);
      fVar26 = fVar18 * fVar30 + fVar17 * fVar28 + fVar4 * fVar26;
      fVar27 = fVar18 * fVar31 + fVar17 * fVar29 + fVar4 * fVar27;
      fVar25 = fVar18 * fVar7 + fVar17 * fVar6 + fVar4 * fVar5;
      puVar11[-6] = CONCAT44(fVar22,fVar21);
      puVar11[-5] = (ulong)(uint)fVar32;
      puVar11[-4] = CONCAT44(fVar24,fVar23);
      puVar11[-3] = (ulong)(uint)fVar19;
      puVar11[-2] = CONCAT44(fVar27,fVar26);
      puVar11[-1] = (ulong)(uint)fVar25;
      uVar8 = *(undefined8 *)(*(long *)(param_1 + 8) + lVar12);
      puVar11[1] = *(undefined8 *)(*(long *)(param_1 + 8) + 8 + lVar12);
      *puVar11 = uVar8;
      lVar14 = *(long *)(*(long *)(param_1 + 0x10) + 0xc0);
      pfVar2 = (float *)(lVar14 + -8 + lVar15);
      fVar17 = -*pfVar2;
      fVar18 = -pfVar2[1];
      fVar4 = *(float *)(lVar14 + lVar15);
      fVar20 = -fVar4;
      *puVar11 = CONCAT44((float)((ulong)*puVar11 >> 0x20) +
                          fVar20 * fVar27 + fVar24 * fVar18 + fVar17 * fVar22,
                          (float)*puVar11 + fVar20 * fVar26 + fVar23 * fVar18 + fVar17 * fVar21);
      puVar11[1] = (ulong)(uint)(((fVar19 * fVar18 + fVar17 * fVar32) - fVar25 * fVar4) +
                                *(float *)(puVar11 + 1));
      *(undefined4 *)((long)puVar11 + -0x24) = 0;
      *(undefined4 *)((long)puVar11 + -0x14) = 0;
      *(undefined4 *)((long)puVar11 + -4) = 0;
      *(undefined4 *)((long)puVar11 + 0xc) = 0x3f800000;
      if (*(int *)(param_2 + 0x390) <= lVar13) break;
      puVar11 = puVar11 + 8;
      lVar12 = lVar12 + 0x248;
      lVar13 = lVar13 + 1;
      lVar15 = lVar15 + 0x10;
    }
  }
  lVar12 = *(long *)(param_2 + 0x150);
  if (-1 < *(int *)(*(long *)(lVar12 + 0x168) + 0xac)) {
    FUN_1008d8058(param_2);
    lVar12 = param_2;
    if (*(char *)(param_2 + 0x231) == '\0') {
      do {
        lVar12 = *(long *)(lVar12 + 0xb0);
      } while (*(char *)(lVar12 + 0x231) == '\0');
    }
    lVar13 = *(long *)(param_2 + 0x1b8);
    if (*(long *)(param_2 + 0x1c0) != lVar13) {
      uVar16 = 0;
      do {
        pfVar2 = (float *)(lVar13 + uVar16 * 0x48);
        pfVar3 = (float *)(*(long *)(param_2 + 0x1e8) + 0xc +
                          (ulong)*(ushort *)(pfVar2 + 0xe) * 0x18);
        pfVar1 = (float *)(*(long *)(param_2 + 0x1e8) + (ulong)*(ushort *)(pfVar2 + 0xe) * 0x18);
        lVar15 = uVar16 * 0x14 + *(long *)(lVar12 + 0x1d0);
        pfVar1[3] = 0.0;
        pfVar1[4] = 0.0;
        pfVar1[5] = 0.0;
        pfVar2[9] = 0.0;
        pfVar2[10] = 0.0;
        pfVar2[0xb] = 0.0;
        lVar13 = 0;
        do {
          if (1e-05 < *(float *)(lVar15 + lVar13 * 4)) {
            lVar14 = (long)*(char *)(lVar15 + 0x10 + lVar13) * 0x40;
            tVar33 = FUN_1008dcf8a((undefined8 *)((long)local_38 + lVar14),pfVar1);
            fVar4 = *(float *)(lVar15 + lVar13 * 4);
            *pfVar3 = fVar4 * tVar33.low._0_4_ + *pfVar3;
            pfVar3[1] = tVar33.low._4_4_ * fVar4 + pfVar3[1];
            pfVar3[2] = fVar4 * tVar33.high._0_4_ + pfVar3[2];
            fVar4 = *pfVar2;
            fVar17 = pfVar2[1];
            fVar18 = pfVar2[2];
            uVar8 = *(undefined8 *)((long)local_38 + lVar14);
            uVar9 = *(undefined8 *)((long)local_38 + lVar14 + 0x10);
            uVar10 = *(undefined8 *)((long)local_38 + lVar14 + 0x20);
            fVar19 = *(float *)((long)local_38 + lVar14 + 8);
            fVar20 = *(float *)((long)local_38 + lVar14 + 0x18);
            fVar25 = *(float *)((long)local_38 + lVar14 + 0x28);
            fVar5 = *(float *)(lVar15 + lVar13 * 4);
            pfVar2[9] = fVar5 * (fVar18 * (float)uVar10 +
                                fVar17 * (float)uVar9 + fVar4 * (float)uVar8) + pfVar2[9];
            pfVar2[10] = (fVar18 * (float)((ulong)uVar10 >> 0x20) +
                         fVar17 * (float)((ulong)uVar9 >> 0x20) +
                         fVar4 * (float)((ulong)uVar8 >> 0x20)) * fVar5 + pfVar2[10];
            pfVar2[0xb] = (fVar18 * fVar25 + fVar17 * fVar20 + fVar4 * fVar19) * fVar5 + pfVar2[0xb]
            ;
          }
          lVar13 = lVar13 + 1;
        } while (lVar13 != 4);
        uVar16 = uVar16 + 1;
        lVar13 = *(long *)(param_2 + 0x1b8);
      } while (uVar16 < (ulong)((*(long *)(param_2 + 0x1c0) - lVar13 >> 3) * -0x71c71c71c71c71c7));
    }
    lVar12 = *(long *)(param_2 + 0x150);
    *(uint *)(lVar12 + 0xb0) = *(uint *)(lVar12 + 0xb0) | 0x800;
    *(undefined1 *)(param_2 + 0x2cc) = 1;
  }
  if ((param_3 == '\0') && (-1 < *(int *)(*(long *)(lVar12 + 0x168) + 0xac))) {
    if (*(int *)(param_2 + 0x2c4) == 1) {
      return;
    }
    *(undefined4 *)(param_2 + 0x2c4) = 1;
  }
  else {
    if (*(int *)(param_2 + 0x2c4) == 0) {
      return;
    }
    *(undefined4 *)(param_2 + 0x2c4) = 0;
  }
  *(undefined1 *)(param_2 + 0x3c9) = 0;
  return;
}

