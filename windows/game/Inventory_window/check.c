// Inventory_window::check(float)  Windows 0x609020

void __fastcall FUN_00609020(int param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uStack_3e8;
  undefined4 local_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined1 auStack_3b4 [4];
  undefined1 auStack_3b0 [140];
  undefined1 auStack_324 [144];
  undefined1 auStack_294 [4];
  undefined1 auStack_290 [140];
  undefined1 auStack_204 [516];
  
  if ((DAT_02dabe6c & 1) == 0) {
    DAT_02dabe6c = DAT_02dabe6c | 1;
    DAT_02dabe68 = DAT_0086cd80;
  }
  if ((DAT_02dabe6c & 2) == 0) {
    DAT_02dabe6c = DAT_02dabe6c | 2;
    DAT_02dabe64 = DAT_0086cd84;
  }
  if ((DAT_02dabe68 != DAT_0086cd80) || (DAT_02dabe64 != DAT_0086cd84)) {
    local_3e4 = DAT_00dd9bb8;
    FUN_005cd930(*(undefined4 *)(param_1 + 0xb94),&local_3e4,1);
    FUN_005cd930(*(undefined4 *)(param_1 + 0xb98),&local_3e4,1);
    DAT_02dabe68 = DAT_0086cd80;
    DAT_02dabe64 = DAT_0086cd84;
  }
  DAT_00dd7d71 = 1;
  FUN_0057b7b0();
  iVar9 = 0;
  iVar10 = 0;
  if ((DAT_0086c2bc < 0.5) && (*(int *)(param_1 + 0xa74) == 2)) {
    iVar10 = 1;
  }
  if (DAT_00870bf0 != 0) {
    FUN_0057be20((float)DAT_00870bf0);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x144 + iVar10 * 4) + 0x754) + 0x5c))(0x10000);
  }
  if ((((DAT_008e2508 != 0) || (DAT_008e2708 != 0)) && (DAT_008e2548 != 0)) &&
     (((DAT_008e2948 == 0 && (DAT_008619b0 != 0)) && (DAT_008613cc != 0)))) {
    FUN_00547130(1000,*(undefined4 *)(DAT_008b82a0 + 0x6e0));
    FUN_0057c4a0(0);
  }
  if ((*(int **)(param_1 + 0xb94) != (int *)0x0) &&
     (cVar4 = (**(code **)(**(int **)(param_1 + 0xb94) + 0x58))(0x10000), cVar4 != '\0')) {
    uVar8 = *(int *)(param_1 + 0xbd8) + 1U & 0x80000003;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    *(uint *)(param_1 + 0xbd8) = uVar8;
    FUN_00452e60("inv_i_character_shadow");
    FUN_00452e60("inv_i_character");
    FUN_005d53e0(param_1 + 0xb94,param_1 + 0xb9c,auStack_290,auStack_3b0,
                 *(undefined4 *)(DAT_008b82a0 + 0x6e0),*(undefined4 *)(param_1 + 0xbd8));
    FUN_00452ed0();
    FUN_00452ed0();
  }
  if ((*(int **)(param_1 + 0xb98) != (int *)0x0) &&
     (cVar4 = (**(code **)(**(int **)(param_1 + 0xb98) + 0x58))(0x10000), cVar4 != '\0')) {
    uVar8 = *(int *)(param_1 + 0xbdc) + 1U & 0x80000003;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    *(uint *)(param_1 + 0xbdc) = uVar8;
    FUN_00452e60("inv_i_character_shadow2");
    FUN_00452e60("inv_i_character2");
    FUN_005d53e0(param_1 + 0xb98,param_1 + 0xba0,auStack_3b0,auStack_290,
                 *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0xbdc));
    FUN_00452ed0();
    FUN_00452ed0();
  }
  FUN_005e04c0(0);
  if (*(int *)(param_1 + 4) == 4) {
    FUN_005e04c0(1);
  }
  bVar3 = false;
  bVar2 = false;
  cVar4 = (**(code **)(**(int **)(param_1 + 0xba8) + 0x58))(0x10000);
  if (((cVar4 != '\0') ||
      (((DAT_008e2498 == 0 && (DAT_008e2898 != 0)) && (*(int *)(param_1 + 0xba4) == 0)))) &&
     (*(int *)(param_1 + 0xbb0) == 0)) {
    if ((*(int *)(param_1 + 4) == 0) && (*(int *)(param_1 + 0x14) == *(int *)(DAT_008b82a0 + 0x6e4))
       ) {
      piVar5 = (int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2d0 + *(int *)(param_1 + 0x14) * 0xfc8);
      iVar10 = 9;
      do {
        if (-1 < *piVar5) {
          iVar9 = iVar9 + 1;
        }
        piVar5 = piVar5 + 2;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    uVar8 = *(uint *)(param_1 + 0xba4);
    bVar2 = bVar3;
    if ((int)uVar8 < 0) {
      uVar1 = *(uint *)(*(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + 0x5d0 +
                       *(int *)(DAT_008b82a0 + 0x140f0));
      if (-uVar8 < uVar1 || -uVar1 == uVar8) {
        FUN_00547290(-uVar8,*(int *)(DAT_008b82a0 + 0x6e0));
        piVar5 = (int *)(*(int *)(param_1 + 0x14) * 0xfc8 + 0x5d0 + *(int *)(DAT_008b82a0 + 0x140f0)
                        );
LAB_006093c7:
        *piVar5 = *piVar5 - *(int *)(param_1 + 0xba4);
LAB_006093d5:
        bVar2 = true;
      }
      else {
        FUN_00452e60("ui_you_dont_have_value");
        FUN_00545d10(auStack_324,-*(int *)(param_1 + 0xba4));
        uVar6 = FUN_00452f30();
        FUN_0045b0b0(auStack_3b4);
        uVar6 = FUN_00452f30(uVar6);
        FUN_00404380(auStack_204,0x200,uVar6);
        FUN_00452ed0();
        FUN_00452ed0();
        FUN_00452e60(auStack_204);
        (**(code **)(**(int **)(param_1 + 0xb70) + 200))(&uStack_3e8,auStack_3b4);
        FUN_00452ed0();
      }
    }
    else if ((int)uVar8 < 1) {
      if (iVar9 < 1) goto LAB_006093d5;
      puVar11 = (undefined4 *)(param_1 + 0xbcc);
      *puVar11 = 0xffffffff;
      if (iVar9 == 1) {
        FUN_00452e60("ui_dumping_value_item");
        FUN_0045b0b0(auStack_324);
        uVar6 = FUN_00452f30(iVar9);
      }
      else {
        FUN_00452e60("ui_dumping_value_items");
        FUN_0045b0b0(auStack_324);
        uVar6 = FUN_00452f30(iVar9);
      }
      FUN_00404380(auStack_204,0x200,uVar6);
      FUN_00452ed0();
      FUN_00452e60("ui_no");
      FUN_00452e60("ui_yes");
      FUN_00452e60(auStack_204);
      uVar6 = FUN_0045b0b0(auStack_294);
      uVar7 = FUN_0045b0b0(auStack_3b4);
      FUN_00541890(auStack_324,uVar7,uVar6,puVar11);
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      *(undefined4 *)(DAT_00dd9af0 + 4) = 2;
      FUN_00551890(0);
    }
    else {
      if (uVar8 <= *(uint *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x5d0 +
                            *(int *)(param_1 + 0x14) * 0xfc8)) {
        FUN_00547130(uVar8,*(undefined4 *)(DAT_008b82a0 + 0x6e0));
        piVar5 = (int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x5d0 + *(int *)(param_1 + 0x14) * 0xfc8
                        );
        goto LAB_006093c7;
      }
      puVar11 = (undefined4 *)(param_1 + 0xbc8);
      *puVar11 = 0xffffffff;
      FUN_00452e60("ui_merchant_cant_afford_value");
      FUN_00545d10(auStack_294,
                   *(undefined4 *)
                    (*(int *)(DAT_008b82a0 + 0x140f0) + 0x5d0 + *(int *)(param_1 + 0x14) * 0xfc8));
      uVar6 = FUN_00452f30();
      FUN_00545d10(auStack_324,*(undefined4 *)(param_1 + 0xba4));
      uVar6 = FUN_00452f30(uVar6);
      FUN_004a5ab0(uVar6);
      uVar6 = FUN_00452f30();
      FUN_0045b0b0(auStack_3b4);
      uVar6 = FUN_00452f30(uVar6);
      FUN_00404380(auStack_204,0x200,uVar6);
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452e60("ui_merchant_think_of_something_else");
      FUN_00452e60("ui_merchant_pay_whatever");
      FUN_00452e60(auStack_204);
      uVar6 = FUN_0045b0b0(auStack_324);
      uVar7 = FUN_0045b0b0(auStack_294);
      FUN_00541890(auStack_3b4,uVar7,uVar6,puVar11);
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      *(undefined4 *)(DAT_00dd9af0 + 4) = 2;
      FUN_00551890(0);
    }
    iVar9 = *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0xfb0);
    if ((-1 < iVar9) && (iVar9 = iVar9 * 0xc38, *(char *)(DAT_008b8554 + 0xbd0 + iVar9) == '\x01'))
    {
      puVar11 = (undefined4 *)(param_1 + 0xbd0);
      *puVar11 = 0xffffffff;
      FUN_00452e60("ui_question_slaughter_food_and_eat");
      FUN_004a5860(iVar9 + DAT_008b8554 + 0x120);
      uVar6 = FUN_00452f30();
      FUN_0045b0b0(auStack_324);
      uVar6 = FUN_00452f30(uVar6);
      FUN_00404380(auStack_204,0x200,uVar6);
      FUN_00452ed0();
      FUN_00452e60("ui_no");
      FUN_00452e60("ui_yes");
      FUN_00452e60(auStack_204);
      uVar6 = FUN_0045b0b0(auStack_294);
      uVar7 = FUN_0045b0b0(auStack_3b4);
      FUN_00541890(auStack_324,uVar7,uVar6,puVar11);
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00551890(0);
      bVar2 = false;
    }
  }
  if (*(int *)(param_1 + 0xbd0) == 0) {
    *(undefined4 *)(param_1 + 0xbd0) = 0xffffffff;
    FUN_004e17b0(1);
    *(uint *)(param_1 + 0xaf4) = *(uint *)(param_1 + 0xaf4) | 2;
    uStack_3d8 = 0;
    local_3e4 = 0;
    uStack_3e0 = 0;
    uStack_3c8 = 0;
    uStack_3bc = 0x3f800000;
    uStack_3c4 = 0;
    uStack_3cc = 0;
    uStack_3d4 = 0xffffffff;
    uStack_3c0 = uStack_3dc;
    uStack_3b8 = 0;
    uStack_3d0 = 1;
    uStack_3e8 = 0;
    FUN_004e0f00(0x76,&uStack_3d8,&uStack_3e8);
    uStack_3e8 = 0;
    FUN_004e0f00(0x61,&uStack_3d8,&uStack_3e8);
    FUN_005d59b0();
  }
  if (bVar2) {
LAB_00609653:
    if (*(int *)(param_1 + 0xbc8) != 0) goto LAB_006096a0;
  }
  else if (*(int *)(param_1 + 0xbc8) != 0) {
    if (*(int *)(param_1 + 0xbcc) != 0) {
      return;
    }
    goto LAB_00609653;
  }
  FUN_00547130(*(undefined4 *)
                (*(int *)(DAT_008b82a0 + 0x140f0) + 0x5d0 + *(int *)(param_1 + 0x14) * 0xfc8),
               *(undefined4 *)(DAT_008b82a0 + 0x6e0));
  *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x5d0 + *(int *)(param_1 + 0x14) * 0xfc8) = 0;
LAB_006096a0:
  if (2 < *(int *)(param_1 + 0x14)) {
    iVar9 = *(int *)(param_1 + 0x14) * 0xfc8;
    uVar8 = *(uint *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x248 + iVar9);
    local_3e4 = *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x140f0) + iVar9 + 0x24c);
    if ((((uVar8 & 0x10) == 0) || ((uVar8 & 0x1000) == 0)) && (*(int *)(param_1 + 4) == 4)) {
      FUN_00502c50(0xffffffff,0x100e,0,0);
    }
  }
  if (*(int *)(param_1 + 0x18) == 100) {
    FUN_00608bf0(auStack_3b4 + -0x35);
    return;
  }
  FUN_00551890(*(int *)(param_1 + 0x18));
  return;
}

