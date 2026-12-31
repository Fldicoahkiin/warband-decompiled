// Multiplayer_client_window::apply_filter()  Windows 0x58f900

void __fastcall FUN_0058f900(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_498 [2];
  undefined1 local_490 [144];
  undefined1 local_400 [1024];
  
  FUN_004536e0(&DAT_02dab5d0);
  cVar1 = FUN_005666c0();
  if (cVar1 != '\0') {
    FUN_004536e0(&DAT_02dab5d0);
    puVar2 = (undefined4 *)FUN_00566720(local_490);
    FUN_00452fb0(&DAT_02dab5d0,puVar2);
    FUN_00452ed0();
    DAT_008b8041 = 1;
  }
  iVar3 = *(int *)(param_1 + 0x16c);
  iVar6 = 0;
  iVar5 = 0;
  local_498[0] = 0;
  if (0 < (int)(*(int *)(iVar3 + 0x1618) - *(int *)(iVar3 + 0x1614) & 0xfffffffcU)) {
    do {
      iVar3 = *(int *)(*(int *)(iVar3 + 0x1614) + iVar6 * 4);
      cVar1 = FUN_005852e0(iVar3);
      if (cVar1 == '\0') {
        *(undefined1 *)(iVar3 + 0x37d) = 1;
      }
      else {
        local_498[0] = local_498[0] + 1;
        *(undefined1 *)(iVar3 + 0x37d) = 0;
        iVar5 = iVar5 + *(int *)(*(int *)(*(int *)(iVar3 + 0x364) + 0x2c) + 0x2d0);
      }
      iVar3 = *(int *)(param_1 + 0x16c);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar3 + 0x1618) - *(int *)(iVar3 + 0x1614) >> 2);
  }
  FUN_00452e60("ui_filter_info");
  iVar3 = local_498[0];
  FUN_0045b0b0(local_490);
  uVar4 = FUN_00452f30(iVar3,iVar5);
  FUN_00404380(local_400,0x400,uVar4);
  FUN_00452ed0();
  FUN_00452e60(local_400);
  (**(code **)(**(int **)(param_1 + 0x2b8) + 200))(local_498,local_490);
  FUN_00452ed0();
  return;
}

