// Game::add_item_to_player_inventory(int, int)  Windows 0x546160

void __thiscall FUN_00546160(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  char unaff_DI;
  int iVar7;
  undefined1 local_290 [144];
  undefined1 local_200 [512];
  
  iVar6 = *(int *)(param_1 + 0x6e0) * 0xfc8 + *(int *)(param_1 + 0x140f0);
  iVar7 = -1;
  bVar1 = false;
  iVar2 = FUN_0048b4c0();
  iVar4 = 0;
  piVar5 = (int *)(iVar6 + 0x2d0);
  do {
    if (iVar2 <= iVar4) break;
    if (*piVar5 == -1) {
      bVar1 = true;
      iVar7 = iVar4;
    }
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 2;
  } while (!bVar1);
  if (iVar7 < 0) {
    if ((*(uint *)(param_2 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x1000) != 0) {
      iVar7 = -1;
      iVar2 = FUN_0048b4c0();
      iVar4 = 0;
      if (0 < iVar2) {
        piVar5 = (int *)(iVar6 + 0x2d0);
        do {
          if (iVar7 != -1) goto LAB_00546320;
          if ((*(uint *)(*piVar5 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x1000) == 0) {
            iVar7 = iVar4;
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 2;
        } while (iVar4 < iVar2);
        if (iVar7 != -1) {
LAB_00546320:
          uVar3 = *(undefined4 *)(iVar6 + 0x2d0 + iVar4 * 8);
          FUN_004e17b0(param_2);
          FUN_004e1760(0);
          FUN_00546160(uVar3,param_3);
          return;
        }
      }
      FUN_00455da0("All items in inventory are unique!",unaff_DI);
      return;
    }
  }
  else {
    FUN_004e17b0(param_2);
    FUN_004e1760(param_3);
    if (*(int *)(param_1 + 0x14124) != 0) {
      FUN_00452e60("ui_got_item_value");
      FUN_004a5860(param_2 * 0xc38 + DAT_008b8554 + 0x120);
      uVar3 = FUN_00452f30();
      FUN_0045b0b0(local_290);
      uVar3 = FUN_00452f30(uVar3);
      FUN_00404380(local_200,0x200,uVar3);
      FUN_00452ed0();
      FUN_00452e60(local_200);
      FUN_004591a0(local_290,0xff80ff80);
      FUN_00452ed0();
      return;
    }
  }
  return;
}

