// Game::add_info_mesh(rglStrategic_entity*)  Windows 0x552c90

int FUN_00552c90(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_90 [144];
  
  iVar1 = FUN_00624936(0x378);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0041c030();
  }
  *(undefined4 *)(iVar1 + 0x13c) = 2;
  FUN_00452e60("map_legend");
  uVar2 = FUN_0043d050(local_90);
  *(undefined4 *)(iVar1 + 0x134) = uVar2;
  FUN_00452ed0();
  *(undefined4 *)(iVar1 + 600) = 1;
  if (*(int *)(iVar1 + 0x264) != 1) {
    *(undefined4 *)(iVar1 + 0x264) = 1;
    *(undefined1 *)(iVar1 + 0x375) = 0;
  }
  if (*(int *)(iVar1 + 0x28c) != 1) {
    *(undefined4 *)(iVar1 + 0x28c) = 1;
    *(undefined1 *)(iVar1 + 0x375) = 0;
  }
  FUN_0050d4b0(param_1,iVar1);
  return iVar1;
}

