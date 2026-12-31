// hkp3AxisSweep::hkp3AxisSweep(hkVector4f const&, hkVector4f const&, int)  macOS 0x10086feb0

void FUN_10086feb0(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3,int param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  void *pvVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  FUN_100888990(param_1,0,0x110,0x101b);
  *param_1 = &PTR_thunk_FUN_100870470_100dc8ea0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  *(undefined4 *)((long)param_1 + 0xbc) = 0x80000000;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  *(undefined4 *)((long)param_1 + 0xcc) = 0x80000000;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  *(undefined4 *)((long)param_1 + 0xdc) = 0x80000000;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0x8000000000000000;
  uVar4 = param_2[1];
  param_1[6] = *param_2;
  param_1[7] = uVar4;
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  uVar7 = param_3[3];
  *(undefined4 *)(param_1 + 8) = *param_3;
  *(undefined4 *)((long)param_1 + 0x44) = uVar5;
  *(undefined4 *)(param_1 + 9) = uVar6;
  *(undefined4 *)((long)param_1 + 0x4c) = uVar7;
  iVar15 = -1;
  for (param_4 = param_4 + (uint)(param_4 == 0); 0 < param_4; param_4 = param_4 >> 1) {
    iVar15 = iVar15 + 1;
  }
  puVar1 = param_1 + 0x16;
  iVar18 = 1 << ((byte)iVar15 & 0x1f);
  FUN_1007fb270(&DAT_103b87f60,puVar1,0xff,0x18);
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xe] = 0x3f8000003f800000;
  param_1[0xf] = 0x3f8000003f800000;
  fVar19 = 10.5;
  fVar22 = 10.0;
  fVar21 = 11.0;
  iVar12 = 0x17;
  do {
    fVar20 = (fVar19 + 1.0 + 0.0) * *(float *)(param_1 + 0xe);
    if (DAT_1012c0e80 <= fVar20) {
      fVar20 = DAT_1012c0e80;
    }
    if (0.0 < fVar20 && 0x5ff < ((uint)(fVar20 + 65536.0) & 0x7ffe00)) {
      fVar21 = fVar19;
      fVar19 = fVar22;
    }
    fVar22 = fVar19;
    fVar19 = (fVar22 + fVar21) * 0.5;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  *(float *)(param_1 + 0x20) = fVar19 + -11.0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  uVar13 = *(uint *)(param_1 + 0x17);
  if (uVar13 == (*(uint *)((long)param_1 + 0xbc) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,puVar1,0x18);
    uVar13 = *(uint *)(param_1 + 0x17);
  }
  lVar8 = (long)(int)uVar13;
  *(uint *)(param_1 + 0x17) = uVar13 + 1;
  lVar2 = param_1[0x16];
  *(undefined2 *)(lVar2 + 2 + lVar8 * 0x18) = 0;
  *(undefined2 *)(lVar2 + lVar8 * 0x18) = 0;
  *(undefined2 *)(lVar2 + 8 + lVar8 * 0x18) = 0;
  *(undefined8 *)(lVar2 + 0x10 + lVar8 * 0x18) = 0;
  iVar12 = iVar18 * 2 + 0x1fe;
  uVar13 = *(uint *)((long)param_1 + 0xcc) & 0x3fffffff;
  if ((int)uVar13 < iVar12) {
    iVar14 = uVar13 * 2;
    if (iVar14 < iVar12) {
      iVar14 = iVar12;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1 + 0x18,iVar14,4);
  }
  uVar13 = *(uint *)((long)param_1 + 0xdc) & 0x3fffffff;
  if (uVar13 < 0x200) {
    uVar13 = uVar13 * 2;
    uVar16 = 0x200;
    if (0x200 < uVar13) {
      uVar16 = uVar13;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1 + 0x1a,uVar16,4);
  }
  iVar18 = iVar18 + -1;
  uVar13 = *(uint *)((long)param_1 + 0xec) & 0x3fffffff;
  if (uVar13 < 0x200) {
    uVar13 = uVar13 * 2;
    uVar16 = 0x200;
    if (0x200 < uVar13) {
      uVar16 = uVar13;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1 + 0x1c,uVar16,4);
  }
  *(undefined4 *)(param_1[0x18] + (long)*(int *)(param_1 + 0x19) * 4) = 0;
  *(int *)(param_1 + 0x19) = *(int *)(param_1 + 0x19) + 1;
  *(undefined4 *)(param_1[0x1a] + (long)*(int *)(param_1 + 0x1b) * 4) = 0;
  *(int *)(param_1 + 0x1b) = *(int *)(param_1 + 0x1b) + 1;
  *(undefined4 *)(param_1[0x1c] + (long)*(int *)(param_1 + 0x1d) * 4) = 0;
  *(int *)(param_1 + 0x1d) = *(int *)(param_1 + 0x1d) + 1;
  *(int *)((long)param_1 + 0xf4) = iVar15;
  *(int *)(param_1 + 0x1e) = iVar18;
  param_1[0x1f] = 0;
  if (iVar18 != 0) {
    pvVar9 = _pthread_getspecific(DAT_103b88b88);
    lVar10 = FUN_1008060a0(*(undefined8 *)((long)pvVar9 + 0x58),iVar18 * 0x18);
    param_1[0x1f] = lVar10;
    if (0 < *(int *)(param_1 + 0x1e)) {
      iVar15 = 0;
      lVar17 = 0;
      while( true ) {
        *(undefined8 *)(lVar10 + 0x10 + lVar17) = 0;
        *(undefined8 *)(lVar10 + 8 + lVar17) = 0;
        *(undefined8 *)(lVar10 + lVar17) = 0;
        *(undefined4 *)(lVar10 + 0x14 + lVar17) = 0x80000000;
        iVar12 = *(int *)(param_1 + 0x17);
        iVar15 = iVar15 + 1;
        uVar16 = iVar15 << (0x10U - (char)*(undefined4 *)((long)param_1 + 0xf4) & 0x1f);
        *(short *)(lVar10 + lVar17) = (short)iVar12;
        *(short *)(lVar10 + 2 + lVar17) = (short)uVar16;
        uVar13 = *(uint *)(param_1 + 0x17);
        if (uVar13 == (*(uint *)((long)param_1 + 0xbc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,puVar1,0x18);
          uVar13 = *(uint *)(param_1 + 0x17);
        }
        lVar11 = (long)(int)uVar13;
        *(uint *)(param_1 + 0x17) = uVar13 + 1;
        lVar10 = param_1[0x16];
        *(undefined2 *)(lVar10 + 8 + lVar11 * 0x18) = *(undefined2 *)(param_1 + 0x19);
        uVar13 = iVar12 << 0x10;
        *(uint *)(param_1[0x18] + (long)*(int *)(param_1 + 0x19) * 4) = uVar16 & 0xffff | uVar13;
        iVar12 = *(int *)(param_1 + 0x19);
        *(int *)(param_1 + 0x19) = iVar12 + 1;
        *(short *)(lVar10 + 10 + lVar11 * 0x18) = (short)(iVar12 + 1);
        *(uint *)(param_1[0x18] + (long)*(int *)(param_1 + 0x19) * 4) = uVar16 & 0xfffe | uVar13 | 1
        ;
        *(int *)(param_1 + 0x19) = *(int *)(param_1 + 0x19) + 1;
        *(long *)(lVar10 + 0x10 + lVar11 * 0x18) = lVar17 + 1;
        *(undefined8 *)(lVar10 + lVar11 * 0x18) = 0x1000100000000;
        if (*(int *)(param_1 + 0x1e) <= iVar15) break;
        lVar17 = lVar17 + 0x18;
        lVar10 = param_1[0x1f];
      }
    }
  }
  puVar1 = (undefined8 *)(lVar2 + lVar8 * 0x18);
  puVar3 = (undefined8 *)param_1[0x16];
  puVar1[2] = puVar3[2];
  uVar4 = *puVar3;
  puVar1[1] = puVar3[1];
  *puVar1 = uVar4;
  *(undefined2 *)(lVar2 + 10 + lVar8 * 0x18) = *(undefined2 *)(param_1 + 0x19);
  *(undefined2 *)(lVar2 + 4 + lVar8 * 0x18) = *(undefined2 *)(param_1 + 0x1b);
  *(undefined2 *)(lVar2 + 6 + lVar8 * 0x18) = *(undefined2 *)(param_1 + 0x1d);
  *(undefined4 *)(param_1[0x18] + (long)*(int *)(param_1 + 0x19) * 4) = 0xfffd;
  *(int *)(param_1 + 0x19) = *(int *)(param_1 + 0x19) + 1;
  *(undefined4 *)(param_1[0x1a] + (long)*(int *)(param_1 + 0x1b) * 4) = 0xfffd;
  *(int *)(param_1 + 0x1b) = *(int *)(param_1 + 0x1b) + 1;
  *(undefined4 *)(param_1[0x1c] + (long)*(int *)(param_1 + 0x1d) * 4) = 0xfffd;
  *(int *)(param_1 + 0x1d) = *(int *)(param_1 + 0x1d) + 1;
  return;
}

