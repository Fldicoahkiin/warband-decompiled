// Agent::get_immediate_enemy() const  macOS 0x100a829b2

uint FUN_100a829b2(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_34;
  
  lVar5 = DAT_1018450c8;
  iVar2 = *(int *)(DAT_1018450c8 + 8);
  if (iVar2 < 1) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar8 >> 4) * 8) + 8 +
                  (ulong)(uVar8 & 0xf) * 0x94a0) != 0) break;
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < iVar2);
  }
  uVar7 = 0xffffffff;
  if ((int)uVar8 < iVar2) {
    uVar3 = *(uint *)(param_1 + 0xc);
    local_34 = 0.07;
    uVar7 = 0xffffffff;
    do {
      if (uVar8 != uVar3) {
        lVar4 = *(long *)(*(long *)(lVar5 + 0x28) + (ulong)(uVar8 >> 4) * 8);
        lVar9 = (ulong)(uVar8 & 0xf) * 0x94a0;
        if (((*(int *)(lVar4 + 0x34 + lVar9) == 1) && (*(int *)(lVar4 + 0x2c + lVar9) != 1)) &&
           (cVar6 = FUN_100a738a4(param_1,lVar4 + lVar9), cVar6 == '\0')) {
          uVar1 = *(undefined8 *)(lVar4 + 0x44 + lVar9);
          fVar12 = (float)uVar1 - (float)*(undefined8 *)(param_1 + 0x44);
          fVar13 = (float)((ulong)uVar1 >> 0x20) -
                   (float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20);
          fVar10 = *(float *)(lVar4 + 0x4c + lVar9) - *(float *)(param_1 + 0x4c);
          fVar11 = SQRT(fVar10 * fVar10 + fVar13 * fVar13 + fVar12 * fVar12);
          fVar10 = 0.0;
          fVar14 = 1.0;
          if (1e-10 < fVar11) {
            fVar10 = fVar12 * (1.0 / fVar11);
            fVar14 = fVar13 * (1.0 / fVar11);
          }
          fVar14 = (float)((ulong)*(undefined8 *)(param_1 + 0x9458) >> 0x20) * fVar14 +
                   (float)*(undefined8 *)(param_1 + 0x9458) * fVar10 + 0.5;
          fVar10 = 0.0;
          if ((0.0 <= fVar14) && (fVar10 = fVar14, 1.2 < fVar14)) {
            fVar10 = 1.2;
          }
          fVar11 = 1.0 / (fVar11 + 0.5);
          fVar14 = 0.0;
          if ((0.0 <= fVar11) && (fVar14 = fVar11, 1.0 < fVar11)) {
            fVar14 = 1.0;
          }
          if (local_34 < fVar10 * fVar14) {
            uVar7 = uVar8;
            local_34 = fVar10 * fVar14;
          }
        }
      }
      uVar8 = uVar8 + 1;
      if ((int)uVar8 < iVar2) {
        do {
          if (*(int *)(*(long *)(*(long *)(lVar5 + 0x28) + (ulong)(uVar8 >> 4) * 8) + 8 +
                      (ulong)(uVar8 & 0xf) * 0x94a0) != 0) break;
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < iVar2);
      }
    } while ((int)uVar8 < iVar2);
  }
  return uVar7;
}

