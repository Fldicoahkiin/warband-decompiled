// Agent::get_ai_face()  macOS 0x100a71c60

long FUN_100a71c60(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  bool bVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  lVar8 = *(long *)(param_1 + 0x9398);
  if (lVar8 == 0) {
LAB_100a71c94:
    lVar8 = 0;
  }
  else if (*(char *)(lVar8 + 0xa4) == '\0') {
    *(undefined8 *)(param_1 + 0x9398) = 0;
    goto LAB_100a71c94;
  }
  fVar9 = *(float *)(param_1 + 0x380) - *(float *)(param_1 + 0x44);
  fVar10 = *(float *)(param_1 + 900) - *(float *)(param_1 + 0x48);
  fVar11 = *(float *)(param_1 + 0x388) - *(float *)(param_1 + 0x4c);
  if (fVar11 * fVar11 + fVar10 * fVar10 + fVar9 * fVar9 <= 1e-13) {
    return lVar8;
  }
  *(undefined8 *)(param_1 + 0x388) = *(undefined8 *)(param_1 + 0x4c);
  *(undefined8 *)(param_1 + 0x380) = *(undefined8 *)(param_1 + 0x44);
  if (lVar8 != 0) {
    bVar7 = true;
    uVar4 = 0;
    do {
      if ((long)*(int *)(lVar8 + 0x70) <= (long)uVar4) {
        lVar3 = lVar8;
        goto LAB_100a71dbb;
      }
      lVar3 = uVar4 * 8;
      uVar4 = uVar4 + 1;
      uVar1 = *(undefined8 *)
               (*(long *)(lVar8 + 0x50 +
                         (long)(int)((long)((ulong)(uint)((int)uVar4 >> 0x1f) << 0x20 |
                                           uVar4 & 0xffffffff) % (long)*(int *)(lVar8 + 0x70)) * 8)
               + 8);
      uVar2 = *(undefined8 *)(*(long *)(lVar8 + 0x50 + lVar3) + 8);
      fVar9 = (float)uVar2;
      fVar10 = (float)((ulong)uVar2 >> 0x20);
      if ((*(float *)(param_1 + 0x48) - fVar10) * ((float)uVar1 - fVar9) -
          (*(float *)(param_1 + 0x44) - fVar9) * ((float)((ulong)uVar1 >> 0x20) - fVar10) < 0.0) {
        bVar7 = false;
      }
    } while (bVar7);
    lVar3 = FUN_100a73c0e(*DAT_1018450c8,(undefined8 *)(param_1 + 0x44),lVar8);
    *(long *)(param_1 + 0x9398) = lVar3;
    if (lVar3 != 0) goto LAB_100a71dbb;
  }
  lVar3 = FUN_100a384f0(*DAT_1018450c8);
  *(long *)(param_1 + 0x9398) = lVar3;
LAB_100a71dbb:
  if ((((*(int *)(param_1 + 0x8b58) != 0) && (lVar3 != lVar8)) && (lVar8 != 0)) && (lVar3 != 0)) {
    if (0 < (long)*(int *)(lVar8 + 0x70)) {
      lVar6 = 0;
      do {
        if (0 < *(int *)(lVar3 + 0x70)) {
          lVar5 = 0;
          do {
            if (*(long *)(lVar8 + 0x50 + lVar6 * 8) == *(long *)(lVar3 + 0x50 + lVar5 * 8)) {
              return lVar3;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < *(int *)(lVar3 + 0x70));
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 < *(int *)(lVar8 + 0x70));
    }
    *(undefined4 *)(param_1 + 0xa78) = 1;
    *(undefined4 *)(param_1 + 0x8b58) = 0;
  }
  return lVar3;
}

