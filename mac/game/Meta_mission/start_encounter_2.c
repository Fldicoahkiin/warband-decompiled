// Meta_mission::start_encounter_2(int)  macOS 0x1009fb5f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1009fb5f4(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  
  DAT_1018453a4 = param_1;
  if ((param_1 < 1) && (DAT_101845104 == 2)) {
    lVar5 = *(long *)(*(long *)(DAT_1018450c0 + 0x850) + (ulong)(DAT_1018450e8 >> 4) * 8);
    lVar4 = (ulong)(DAT_1018450e8 & 0xf) * 0x130;
    DAT_1018450e0 = *(undefined4 *)(lVar5 + 0xf4 + lVar4);
    DAT_1018450e4 = *(undefined4 *)(lVar5 + 0xf0 + lVar4);
    lVar5 = *(long *)(DAT_1018450c0 + 0x141f8);
    lVar4 = FUN_100909698(DAT_1018450c0 + 0x870);
    fVar1 = *(float *)(lVar5 + 0x140 + (long)*(int *)(lVar4 + 0x214) * 0xd48);
    lVar5 = *(long *)(DAT_1018450c0 + 0x141f8);
    lVar4 = FUN_100909698(DAT_1018450c0 + 0x870,
                          *(undefined4 *)
                           (*(long *)(*(long *)(DAT_1018450c0 + 0x850) +
                                     (ulong)(DAT_1018450e8 >> 4) * 8) + 0xf0 +
                           (ulong)(DAT_1018450e8 & 0xf) * 0x130));
    fVar2 = *(float *)(lVar5 + 0x140 + (long)*(int *)(lVar4 + 0x214) * 0xd48);
    if ((0.0 <= fVar1) || (fVar2 < 0.0)) {
      if ((fVar1 < 0.0) || (0.0 <= fVar2)) {
        DAT_101845218 = 0;
        DAT_1018450f0 = DAT_1018450f0 | 0x10;
        DAT_101845224 = 0;
        goto LAB_1009fb74b;
      }
      DAT_101845218 = 1;
    }
    else {
      DAT_101845218 = 0;
    }
    DAT_1018450f0 = DAT_1018450f0 & 0xffffffef;
    DAT_101845224 = 1;
  }
LAB_1009fb74b:
  if ((DAT_101845224 != 0) && (FUN_1009497c8(&DAT_1018450e0), DAT_1018453a4 < 1)) {
    DAT_10184511c._0_1_ = (byte)DAT_10184511c | 1;
  }
  lVar5 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
  if (((*(byte *)(lVar5 + 0x25b) & 1) != 0) ||
     ((float)((&DAT_101843d90)[*(int *)(lVar5 + 0x53a8)] - *(long *)(lVar5 + 0x53b0)) / 100000.0 <
      0.25)) {
    DAT_1018450f0 = DAT_1018450f0 | 2;
  }
  lVar5 = *(long *)(*(long *)(DAT_1018450c0 + 0x850) + (ulong)(DAT_1018450e8 >> 4) * 8);
  lVar4 = (ulong)(DAT_1018450e8 & 0xf) * 0x130;
  uVar6 = 4;
  if ((*(int *)(DAT_1018450c0 + 0x738) == *(int *)(lVar5 + 0xf4 + lVar4)) ||
     (uVar6 = 8, *(int *)(DAT_1018450c0 + 0x738) == *(int *)(lVar5 + 0xf0 + lVar4))) {
    DAT_1018450f0 = DAT_1018450f0 | uVar6;
  }
  DAT_1018453a0 = 0;
  FUN_1009fef8e();
  FUN_1009fef8e(DAT_1018450e0);
  FUN_1009fef8e(DAT_1018450e4);
  if (-1 < (int)(&DAT_1018450e0)[DAT_101845218]) {
    FUN_1009feffc(DAT_1018450c0,DAT_1018450c0 + 0x174e8);
  }
  if (-1 < (int)(&DAT_1018450e0)[1 - DAT_101845218]) {
    FUN_1009feffc(DAT_1018450c0,DAT_1018450c0 + 0x184e8);
  }
  DAT_101845248 = FUN_10093e23e();
  lVar4 = 0;
  _DAT_101845114 = 0;
  _DAT_101845118 = 0;
  _DAT_1018450f8 = 0;
  _DAT_101845244 = 0;
  _DAT_101845100 = 0;
  _DAT_10184524c = 0;
  _DAT_101845354 = 0;
  lVar5 = *(long *)(DAT_1018450c0 + 0x141a8);
  iVar3 = *(int *)(DAT_1018450c0 + 0x750);
  do {
    *(undefined4 *)(lVar5 + 0x2f0 + (long)iVar3 * 0x1070 + lVar4 * 8) = 0xffffffff;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x60);
  return;
}

