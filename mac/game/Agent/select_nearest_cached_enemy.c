// Agent::select_nearest_cached_enemy()  macOS 0x100a783aa

uint FUN_100a783aa(long param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  uint *puVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  lVar6 = (long)*(int *)(param_1 + 0x8fe0);
  if (lVar6 < 1) {
    uVar3 = 0xffffffff;
  }
  else {
    puVar5 = (uint *)(param_1 + 0x8c74);
    fVar7 = -100.0;
    uVar3 = 0xffffffff;
    do {
      uVar1 = *puVar5;
      lVar2 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar1 >> 4) * 8);
      lVar4 = (ulong)(uVar1 & 0xf) * 0x94a0;
      if (*(int *)(lVar2 + 0x34 + lVar4) == 1) {
        fVar10 = *(float *)(lVar2 + 0x48 + lVar4) - *(float *)(param_1 + 0x48);
        fVar8 = *(float *)(lVar2 + 0x44 + lVar4) - *(float *)(param_1 + 0x44);
        fVar9 = *(float *)(lVar2 + 0x4c + lVar4) - *(float *)(param_1 + 0x4c);
        fVar8 = 100.0 / (SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar8 * fVar8) + 0.5);
        if (100.0 <= fVar8) {
          fVar8 = 100.0;
        }
        fVar8 = (1.0 / ((float)*(int *)(lVar2 + 0x9070 + lVar4) + 7.0)) * fVar8;
        if (fVar7 < fVar8) {
          fVar7 = fVar8;
          uVar3 = uVar1;
        }
      }
      puVar5 = puVar5 + 0xe;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  return uVar3;
}

