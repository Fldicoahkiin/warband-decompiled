// Agent::select_agent(unsigned int, float)  macOS 0x100a78164

uint FUN_100a78164(undefined4 param_1,long param_2,undefined4 param_3)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_3c;
  undefined4 local_38;
  float local_34;
  
  iVar2 = *(int *)(DAT_1018450c8 + 8);
  if (iVar2 < 1) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar6 >> 4) * 8) + 8 +
                  (ulong)(uVar6 & 0xf) * 0x94a0) != 0) break;
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < iVar2);
  }
  uVar7 = 0xffffffff;
  if ((int)uVar6 < iVar2) {
    uVar7 = 0xffffffff;
    local_34 = 0.0;
    local_38 = param_1;
    do {
      cVar4 = FUN_100a77f54(local_38,param_2,uVar6,param_3,&local_3c);
      if (cVar4 != '\0') {
        fVar8 = 3.0 / (local_3c + 2.0);
        if (1.0 <= fVar8) {
          fVar8 = 1.0;
        }
        lVar3 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar6 >> 4) * 8);
        lVar5 = (ulong)(uVar6 & 0xf) * 0x94a0;
        fVar10 = 1.0;
        if ((local_3c < 40.0) && (fVar10 = 1.0, -1 < *(int *)(param_2 + 0x120))) {
          uVar1 = *(undefined8 *)(lVar3 + 0x44 + lVar5);
          fVar9 = (float)uVar1 - (float)*(undefined8 *)(param_2 + 0x44);
          fVar11 = (float)((ulong)uVar1 >> 0x20) -
                   (float)((ulong)*(undefined8 *)(param_2 + 0x44) >> 0x20);
          fVar13 = *(float *)(lVar3 + 0x4c + lVar5) - *(float *)(param_2 + 0x4c);
          fVar15 = SQRT(fVar13 * fVar13 + fVar11 * fVar11 + fVar9 * fVar9);
          fVar14 = 0.0;
          fVar10 = 0.0;
          fVar12 = 1.0;
          if (1e-10 < fVar15) {
            fVar15 = 1.0 / fVar15;
            fVar10 = fVar9 * fVar15;
            fVar12 = fVar11 * fVar15;
            fVar14 = fVar13 * fVar15;
          }
          uVar1 = *(undefined8 *)(*(long *)(param_2 + 0xa38) + 0x7c);
          fVar12 = fVar14 * (float)((ulong)uVar1 >> 0x20) +
                   *(float *)(*(long *)(param_2 + 0xa38) + 0x78) * fVar10 + fVar12 * (float)uVar1;
          fVar10 = 1.0;
          if (0.0 < fVar12) {
            fVar10 = (40.0 - local_3c) * fVar12 * fVar12 + 1.0;
          }
        }
        fVar10 = fVar8 * (1.0 / ((float)*(int *)(lVar3 + 0x9070 + lVar5) + 7.0)) * fVar10;
        if (fVar10 <= local_34) {
          fVar10 = local_34;
        }
        else {
          uVar7 = uVar6;
        }
        local_34 = fVar10;
      }
      uVar6 = uVar6 + 1;
      iVar2 = *(int *)(DAT_1018450c8 + 8);
      if ((int)uVar6 < iVar2) {
        do {
          if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar6 >> 4) * 8) + 8 +
                      (ulong)(uVar6 & 0xf) * 0x94a0) != 0) break;
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < iVar2);
      }
    } while ((int)uVar6 < iVar2);
  }
  return uVar7;
}

