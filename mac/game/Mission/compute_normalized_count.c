// Mission::compute_normalized_count(int)  macOS 0x100ae7fb4

int FUN_100ae7fb4(long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  piVar3 = (int *)(param_1 + 0xcc7c);
  lVar5 = 0;
  iVar4 = 0;
  do {
    if (0 < *(int *)(param_1 + 0xc64c + (long)param_2 * 0x40 + lVar5 * 4)) {
      iVar4 = iVar4 + *piVar3;
    }
    lVar5 = lVar5 + 1;
    piVar3 = piVar3 + 6;
  } while (lVar5 != 8);
  iVar2 = 0;
  if (((iVar4 != 0) && (uVar1 = *(uint *)(param_1 + 0xd0), -1 < (int)uVar1)) &&
     (lVar5 = (long)*(int *)(*(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar1 >> 4) * 8) + 0x980
                            + (ulong)(uVar1 & 0xf) * 0x94a0), -1 < lVar5)) {
    iVar2 = -*(int *)(param_1 + 0xd774);
    if (-1 < *(int *)((long)param_2 * 0x40 + param_1 + 0xc64c + lVar5 * 4)) {
      iVar2 = *(int *)(param_1 + 0xd774);
    }
    fVar8 = DAT_1014651c4 * 4.0;
    fVar6 = ((float)iVar2 + 15.0) / 15.0;
    fVar9 = 2.5;
    if (fVar6 <= 2.5) {
      fVar9 = fVar6;
    }
    fVar7 = (float)_floorf();
    iVar4 = (int)fVar7 +
            (uint)(0.5 < (float)iVar4 *
                         (1.0 / ((float)(-(uint)(fVar6 < 0.2) & 0x3e4ccccd |
                                        ~-(uint)(fVar6 < 0.2) & (uint)fVar9) * (fVar8 + 1.25))) -
                         fVar7);
    iVar2 = 1;
    if (0 < iVar4) {
      iVar2 = iVar4;
    }
  }
  return iVar2;
}

