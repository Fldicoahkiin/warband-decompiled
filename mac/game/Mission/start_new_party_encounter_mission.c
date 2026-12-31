// Mission::start_new_party_encounter_mission(int, int, int, int, int*, int, int)  macOS 0x10093ae86

void FUN_10093ae86(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,int param_7)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined4 uVar6;
  ulong uVar7;
  ulong uVar8;
  int local_34;
  uint local_30;
  uint local_2c;
  
  *(undefined4 *)(param_1 + 0xc858) = param_2;
  *(undefined4 *)(param_1 + 0xd774) = param_5;
  *(undefined4 *)(param_1 + 0xc85c) = param_3;
  *(undefined4 *)(param_1 + 0xc860) = param_4;
  *(undefined4 *)(param_1 + 0xcc70) = param_6;
  *(undefined8 *)(param_1 + 0xcc68) = 0;
  iVar3 = DAT_1018450e0;
  lVar4 = DAT_1018450c0;
  if (-1 < DAT_1018450e0) {
    *(undefined4 *)(param_1 + 0xcc68) = 0;
    FUN_10090e06e(lVar4,iVar3,param_1 + 0xc868,param_1 + 0xcc68);
  }
  iVar3 = DAT_1018450e4;
  lVar4 = DAT_1018450c0;
  if (-1 < DAT_1018450e4) {
    *(undefined4 *)(param_1 + 0xcc6c) = 0;
    FUN_10090e06e(lVar4,iVar3,param_1 + 0xca68,param_1 + 0xcc6c);
  }
  *(int *)(param_1 + 0xcc74) = param_7;
  FUN_10090e06e(DAT_1018450c0,*(undefined4 *)(DAT_1018450c0 + 0x738),
                param_1 + 0xc868 + (long)(1 - param_7) * 0x200,
                param_1 + 0xcc68 + (long)(1 - param_7) * 4);
  *(undefined1 *)(param_1 + 0xcda8) = 0;
  FUN_100921250(param_1 + 0xd998);
  local_2c = 0;
  if (0 < *(int *)(param_1 + 0xd994)) {
    do {
      *(undefined4 *)
       (*(long *)(*(long *)(param_1 + 0xd9b0) + (ulong)(local_2c >> 4) * 8) + 8 +
       (ulong)(local_2c & 0xf) * 0x2b8) = 0;
      puVar1 = *(uint **)(param_1 + 0xd9a0);
      if (puVar1 == *(uint **)(param_1 + 0xd9a8)) {
        FUN_1008e56ae(param_1 + 0xd998);
      }
      else {
        *puVar1 = local_2c;
        *(uint **)(param_1 + 0xd9a0) = puVar1 + 1;
      }
      local_2c = local_2c + 1;
    } while ((int)local_2c < *(int *)(param_1 + 0xd994));
  }
  *(undefined8 *)(param_1 + 0xd9c8) = 0;
  *(undefined4 *)(param_1 + 0xd990) = 0;
  FUN_100921250(param_1 + 0xd958);
  local_30 = 0;
  if (0 < *(int *)(param_1 + 0xd954)) {
    do {
      *(undefined4 *)
       (*(long *)(*(long *)(param_1 + 0xd970) + (ulong)(local_30 >> 4) * 8) + 8 +
       (ulong)(local_30 & 0xf) * 0x38) = 0;
      puVar1 = *(uint **)(param_1 + 0xd960);
      if (puVar1 == *(uint **)(param_1 + 0xd968)) {
        FUN_1008e56ae(param_1 + 0xd958);
      }
      else {
        *puVar1 = local_30;
        *(uint **)(param_1 + 0xd960) = puVar1 + 1;
      }
      local_30 = local_30 + 1;
    } while ((int)local_30 < *(int *)(param_1 + 0xd954));
  }
  *(undefined8 *)(param_1 + 0xd988) = 0;
  *(undefined4 *)(param_1 + 0xd950) = 0;
  *(undefined4 *)(param_1 + 0xd77c) =
       *(undefined4 *)(DAT_103839480 + 0x130 + (long)*(int *)(param_1 + 0xc858) * 0x208);
  *(undefined2 *)(param_1 + 0xd7a8) = 0x100;
  lVar4 = DAT_1018450c0;
  *(undefined4 *)(DAT_1018450c0 + 0x14468) = 0xffffffff;
  *(undefined4 *)(lVar4 + 0x1446c) = 0xffffffff;
  *(undefined4 *)(lVar4 + 0x14470) = 0;
  *(undefined4 *)(lVar4 + 0x14474) = 0;
  *(undefined2 *)(lVar4 + 0x14484) = 0;
  *(undefined4 *)(param_1 + 0xd8e8) = 0xffffffff;
  *(undefined8 *)(param_1 + 0xd0) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x4c0) = 0;
  uVar8 = 0;
LAB_10093b0f4:
  lVar4 = uVar8 * 0x40;
  puVar1 = (uint *)(param_1 + 0xc648 + lVar4);
  *puVar1 = (uint)uVar8;
  uVar7 = uVar8 & 0xffffffff;
  uVar5 = 0;
  do {
    if (((int)uVar7 == 7) || (uVar5 == 7)) {
      *(undefined4 *)(param_1 + lVar4 + 0xc64c + uVar5 * 4) = 0;
      if (uVar5 == 7) break;
    }
    else {
      uVar6 = 1;
      if (uVar5 != uVar7) {
        uVar6 = 0xffffffff;
      }
      *(undefined4 *)(param_1 + lVar4 + 0xc64c + uVar5 * 4) = uVar6;
    }
    uVar5 = uVar5 + 1;
    uVar7 = (ulong)*puVar1;
  } while( true );
  *(undefined8 *)(param_1 + 0xc678 + lVar4) = *(undefined8 *)(param_1 + 0xc670 + lVar4);
  uVar8 = uVar8 + 1;
  if (uVar8 == 8) {
    local_34 = 0;
    do {
      FUN_10093e38e(param_1 + 0xa6e8 + (long)local_34 * 0x20,&local_34);
      iVar3 = local_34 + 1;
      bVar2 = local_34 < 0xfa;
      local_34 = iVar3;
    } while (bVar2);
    *(undefined8 *)(param_1 + 0xd8ec) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xd8f4) = 0;
    *(undefined8 *)(param_1 + 0xd8fc) = 0x3f80000000000000;
    *(undefined4 *)(param_1 + 0xd904) = 0;
    *(undefined8 *)(param_1 + 0xd90c) = 0;
    *(undefined4 *)(param_1 + 0xd914) = 0x3f800000;
    *(undefined8 *)(param_1 + 0xd91c) = 0;
    *(undefined4 *)(param_1 + 0xd924) = 0;
    FUN_10093e2c6(&DAT_102826728);
    FUN_100aad306(0);
    FUN_100920f00(param_1 + 0xceb0,0);
    *(undefined2 *)(param_1 + 0xd930) = 0;
    FUN_100ab186c(param_1 + 0x59be0,"");
    *(undefined4 *)(param_1 + 0x59d60) = 0;
    lVar4 = DAT_1018450c0;
    if ((DAT_101464ca8 == 0) && ((*(byte *)(param_1 + 0xd77e) & 1) != 0)) {
      uVar8 = 0;
      do {
        if (uVar8 < 10) {
          *(undefined8 *)(param_1 + 0x3d8 + uVar8 * 8) =
               *(undefined8 *)
                ((long)*(int *)(lVar4 + 0x74c) * 0x1070 + *(long *)(lVar4 + 0x141a8) + 0x1008 +
                uVar8 * 8);
        }
        *(undefined8 *)(param_1 + 0xd8 + uVar8 * 8) =
             *(undefined8 *)
              ((long)*(int *)(lVar4 + 0x74c) * 0x1070 + *(long *)(lVar4 + 0x141a8) + 0x2f0 +
              uVar8 * 8);
        uVar8 = uVar8 + 1;
      } while (uVar8 != 0x60);
    }
    return;
  }
  goto LAB_10093b0f4;
}

