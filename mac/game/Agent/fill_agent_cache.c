// Agent::fill_agent_cache()  macOS 0x100a70f74

void FUN_100a70f74(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  float *pfVar8;
  uint uVar9;
  undefined8 *puVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  *(undefined4 *)(param_1 + 0x8fe0) = 0;
  lVar3 = DAT_1018450c8;
  iVar12 = *(int *)(DAT_1018450c8 + 8);
  if (iVar12 < 1) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar9 >> 4) * 8) + 8 +
                  (ulong)(uVar9 & 0xf) * 0x94a0) != 0) break;
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < iVar12);
  }
  if ((int)uVar9 < iVar12) {
    do {
      lVar2 = *(long *)(*(long *)(lVar3 + 0x28) + (ulong)(uVar9 >> 4) * 8);
      lVar13 = (ulong)(uVar9 & 0xf) * 0x94a0;
      if ((((*(int *)(lVar2 + 0x2c + lVar13) == 0) && (*(int *)(lVar2 + 0x34 + lVar13) == 1)) &&
          (uVar9 != *(uint *)(param_1 + 0xc))) &&
         (cVar4 = FUN_100a6fb64(param_1,lVar2 + lVar13), cVar4 != '\0')) {
        uVar1 = *(undefined8 *)(lVar2 + 0x44 + lVar13);
        fVar14 = (float)uVar1 - (float)*(undefined8 *)(param_1 + 0x44);
        fVar15 = (float)((ulong)uVar1 >> 0x20) -
                 (float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20);
        fVar16 = *(float *)(lVar2 + 0x4c + lVar13) - *(float *)(param_1 + 0x4c);
        fVar17 = fVar16 * fVar16 + fVar15 * fVar15 + fVar14 * fVar14;
        iVar5 = *(int *)(param_1 + 0x8fe0);
        if ((long)iVar5 < 1) {
          iVar6 = 0;
LAB_100a710bb:
          iVar5 = iVar5 + 1;
          *(int *)(param_1 + 0x8fe0) = iVar5;
        }
        else {
          lVar7 = 0;
          pfVar8 = (float *)(param_1 + 0x8c78);
          do {
            if (fVar17 < *pfVar8 || fVar17 == *pfVar8) break;
            lVar7 = lVar7 + 1;
            pfVar8 = pfVar8 + 0xe;
          } while (lVar7 < iVar5);
          iVar6 = (int)lVar7;
          if (0xf < iVar6) goto LAB_100a71183;
          if (iVar5 < 0x10) goto LAB_100a710bb;
        }
        if (iVar6 < iVar5 + -1) {
          lVar7 = (long)(iVar5 + -1);
          iVar5 = iVar5 + -2;
          puVar10 = (undefined8 *)(lVar7 * 0x38 + param_1 + 0x8c60);
          do {
            lVar11 = (long)iVar5 * 0x38;
            puVar10[6] = *(undefined8 *)(param_1 + 0x8c90 + lVar11);
            puVar10[5] = *(undefined8 *)(param_1 + 0x8c88 + lVar11);
            puVar10[4] = *(undefined8 *)(param_1 + 0x8c80 + lVar11);
            puVar10[3] = *(undefined8 *)(param_1 + 0x8c78 + lVar11);
            puVar10[2] = *(undefined8 *)(param_1 + 0x8c70 + lVar11);
            uVar1 = *(undefined8 *)(param_1 + 0x8c60 + lVar11);
            puVar10[1] = *(undefined8 *)(param_1 + 0x8c68 + lVar11);
            *puVar10 = uVar1;
            lVar7 = lVar7 + -1;
            iVar5 = iVar5 + -1;
            puVar10 = puVar10 + -7;
          } while (iVar6 < lVar7);
        }
        lVar7 = (long)iVar6 * 0x38;
        *(undefined4 *)(param_1 + 0x8c74 + lVar7) = *(undefined4 *)(lVar2 + 0xc + lVar13);
        *(float *)(param_1 + 0x8c78 + lVar7) = fVar17;
        *(ulong *)(param_1 + 0x8c7c + lVar7) = CONCAT44(fVar15,fVar14);
        *(ulong *)(param_1 + 0x8c84 + lVar7) = (ulong)(uint)fVar16;
        *(undefined1 *)(param_1 + 0x8c70 + lVar7) = 0;
        iVar12 = *(int *)(lVar3 + 8);
      }
LAB_100a71183:
      uVar9 = uVar9 + 1;
      if ((int)uVar9 < iVar12) {
        do {
          if (*(int *)(*(long *)(*(long *)(lVar3 + 0x28) + (ulong)(uVar9 >> 4) * 8) + 8 +
                      (ulong)(uVar9 & 0xf) * 0x94a0) != 0) break;
          uVar9 = uVar9 + 1;
        } while ((int)uVar9 < iVar12);
      }
    } while ((int)uVar9 < iVar12);
  }
  return;
}

