// Starting_window::activate()  Windows 0x5ce600

void __fastcall FUN_005ce600(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *_Src;
  DWORD DVar4;
  char *_Format;
  undefined1 auStack_162 [2];
  char *local_160;
  undefined1 auStack_152 [2];
  undefined4 uStack_150;
  char local_14c [8];
  int aiStack_144 [6];
  undefined1 auStack_12c [12];
  undefined1 local_120 [132];
  undefined1 auStack_9c [156];
  
  local_160 = (char *)0x5ce614;
  FUN_0045c160(0x86c2a8);
  local_160 = "starting";
  *(undefined4 *)(param_1 + 0x1e8) = 10;
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  FUN_00452e60();
  local_160 = (char *)0x1;
  uVar2 = FUN_005beb10();
  *(undefined4 *)(param_1 + 0x13c) = uVar2;
  local_160 = (char *)0x5ce652;
  FUN_00452ed0();
  local_160 = (char *)0x3cf5c28f;
  uVar2 = FUN_005c6000(*(undefined4 *)(param_1 + 0x13c),0x3dcccccd);
  *(undefined4 *)(param_1 + 0x144) = uVar2;
  local_160 = (char *)0x5ce69b;
  cVar1 = FUN_00416480();
  if (((cVar1 != '\0') && (iVar3 = *(int *)(*(int *)(param_1 + 0x144) + 0x2d8), iVar3 != 0)) &&
     ((*(uint *)(iVar3 + 0x138) & 0x1000000) == 0)) {
    local_160 = (char *)0x5ce6c0;
    FUN_0043c380();
  }
  local_160 = (char *)0x5ce6ca;
  FUN_00586df0();
  local_160 = "";
  FUN_00452e60();
  local_160 = (char *)0x3d23d70a;
  uVar2 = FUN_0057e730(*(undefined4 *)(param_1 + 0x13c),local_120,0);
  *(undefined4 *)(param_1 + 0x140) = uVar2;
  local_160 = (char *)0x5ce71d;
  FUN_00452ed0();
  local_14c[0] = '\x10';
  local_14c[1] = '\0';
  local_14c[2] = '\0';
  local_14c[3] = '\0';
  local_160 = local_14c;
  (**(code **)(**(int **)(param_1 + 0x140) + 0x84))();
  (**(code **)(**(int **)(param_1 + 0x140) + 0x7c))();
  FUN_00452e60();
  iVar3 = FUN_00456e80();
  if (-1 < iVar3) {
    _Format = "%x";
    _Src = (char *)FUN_00452f30();
    FID_conflict__sscanf(_Src,_Format);
  }
  aiStack_144[0] = 0;
  FUN_00452ed0();
  if (aiStack_144[0] == 0) {
    aiStack_144[0] = -0x4455de;
  }
  (**(code **)(**(int **)(param_1 + 0x140) + 0xbc))(aiStack_144);
  aiStack_144[0] = 0;
  uStack_150 = 0xbf800000;
  local_160 = (char *)0xbf800000;
  FUN_00452e60("warrider_logo");
  FUN_00452e60("game_logo");
  uVar2 = FUN_005bec30(*(undefined4 *)(param_1 + 0x13c),auStack_12c,auStack_9c,&local_160,
                       &uStack_150,aiStack_144,auStack_152 + -6);
  *(undefined4 *)(param_1 + 0x148) = uVar2;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("load_menu_back_a");
  iVar3 = FUN_0043c680(auStack_9c);
  FUN_00452ed0();
  if (iVar3 == 0) {
    FUN_00455e60(
                "Could not load \"load_menu_back_a\" mesh for loading window background, please check you module loads all up-to-date core resources"
                );
    iVar3 = FUN_00624936(0x378);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0041c030();
    }
    uVar2 = FUN_0041ebf0();
    uStack_150 = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x134) = uVar2;
    local_14c[0] = '\0';
    local_14c[1] = '\0';
    local_14c[2] = -0x80;
    local_14c[3] = '?';
    aiStack_144[0] = 0;
    aiStack_144[1] = 0;
    aiStack_144[2] = 0;
    aiStack_144[3] = 0;
    aiStack_144[4] = 0;
    local_160 = (char *)0xffbbbbbb;
    FUN_004207f0(aiStack_144 + 2,auStack_152 + -6,aiStack_144,&uStack_150,&local_160);
    local_160 = (char *)0xffff0000;
    (**(code **)(**(int **)(param_1 + 0x140) + 0xbc))(&local_160);
  }
  else {
    iVar3 = FUN_0041c2b0();
  }
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x90))(0,iVar3);
  if (*(int *)(*(int *)(param_1 + 0x13c) + 0x1c0) != 0) {
    FUN_00421300(auStack_152 + -6,auStack_162 + -6);
  }
  FUN_00453000(&DAT_007c0dd8);
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  DVar4 = timeGetTime();
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(DWORD *)(param_1 + 0x3bc) = DVar4;
  *(undefined4 *)(param_1 + 0x1e4) = 1;
  return;
}

