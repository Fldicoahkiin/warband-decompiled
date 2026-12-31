// FUN_1008e36e4  macOS 0x1008e36e4

void FUN_1008e36e4(long param_1,long param_2,char param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  float fVar15;
  float fVar17;
  undefined8 uVar16;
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
  void *local_38;
  
  FUN_1008e3bc8(param_2);
  local_38 = *(void **)(param_2 + 0x388);
  if (local_38 == (void *)0x0) {
    local_38 = operator_new__(0x800);
    *(void **)(param_2 + 0x388) = local_38;
  }
  if (0 < *(int *)(param_2 + 0x390)) {
    puVar8 = (undefined8 *)((long)local_38 + 0x30);
    lVar9 = 0xb8;
    lVar10 = 1;
    lVar12 = 8;
    while( true ) {
      lVar14 = *(long *)(param_1 + 8);
      fVar19 = *(float *)(lVar14 + -0xa0 + lVar9);
      fVar15 = *(float *)(lVar14 + -0x90 + lVar9);
      fVar17 = *(float *)(lVar14 + -0xb0 + lVar9);
      fVar18 = *(float *)(lVar14 + -0xac + lVar9);
      fVar20 = *(float *)(lVar14 + -0x9c + lVar9);
      fVar25 = *(float *)(lVar14 + -0x8c + lVar9);
      uVar16 = *(undefined8 *)(lVar14 + -0x30 + lVar9);
      fVar26 = (float)uVar16;
      fVar27 = (float)((ulong)uVar16 >> 0x20);
      uVar16 = *(undefined8 *)(lVar14 + -0x20 + lVar9);
      fVar28 = (float)uVar16;
      fVar29 = (float)((ulong)uVar16 >> 0x20);
      uVar16 = *(undefined8 *)(lVar14 + -0x10 + lVar9);
      fVar30 = (float)uVar16;
      fVar31 = (float)((ulong)uVar16 >> 0x20);
      fVar21 = fVar15 * fVar30 + fVar19 * fVar28 + fVar17 * fVar26;
      fVar22 = fVar15 * fVar31 + fVar19 * fVar29 + fVar17 * fVar27;
      fVar3 = *(float *)(lVar14 + -0x28 + lVar9);
      fVar4 = *(float *)(lVar14 + -0x18 + lVar9);
      fVar5 = *(float *)(lVar14 + -8 + lVar9);
      fVar32 = fVar15 * fVar5 + fVar19 * fVar4 + fVar17 * fVar3;
      fVar23 = fVar25 * fVar30 + fVar20 * fVar28 + fVar18 * fVar26;
      fVar24 = fVar25 * fVar31 + fVar20 * fVar29 + fVar18 * fVar27;
      fVar19 = *(float *)(lVar14 + -0xa8 + lVar9);
      fVar15 = *(float *)(lVar14 + -0x98 + lVar9);
      fVar18 = fVar25 * fVar5 + fVar20 * fVar4 + fVar18 * fVar3;
      fVar17 = *(float *)(lVar14 + -0x88 + lVar9);
      fVar26 = fVar17 * fVar30 + fVar15 * fVar28 + fVar19 * fVar26;
      fVar27 = fVar17 * fVar31 + fVar15 * fVar29 + fVar19 * fVar27;
      fVar25 = fVar17 * fVar5 + fVar15 * fVar4 + fVar19 * fVar3;
      puVar8[-6] = CONCAT44(fVar22,fVar21);
      puVar8[-5] = (ulong)(uint)fVar32;
      puVar8[-4] = CONCAT44(fVar24,fVar23);
      puVar8[-3] = (ulong)(uint)fVar18;
      puVar8[-2] = CONCAT44(fVar27,fVar26);
      puVar8[-1] = (ulong)(uint)fVar25;
      uVar16 = *(undefined8 *)(*(long *)(param_1 + 8) + lVar9);
      puVar8[1] = *(undefined8 *)(*(long *)(param_1 + 8) + 8 + lVar9);
      *puVar8 = uVar16;
      lVar14 = *(long *)(*(long *)(param_1 + 0x10) + 0xc0);
      pfVar1 = (float *)(lVar14 + -8 + lVar12);
      fVar15 = -*pfVar1;
      fVar17 = -pfVar1[1];
      fVar19 = *(float *)(lVar14 + lVar12);
      fVar20 = -fVar19;
      *puVar8 = CONCAT44((float)((ulong)*puVar8 >> 0x20) +
                         fVar20 * fVar27 + fVar24 * fVar17 + fVar15 * fVar22,
                         (float)*puVar8 + fVar20 * fVar26 + fVar23 * fVar17 + fVar15 * fVar21);
      puVar8[1] = (ulong)(uint)(((fVar18 * fVar17 + fVar15 * fVar32) - fVar25 * fVar19) +
                               *(float *)(puVar8 + 1));
      *(undefined4 *)((long)puVar8 + -0x24) = 0;
      *(undefined4 *)((long)puVar8 + -0x14) = 0;
      *(undefined4 *)((long)puVar8 + -4) = 0;
      *(undefined4 *)((long)puVar8 + 0xc) = 0x3f800000;
      if (*(int *)(param_2 + 0x390) <= lVar10) break;
      puVar8 = puVar8 + 8;
      lVar9 = lVar9 + 0x248;
      lVar10 = lVar10 + 1;
      lVar12 = lVar12 + 0x10;
    }
  }
  lVar9 = *(long *)(param_2 + 0x150);
  if (-1 < *(int *)(*(long *)(lVar9 + 0x168) + 0xac)) {
    FUN_1008d8058(param_2);
    lVar9 = param_2;
    if (*(char *)(param_2 + 0x231) == '\0') {
      do {
        lVar9 = *(long *)(lVar9 + 0xb0);
      } while (*(char *)(lVar9 + 0x231) == '\0');
    }
    lVar10 = *(long *)(param_2 + 0x1b8);
    if (*(long *)(param_2 + 0x1c0) != lVar10) {
      uVar13 = 0;
      do {
        pfVar1 = (float *)(lVar10 + uVar13 * 0x48);
        pfVar2 = (float *)(*(long *)(param_2 + 0x1e8) + 0xc +
                          (ulong)*(ushort *)(pfVar1 + 0xe) * 0x18);
        lVar10 = *(long *)(param_2 + 0x1e8) + (ulong)*(ushort *)(pfVar1 + 0xe) * 0x18;
        lVar14 = uVar13 * 0x14 + *(long *)(lVar9 + 0x1d0);
        *(undefined8 *)(lVar10 + 0xc) = 0;
        *(undefined4 *)(lVar10 + 0x14) = 0;
        pfVar1[9] = 0.0;
        pfVar1[10] = 0.0;
        pfVar1[0xb] = 0.0;
        lVar12 = 0;
        do {
          fVar19 = 1e-05;
          if (1e-05 < *(float *)(lVar14 + lVar12 * 4)) {
            lVar11 = (long)*(char *)(lVar14 + 0x10 + lVar12) * 0x40;
            uVar16 = FUN_1008dcf8a((void *)((long)local_38 + lVar11),lVar10);
            fVar15 = *(float *)(lVar14 + lVar12 * 4);
            *pfVar2 = fVar15 * (float)uVar16 + *pfVar2;
            pfVar2[1] = (float)((ulong)uVar16 >> 0x20) * fVar15 + pfVar2[1];
            pfVar2[2] = fVar15 * fVar19 + pfVar2[2];
            fVar19 = *pfVar1;
            fVar15 = pfVar1[1];
            fVar17 = pfVar1[2];
            uVar16 = *(undefined8 *)((long)local_38 + lVar11);
            uVar6 = *(undefined8 *)((long)local_38 + lVar11 + 0x10);
            uVar7 = *(undefined8 *)((long)local_38 + lVar11 + 0x20);
            fVar18 = *(float *)((long)local_38 + lVar11 + 8);
            fVar20 = *(float *)((long)local_38 + lVar11 + 0x18);
            fVar25 = *(float *)((long)local_38 + lVar11 + 0x28);
            fVar3 = *(float *)(lVar14 + lVar12 * 4);
            pfVar1[9] = fVar3 * (fVar17 * (float)uVar7 +
                                fVar15 * (float)uVar6 + fVar19 * (float)uVar16) + pfVar1[9];
            pfVar1[10] = (fVar17 * (float)((ulong)uVar7 >> 0x20) +
                         fVar15 * (float)((ulong)uVar6 >> 0x20) +
                         fVar19 * (float)((ulong)uVar16 >> 0x20)) * fVar3 + pfVar1[10];
            pfVar1[0xb] = (fVar17 * fVar25 + fVar15 * fVar20 + fVar19 * fVar18) * fVar3 +
                          pfVar1[0xb];
          }
          lVar12 = lVar12 + 1;
        } while (lVar12 != 4);
        uVar13 = uVar13 + 1;
        lVar10 = *(long *)(param_2 + 0x1b8);
      } while (uVar13 < (ulong)((*(long *)(param_2 + 0x1c0) - lVar10 >> 3) * -0x71c71c71c71c71c7));
    }
    lVar9 = *(long *)(param_2 + 0x150);
    *(uint *)(lVar9 + 0xb0) = *(uint *)(lVar9 + 0xb0) | 0x800;
    *(undefined1 *)(param_2 + 0x2cc) = 1;
  }
  if ((param_3 == '\0') && (-1 < *(int *)(*(long *)(lVar9 + 0x168) + 0xac))) {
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

