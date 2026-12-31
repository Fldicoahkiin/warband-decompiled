// Game_sounds::play_sound_no(int, rglSound_properties*, int const&)  macOS 0x100a451c0

void FUN_100a451c0(int param_1,undefined8 *param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    *(undefined4 *)*param_2 = 0xffffffff;
  }
  if ((((-1 < param_1) && (DAT_101465228 == 0)) && (0.02 < DAT_101465154)) &&
     (param_1 < DAT_102826218)) {
    lVar8 = (long)param_1 * 0x1a0;
    uVar7 = *(uint *)(DAT_102826220 + 0x19c + lVar8);
    lVar9 = (long)(int)uVar7;
    if (0 < lVar9) {
      uVar2 = *param_3;
      if (0 < (int)uVar2) {
        uVar3 = (ulong)uVar7;
        pbVar6 = (byte *)(DAT_102826220 + 0x11c + lVar8);
        uVar7 = 0;
        do {
          uVar7 = uVar7 + (*pbVar6 == uVar2 || *pbVar6 == 0);
          pbVar6 = pbVar6 + 4;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      uVar3 = 0;
      if (1 < (int)uVar7) {
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        uVar3 = (long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)(int)uVar7 & 0xffffffff;
      }
      iVar5 = (int)uVar3;
      if (0 < (int)uVar2) {
        lVar4 = 0;
        do {
          bVar1 = *(byte *)(DAT_102826220 + 0x11c + lVar8 + lVar4 * 4);
          if ((bVar1 == 0) || (bVar1 == uVar2)) {
            if ((int)uVar3 < 1) {
              iVar5 = (int)lVar4;
              break;
            }
            uVar3 = (ulong)((int)uVar3 - 1);
          }
          iVar5 = (int)uVar3;
          lVar4 = lVar4 + 1;
        } while (lVar4 < lVar9);
      }
      iVar5 = *(int *)(DAT_102826220 + lVar8 + 0x9c + (long)iVar5 * 4);
      *(int *)(param_2 + 1) = iVar5;
      FUN_100a07f18(*(undefined8 *)(DAT_101845760 + (long)iVar5 * 8));
    }
  }
  return;
}

