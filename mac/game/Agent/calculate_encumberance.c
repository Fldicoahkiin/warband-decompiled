// Agent::calculate_encumberance() const  macOS 0x100a8746c

float FUN_100a8746c(long param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int local_34;
  
  lVar6 = 0;
  fVar8 = 0.0;
  local_34 = 0;
  do {
    lVar4 = (long)*(int *)(param_1 + 0x9a4 + lVar6);
    if (-1 < lVar4) {
      lVar4 = lVar4 * 0xd28;
      fVar10 = *(float *)(DAT_1028261e8 + 0xcec + lVar4);
      uVar5 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + lVar4);
      fVar9 = fVar10;
      if (uVar5 < 0x13) {
        if ((0x40460UL >> (uVar5 & 0x3f) & 1) == 0) {
          if (uVar5 == 7) {
            bVar7 = *(short *)(param_1 + 0x9a8 + lVar6) != 0;
            fVar9 = 0.0;
            if (bVar7) {
              fVar9 = fVar10;
            }
            local_34 = local_34 + (uint)bVar7;
          }
        }
        else {
          lVar4 = param_1 + 0x9a4 + lVar6;
          iVar2 = FUN_1008db542(lVar4);
          bVar1 = *(byte *)(param_1 + 0x9a8 + lVar6);
          iVar3 = FUN_1008db542(lVar4);
          fVar9 = fVar10 * ((float)(int)(iVar2 - (uint)bVar1) / (float)iVar3);
        }
      }
      fVar8 = fVar8 + fVar9;
    }
    lVar6 = lVar6 + 8;
  } while (lVar6 != 0x40);
  if (1 < local_34) {
    lVar6 = 0;
    do {
      lVar4 = (long)*(int *)(param_1 + 0x9a4 + lVar6 * 8);
      if ((-1 < lVar4) && (lVar4 = lVar4 * 0xd28, *(char *)(DAT_1028261e8 + 0xcb0 + lVar4) == '\a'))
      {
        fVar10 = 0.0;
        if (*(short *)(param_1 + 0x9a8 + lVar6 * 8) != 0) {
          fVar10 = *(float *)(DAT_1028261e8 + 0xcec + lVar4) * 4.0;
        }
        fVar8 = fVar8 + fVar10;
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != 8);
  }
  return fVar8;
}

