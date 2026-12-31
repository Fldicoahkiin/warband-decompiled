// rglWindow_manager::post_message_line_killfeed(rglString const&, int const&, bool const&)  macOS 0x100a2020e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a2020e(long param_1,undefined4 *param_2,char param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float fVar9;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 *local_210;
  undefined4 local_208;
  int local_204;
  undefined8 local_200;
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined8 local_168;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined4 local_150 [2];
  undefined8 local_148;
  undefined4 local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (DAT_101465048 == '\0') goto LAB_100a206be;
  local_c8 = local_b8;
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0[0] = 0;
  local_210 = param_2;
  if ((DAT_1014a4028 == '\0') || (param_3 != '\0')) {
    FUN_100ab23a2(&local_168,param_1);
  }
  else {
    FUN_100ab1816(local_d0,param_1);
    FUN_100ab23a2(&local_168,local_d0);
  }
  FUN_100ab1816(local_d0);
  if ((undefined4 *)CONCAT44(uStack_15c,local_160) != local_150) {
    _free((undefined4 *)CONCAT44(uStack_15c,local_160));
  }
  lVar3 = (long)DAT_10384b440 - (long)DAT_10384b438;
  puVar8 = DAT_10384b440;
  while (puVar7 = DAT_10384b438, DAT_10384b438 = puVar7, DAT_10384b440 = puVar8,
        100 < (ulong)((lVar3 >> 3) * -0x79435e50d79435e5)) {
    puVar6 = puVar7;
    if (puVar7 + 0x26 == puVar8) {
LAB_100a2033c:
      do {
        puVar6 = puVar8 + -0x26;
        if (puVar8 + -0x20 != *(undefined4 **)(puVar8 + -0x24)) {
          _free(*(undefined4 **)(puVar8 + -0x24));
        }
        puVar8 = puVar6;
      } while (puVar7 != puVar6);
    }
    else {
      do {
        puVar7 = puVar6 + 0x26;
        FUN_100ab1816(puVar6);
        puVar5 = puVar6 + 0x4c;
        puVar6 = puVar7;
      } while (puVar5 != puVar8);
      puVar8 = DAT_10384b440;
      if (DAT_10384b440 != puVar7) goto LAB_100a2033c;
    }
    lVar3 = (long)puVar7 - (long)DAT_10384b438;
    puVar8 = puVar7;
  }
  local_c0._4_4_ = (int)((ulong)local_c0 >> 0x20);
  if ((long)local_c0._4_4_ < 0x51) {
LAB_100a20475:
    local_204 = 0x3f4ccccd;
    local_200 = 0x3c8b43963c8b4396;
    DAT_10383f014 =
         (DAT_10383f014 + 0x1f) -
         (DAT_10383f014 + 0x1f + ((uint)(DAT_10383f014 + 0x1f >> 0x1f) >> 0x1b) & 0xffffffe0);
    uVar1 = (ulong)local_168 >> 0x20;
    local_168 = CONCAT44((int)uVar1,0xbcf5c28f);
    local_208 = 0xffffffff;
    local_218 = 0x3ca3d70a;
    local_214 = 0x3e99999a;
    FUN_1008d6024(DAT_1014a4040,local_d0,&local_168,&local_200,
                  &DAT_10383f018 + (long)DAT_10383f014 * 0x1a8,&local_208,&local_218,&local_204,
                  &local_214);
    FUN_1008d7392(&DAT_103842518 + (long)DAT_10383f014 * 0x3d0);
    local_168 = 0x3f800000;
    local_160 = 0;
    local_158 = 0x3f80000000000000;
    local_150[0] = 0;
    local_148 = 0;
    local_140 = 0x3f800000;
    local_138 = 0;
    local_130 = 0;
    FUN_10092c536(&DAT_103842518 + (long)DAT_10383f014 * 0x3d0,
                  *(undefined8 *)(&DAT_10383f060)[(long)DAT_10383f014 * 0x35],&local_168,0xffffffff,
                  0xffffffff,0);
    lVar3 = (long)DAT_10383f014;
    *(undefined4 *)(&DAT_10384a01c + lVar3 * 4) = *local_210;
    (&DAT_103849f18)[lVar3] = 0;
    FUN_1008dcff0(*(undefined8 *)(&DAT_10383f060)[lVar3 * 0x35]);
    lVar3 = *(long *)(&DAT_10383f060)[(long)DAT_10383f014 * 0x35];
    fVar9 = *(float *)(lVar3 + 0x3a8) - *(float *)(lVar3 + 0x398);
    (&DAT_103849f98)[DAT_10383f014] = fVar9;
    _DAT_10383f010 = fVar9 + _DAT_10383f010;
    uVar2 = FUN_1008d719a(&DAT_10384ba20);
    FUN_1008d7250(lVar3,uVar2);
    lVar3 = (long)DAT_10383f014;
    uVar2 = FUN_100938dde(&DAT_10384ba20);
    FUN_1008d7250(&DAT_103842518 + lVar3 * 0x3d0,uVar2);
    if (DAT_10384b440 == DAT_10384b448) {
      FUN_1008eacfa(&DAT_10384b438,param_1);
    }
    else {
      FUN_100ab1754(DAT_10384b440,param_1);
      DAT_10384b440 = DAT_10384b440 + 0x26;
    }
  }
  else {
    lVar3 = 0;
    while( true ) {
      local_204 = (int)lVar3;
      iVar4 = local_204 + 1;
      if (local_c0._4_4_ <= iVar4) break;
      lVar3 = (long)iVar4;
      while (local_c8[lVar3] != ' ') {
        lVar3 = lVar3 + 1;
        if (local_c0._4_4_ <= lVar3) goto LAB_100a203ce;
      }
      if (0x4f < (uint)lVar3) break;
    }
LAB_100a203ce:
    if (local_204 < 1) goto LAB_100a20475;
    FUN_100ab1e02(&local_168,local_d0,0,&local_204);
    local_208 = local_c0._4_4_;
    FUN_100ab1e02(&local_200,local_d0,iVar4);
    puVar8 = local_210;
    FUN_100a2020e(&local_168,local_210,0);
    FUN_100a2020e(&local_200,puVar8,0);
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    if ((undefined4 *)CONCAT44(uStack_15c,local_160) != local_150) {
      _free((undefined4 *)CONCAT44(uStack_15c,local_160));
    }
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
LAB_100a206be:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

