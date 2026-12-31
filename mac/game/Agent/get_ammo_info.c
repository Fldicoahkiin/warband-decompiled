// Agent::get_ammo_info(int, int&, int&, int&) const  macOS 0x100a74e98

ulong FUN_100a74e98(long param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  byte bVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  ulong local_68;
  int *local_60;
  int *local_58;
  long local_50;
  int *local_48;
  int *local_40;
  int *local_38;
  
  uVar11 = 0xffffffff;
  *param_5 = -1;
  if (param_2 == -1) {
    param_2 = *(int *)(param_1 + 0xa00);
  }
  *param_3 = -1;
  *param_4 = -1;
  if (-1 < param_2) {
    lVar9 = (long)param_2;
    lVar4 = (long)*(int *)(param_1 + 0x9a4 + lVar9 * 8);
    if (-1 < lVar4) {
      lVar4 = lVar4 * 0xd28;
      uVar11 = *(ulong *)(DAT_1028261e8 + 0xcb0 + lVar4);
      bVar6 = (byte)uVar11;
      local_40 = param_5;
      if ((bVar6 < 0x12) && ((0x30700UL >> (uVar11 & 0x3f) & 1) != 0)) {
        local_48 = (int *)(DAT_1028261e8 + 0xcb0 + lVar4);
        lVar4 = 0;
        *param_3 = 0;
        *param_4 = 0;
        puVar7 = (ulong *)(param_1 + 0x9a4);
        uVar11 = 0xffffffff;
        local_60 = param_4;
        local_58 = param_3;
        local_50 = lVar9;
        local_38 = local_48;
        do {
          lVar3 = (long)(int)*puVar7;
          if (-1 < lVar3) {
            iVar2 = *(int *)(param_1 + 0x9a4 + lVar9 * 8);
            switch(*(undefined1 *)(DAT_1028261e8 + 0xcb0 + (long)iVar2 * 0xd28)) {
            case 8:
              if (*(char *)(DAT_1028261e8 + 0xcb0 + lVar3 * 0xd28) == '\x05') {
LAB_100a74fe1:
                if (*local_40 == -1) {
                  uVar11 = *puVar7;
                  local_38 = (int *)(uVar11 >> 0x20);
                  *local_40 = (int)lVar4;
                }
                if (*param_3 == 0) {
                  uVar1 = FUN_1008db542(puVar7);
                  pbVar10 = (byte *)((long)puVar7 + 4);
                  if (uVar1 != *(byte *)((long)puVar7 + 4)) {
                    uVar11 = *puVar7;
                    local_38 = (int *)(uVar11 >> 0x20);
                    *local_40 = (int)lVar4;
                  }
                }
                else {
                  pbVar10 = (byte *)(param_1 + 0x9a8 + lVar4 * 8);
                }
                iVar2 = FUN_1008db542(puVar7);
                param_3 = local_58;
                *local_58 = *local_58 + (iVar2 - (uint)*pbVar10);
                iVar2 = FUN_1008db542(puVar7);
                *local_60 = *local_60 + iVar2;
                lVar9 = local_50;
              }
              break;
            case 9:
              if (*(char *)(DAT_1028261e8 + 0xcb0 + lVar3 * 0xd28) == '\x06') goto LAB_100a74fe1;
              break;
            case 10:
              if ((int)*puVar7 == iVar2) goto LAB_100a74fe1;
              break;
            case 0x10:
            case 0x11:
              if (*(char *)(DAT_1028261e8 + 0xcb0 + lVar3 * 0xd28) == '\x12') goto LAB_100a74fe1;
            }
          }
          lVar4 = lVar4 + 1;
          puVar7 = puVar7 + 1;
        } while (lVar4 != 4);
        param_4 = local_38;
        if ((int)uVar11 != -1) goto LAB_100a750ff;
        bVar6 = (byte)*(undefined8 *)local_48;
      }
      uVar11 = 0xffffffff;
      uVar1 = 0xffffffff;
      if ((byte)(bVar6 - 8) < 10) {
        uVar1 = *(uint *)(&DAT_100b4d830 + (long)(char)(bVar6 - 8) * 4);
      }
      if (0 < (long)DAT_1028261f0) {
        puVar5 = (undefined8 *)(DAT_1028261e8 + 0xcb0);
        uVar8 = 0;
        do {
          if (((short)*puVar5 < 0) && (((uint)*puVar5 & 0xff) == uVar1)) {
            uVar11 = uVar8 & 0xffffffff;
            break;
          }
          uVar8 = uVar8 + 1;
          puVar5 = puVar5 + 0x1a5;
        } while ((long)uVar8 < (long)DAT_1028261f0);
      }
      FUN_1008db690(&local_68,uVar11);
      param_4 = (int *)(local_68 >> 0x20);
      uVar11 = local_68;
    }
  }
LAB_100a750ff:
  return uVar11 & 0xffffffff | (long)param_4 << 0x20;
}

