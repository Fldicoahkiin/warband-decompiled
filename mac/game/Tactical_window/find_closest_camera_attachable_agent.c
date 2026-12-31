// Tactical_window::find_closest_camera_attachable_agent()  macOS 0x1009b9f7e

uint FUN_1009b9f7e(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  char cVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_38;
  uint local_34;
  
  uVar4 = DAT_10145c0e8;
  iVar1 = *(int *)(DAT_1018450c8 + 8);
  if (iVar1 == 0) {
    local_34 = 0xffffffff;
  }
  else {
    if (iVar1 < 1) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
      do {
        if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar7 >> 4) * 8) + 8 +
                    (ulong)(uVar7 & 0xf) * 0x94a0) != 0) break;
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < iVar1);
    }
    local_34 = 0xffffffff;
    if ((int)uVar7 < iVar1) {
      lVar6 = (long)DAT_101846ec0;
      lVar2 = *(long *)(DAT_1018450c8 + 0x28);
      local_34 = 0xffffffff;
      local_38 = 1e+10;
      do {
        lVar3 = *(long *)(lVar2 + (ulong)(uVar7 >> 4) * 8);
        lVar8 = (ulong)(uVar7 & 0xf) * 0x94a0;
        cVar5 = FUN_100aaa05a(lVar3 + lVar8);
        if ((cVar5 != '\0') &&
           (((uVar4 < 2 || (*(int *)(lVar3 + 0x980 + lVar8) == (&DAT_1018562b4)[lVar6 * 0x40f2])) &&
            (fVar11 = *(float *)(param_1 + 0x470) - *(float *)(lVar3 + 0x48 + lVar8),
            fVar9 = *(float *)(param_1 + 0x46c) - *(float *)(lVar3 + 0x44 + lVar8),
            fVar10 = *(float *)(param_1 + 0x474) - *(float *)(lVar3 + 0x4c + lVar8),
            fVar9 = fVar10 * fVar10 + fVar11 * fVar11 + fVar9 * fVar9, fVar9 < local_38)))) {
          local_38 = fVar9;
          local_34 = uVar7;
        }
        do {
          uVar7 = uVar7 + 1;
          if (iVar1 <= (int)uVar7) break;
        } while (*(int *)(*(long *)(lVar2 + (ulong)(uVar7 >> 4) * 8) + 8 +
                         (ulong)(uVar7 & 0xf) * 0x94a0) == 0);
      } while ((int)uVar7 < iVar1);
    }
  }
  return local_34;
}

