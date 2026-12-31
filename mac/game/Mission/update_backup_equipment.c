// Mission::update_backup_equipment(Item const&, Item const&)  macOS 0x100a8cd12

void FUN_100a8cd12(long param_1,int *param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  char cVar8;
  int *piVar9;
  
  if ((*(byte *)(param_1 + 0xd77e) & 1) != 0) {
    iVar2 = *param_2;
    uVar3 = 0;
    if (-1 < (long)iVar2) {
      uVar3 = (uint)param_2[1] >> 0x18;
    }
    pbVar1 = (byte *)(DAT_1028261e8 + 0xcb0 + (long)iVar2 * 0xd28);
    piVar9 = (int *)(param_1 + 0x3d8);
    uVar7 = 0xffffffffffffffff;
    do {
      cVar8 = (char)param_2[1];
      if (*piVar9 == iVar2) {
        if (iVar2 < 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = (uint)*(byte *)((long)piVar9 + 7);
        }
        if ((uVar5 == uVar3) &&
           (((uVar6 = (ulong)*pbVar1, 0x12 < uVar6 || ((0x40460UL >> (uVar6 & 0x3f) & 1) == 0)) ||
            ((char)piVar9[1] == cVar8)))) {
          *piVar9 = *param_3;
          uVar4 = *(undefined1 *)((long)param_3 + 7);
          if (*param_3 < 0) {
            uVar4 = 0;
          }
          FUN_1008db468(piVar9,uVar4);
          uVar7 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)*param_2 * 0xd28);
          if (0x12 < uVar7) {
            return;
          }
          if ((0x40460UL >> (uVar7 & 0x3f) & 1) == 0) {
            return;
          }
          *(char *)(piVar9 + 1) = (char)param_3[1];
          return;
        }
      }
      piVar9 = piVar9 + 2;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 9);
    piVar9 = (int *)(param_1 + 0xd8);
    uVar7 = 0xffffffffffffffff;
    do {
      if (*piVar9 == iVar2) {
        if (iVar2 < 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = (uint)*(byte *)((long)piVar9 + 7);
        }
        if ((uVar5 == uVar3) &&
           (((uVar6 = (ulong)*pbVar1, 0x12 < uVar6 || ((0x40460UL >> (uVar6 & 0x3f) & 1) == 0)) ||
            ((char)piVar9[1] == cVar8)))) {
          *piVar9 = *param_3;
          uVar4 = *(undefined1 *)((long)param_3 + 7);
          if (*param_3 < 0) {
            uVar4 = 0;
          }
          FUN_1008db468(piVar9,uVar4);
          uVar7 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)*param_2 * 0xd28);
          if (0x12 < uVar7) {
            return;
          }
          if ((0x40460UL >> (uVar7 & 0x3f) & 1) == 0) {
            return;
          }
          *(char *)(piVar9 + 1) = (char)param_3[1];
          return;
        }
      }
      piVar9 = piVar9 + 2;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x5f);
  }
  return;
}

