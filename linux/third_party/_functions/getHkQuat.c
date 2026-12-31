// getHkQuat(hkQuaternionf&, rglMat3)  Linux 0xe5bde0

/* getHkQuat(hkQuaternionf&, rglMat3) */

void getHkQuat(float *param_1)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long in_FS_OFFSET;
  float fVar14;
  float fVar15;
  float fStack0000000000000008;
  float fStack000000000000000c;
  float in_stack_00000010;
  float fStack0000000000000018;
  float fStack000000000000001c;
  float in_stack_00000020;
  float fStack0000000000000028;
  float fStack000000000000002c;
  float in_stack_00000030;
  float local_68 [4];
  float local_58 [6];
  long local_40;
  
  local_68[0] = 1.4013e-45;
  local_68[1] = 2.8026e-45;
  local_68[2] = 0.0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  fVar14 = fStack0000000000000008 + fStack000000000000001c + in_stack_00000030;
  if (0.0 < fVar14) {
    fVar14 = fVar14 + 1.0;
    fVar15 = SQRT(fVar14);
    if (NAN(fVar15)) {
      fVar15 = sqrtf(fVar14);
    }
    fVar14 = fVar15 * 0.5;
    fVar15 = 0.5 / fVar15;
    local_58[0] = (in_stack_00000020 - fStack000000000000002c) * fVar15;
    local_58[1] = (fStack0000000000000028 - in_stack_00000010) * fVar15;
    local_58[2] = (fStack000000000000000c - fStack0000000000000018) * fVar15;
  }
  else {
    bVar1 = fStack0000000000000008 < fStack000000000000001c;
    uVar5 = (ulong)bVar1;
    iVar9 = (uint)bVar1 * 4;
    if (local_68[(ulong)(iVar9 + (uint)bVar1) + 0x1c] <= in_stack_00000030 &&
        in_stack_00000030 != local_68[(ulong)(iVar9 + (uint)bVar1) + 0x1c]) {
      lVar6 = 0x18;
      lVar10 = 0x24;
      lVar11 = 8;
      lVar12 = 0x20;
      lVar13 = 0x10;
      lVar3 = 4;
      lVar7 = 0x14;
      lVar4 = 0x28;
      lVar2 = 1;
      uVar5 = 2;
      lVar8 = 0;
      fVar14 = fStack0000000000000008;
    }
    else {
      lVar4 = (ulong)(iVar9 + (uint)bVar1) << 2;
      fVar14 = local_68[(int)(uint)bVar1];
      lVar8 = (long)(int)fVar14;
      fVar15 = local_68[lVar8];
      lVar2 = (long)(int)fVar15;
      lVar12 = (ulong)(uint)(iVar9 + (int)fVar14) << 2;
      lVar11 = (ulong)((uint)bVar1 + (int)fVar14 * 4) << 2;
      lVar3 = (ulong)(uint)((int)fVar14 * 4 + (int)fVar15) << 2;
      lVar10 = (ulong)(uint)(iVar9 + (int)fVar15) << 2;
      lVar7 = (ulong)(uint)((int)fVar15 * 5) << 2;
      lVar13 = (ulong)(uint)((int)fVar14 + (int)fVar15 * 4) << 2;
      lVar6 = (ulong)((uint)bVar1 + (int)fVar15 * 4) << 2;
      fVar14 = local_68[(ulong)(uint)((int)fVar14 * 5) + 0x1c];
    }
    fVar14 = (*(float *)((long)local_68 + lVar4 + 0x70) -
             (fVar14 + *(float *)((long)local_68 + lVar7 + 0x70))) + 1.0;
    fVar15 = SQRT(fVar14);
    if (NAN(fVar15)) {
      fVar15 = sqrtf(fVar14);
      lVar2 = (long)(int)lVar2;
    }
    local_58[uVar5] = fVar15 * 0.5;
    if (fVar15 != 0.0) {
      fVar15 = 0.5 / fVar15;
    }
    local_58[3] = (*(float *)((long)local_68 + lVar3 + 0x70) -
                  *(float *)((long)local_68 + lVar13 + 0x70)) * fVar15;
    local_58[lVar8] =
         (*(float *)((long)local_68 + lVar12 + 0x70) + *(float *)((long)local_68 + lVar11 + 0x70)) *
         fVar15;
    local_58[lVar2] =
         fVar15 * (*(float *)((long)local_68 + lVar10 + 0x70) +
                  *(float *)((long)local_68 + lVar6 + 0x70));
    fVar14 = local_58[3];
  }
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  *param_1 = local_58[0];
  param_1[1] = local_58[1];
  param_1[2] = local_58[2];
  param_1[3] = fVar14;
  if (local_40 != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

