// Agent::get_defend_movement_flag(int const&) const  macOS 0x100a8d55e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100a8d55e(long param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  ulong uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint local_3c;
  float local_38;
  uint local_34;
  
  if (param_2 == 0) {
    if ((DAT_101464ca8 != 0) && (DAT_10145c0fc != 0)) goto LAB_100a8d5b3;
    iVar2 = *(int *)(DAT_1018450c8 + 8);
    if (iVar2 < 1) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0;
      do {
        if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar9 >> 4) * 8) + 8 +
                    (ulong)(uVar9 & 0xf) * 0x94a0) != 0) break;
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < iVar2);
    }
    if (iVar2 <= (int)uVar9) {
      return 0x10000;
    }
    local_38 = 0.0;
    uVar5 = 0xffffffff;
    do {
      lVar3 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar9 >> 4) * 8);
      lVar10 = (ulong)(uVar9 & 0xf) * 0x94a0;
      if ((((-1 < *(int *)(lVar3 + 0x828 + lVar10)) &&
           (cVar4 = FUN_100a6fb64(param_1,lVar3 + lVar10), cVar4 != '\0')) &&
          (*(int *)(lVar3 + 0x34 + lVar10) == 1)) &&
         (FUN_1009ba3ae(lVar3 + 0x828 + lVar10,&local_34,&local_3c), local_34 < 2)) {
        uVar1 = *(undefined8 *)(lVar3 + 0x44 + lVar10);
        fVar14 = (float)uVar1 - (float)*(undefined8 *)(param_1 + 0x44);
        fVar15 = (float)((ulong)uVar1 >> 0x20) -
                 (float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20);
        fVar17 = *(float *)(lVar3 + 0x4c + lVar10) - *(float *)(param_1 + 0x4c);
        fVar13 = SQRT(fVar17 * fVar17 + fVar15 * fVar15 + fVar14 * fVar14);
        fVar11 = 0.0;
        fVar16 = 1.0;
        fVar12 = 0.0;
        if (1e-10 < fVar13) {
          fVar12 = 1.0 / fVar13;
          fVar11 = fVar14 * fVar12;
          fVar16 = fVar15 * fVar12;
          fVar12 = fVar17 * fVar12;
        }
        fVar15 = *(float *)(param_1 + 0x9460) * fVar12 +
                 (float)((ulong)*(undefined8 *)(param_1 + 0x9458) >> 0x20) * fVar16 +
                 (float)*(undefined8 *)(param_1 + 0x9458) * fVar11 + 0.8;
        fVar14 = 0.0;
        if ((0.0 <= fVar15) && (fVar14 = fVar15, 1.0 < fVar15)) {
          fVar14 = 1.0;
        }
        fVar15 = 1.0 / (fVar13 + 0.5);
        fVar13 = 0.0;
        if ((0.0 <= fVar15) && (fVar13 = fVar15, 1.0 < fVar15)) {
          fVar13 = 1.0;
        }
        uVar1 = *(undefined8 *)(lVar3 + 0x9458 + lVar10);
        fVar16 = 0.5 - (fVar12 * *(float *)(lVar3 + 0x9460 + lVar10) +
                       (float)((ulong)uVar1 >> 0x20) * fVar16 + fVar11 * (float)uVar1);
        fVar11 = 0.0;
        if ((0.0 <= fVar16) && (fVar11 = fVar16, 1.0 < fVar16)) {
          fVar11 = 1.0;
        }
        fVar11 = fVar14 * fVar13 * fVar11;
        if (local_38 < fVar11) {
          uVar5 = (ulong)uVar9;
          local_38 = fVar11;
        }
      }
      uVar9 = uVar9 + 1;
      iVar2 = *(int *)(DAT_1018450c8 + 8);
      if ((int)uVar9 < iVar2) {
        do {
          if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar9 >> 4) * 8) + 8 +
                      (ulong)(uVar9 & 0xf) * 0x94a0) != 0) break;
          uVar9 = uVar9 + 1;
        } while ((int)uVar9 < iVar2);
      }
    } while ((int)uVar9 < iVar2);
    if ((uint)uVar5 == 0xffffffff) {
      return 0x10000;
    }
    lVar3 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (uVar5 >> 4) * 8);
    local_34 = 0;
    local_3c = 0;
    lVar10 = (ulong)((uint)uVar5 & 0xf) * 0x94a0;
    if (*(int *)(lVar3 + 0x828 + lVar10) < 0) {
      return 0x10000;
    }
    FUN_1009ba3ae(lVar3 + 0x828 + lVar10,&local_34,&local_3c);
    uVar9 = 0;
    if (local_34 < 2) {
      uVar9 = local_3c;
    }
    if (3 < uVar9) {
      return 0x10000;
    }
    uVar5 = (ulong)(int)uVar9;
    puVar7 = &DAT_100b4d310;
  }
  else {
    if (param_2 < 2) {
LAB_100a8d5b3:
      fVar11 = DAT_1014a4edc * _DAT_1014651dc;
      if (DAT_10146515c != 0) {
        fVar11 = -fVar11;
      }
      uVar6 = 0x8000;
      if (-fVar11 < DAT_1014a4ed8) {
        uVar6 = 0x2000;
      }
      uVar8 = 0x10000;
      if (DAT_1014a4ed8 < -fVar11) {
        uVar8 = 0x4000;
      }
      if (fVar11 < DAT_1014a4ed8) {
        return uVar6;
      }
      return uVar8;
    }
    uVar5 = (ulong)*(int *)(DAT_1018450c8 + 0x59d60);
    if (3 < uVar5) {
      return 0x10000;
    }
    puVar7 = &DAT_100b4d300;
  }
  return *(undefined4 *)(puVar7 + uVar5 * 4);
}

