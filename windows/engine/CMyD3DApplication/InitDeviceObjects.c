// CMyD3DApplication::InitDeviceObjects()  Windows 0x5906e0

undefined4 __fastcall FUN_005906e0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char unaff_DI;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined4 uStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined1 auStack_6b8 [144];
  undefined1 auStack_628 [144];
  undefined1 auStack_598 [144];
  undefined1 auStack_508 [144];
  undefined1 auStack_478 [144];
  undefined1 auStack_3e8 [144];
  undefined1 auStack_358 [144];
  undefined1 auStack_2c8 [144];
  undefined1 auStack_238 [144];
  undefined1 auStack_1a8 [144];
  undefined1 auStack_118 [144];
  undefined1 auStack_88 [136];
  
  if (DAT_008613dd != '\0') {
    FUN_0046b610(1);
  }
  FUN_0040bfc0(*(undefined4 *)(param_1 + 0xc));
  DAT_00a6ed00 = *(undefined4 *)(param_1 + 0xc);
  DAT_00a6ed04 = *(undefined4 *)(param_1 + 8);
  puVar1 = (undefined4 *)FUN_00624936(0x54);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_008b84b8 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = DAT_00a6ed00;
    *puVar1 = rgl_fx_state_manager::vftable;
    puVar1[2] = 1;
    puVar1[3] = 0;
    puVar1[4] = 0;
    _memset(puVar1 + 5,0,0x40);
    DAT_008b84b8 = puVar1;
  }
  if (*(char *)(param_1 + 0xb4) == '\0') {
    DAT_00a6ee4c = *(undefined4 *)(param_1 + 0x260);
  }
  else {
    DAT_00a6ee4c = *(undefined4 *)(param_1 + 0x260);
  }
  FUN_005876f0();
  FUN_0056fc00();
  if (DAT_00861a08 == 0) {
    DAT_008b8043 = 0;
  }
  else {
    DAT_008b8043 = FUN_0056fe00();
  }
  if (DAT_00861a04 == 0) {
    DAT_008b8042 = 0;
  }
  else {
    DAT_008b8042 = FUN_00578390();
  }
  FUN_00586df0();
  if (DAT_008b8270 != 0) {
    iVar2 = FUN_00586f80();
    if (iVar2 < 0) {
      FUN_00455da0("Unable to compile the effect file.",unaff_DI);
    }
  }
  FUN_00452e60("new_buffer_size_dx7_regular_ffp_dynamic");
  uVar4 = 0;
  iVar2 = FUN_00456e80(auStack_88);
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uVar4 = FUN_00626c10(pcVar3);
  }
  uStack_6bc = uVar4;
  FUN_00452e60("new_buffer_size_dx7_regular_ffp_static");
  uVar4 = 0;
  iVar2 = FUN_00456e80(auStack_1a8);
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uVar4 = FUN_00626c10(pcVar3);
  }
  uStack_6e0 = uVar4;
  FUN_00452e60("new_buffer_size_normal_map_skinning_dynamic");
  uVar4 = 0;
  iVar2 = FUN_00456e80(auStack_2c8);
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uVar4 = FUN_00626c10(pcVar3);
  }
  uStack_6c0 = uVar4;
  FUN_00452e60("new_buffer_size_normal_map_skinning_static");
  uVar4 = 0;
  iVar2 = FUN_00456e80(auStack_3e8);
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uVar4 = FUN_00626c10(pcVar3);
  }
  uStack_6d8 = uVar4;
  FUN_00452e60("new_buffer_size_normal_map_dynamic");
  uVar4 = 0;
  iVar2 = FUN_00456e80(auStack_508);
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uVar4 = FUN_00626c10(pcVar3);
  }
  uStack_6c8 = uVar4;
  FUN_00452e60("new_buffer_size_normal_map_static");
  uVar4 = 0;
  iVar2 = FUN_00456e80(auStack_628);
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uVar4 = FUN_00626c10(pcVar3);
  }
  uStack_6d0 = uVar4;
  FUN_00452e60("new_buffer_size_skinning_dynamic");
  uVar4 = 0;
  iVar2 = FUN_00456e80(auStack_358);
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uVar4 = FUN_00626c10(pcVar3);
  }
  uStack_6e4 = uVar4;
  FUN_00452e60("new_buffer_size_skinning_static");
  uVar4 = 0;
  iVar2 = FUN_00456e80(auStack_238);
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uVar4 = FUN_00626c10(pcVar3);
  }
  uStack_6dc = uVar4;
  FUN_00452e60("new_buffer_size_regular_dynamic");
  uVar4 = 0;
  iVar2 = FUN_00456e80(auStack_478);
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uVar4 = FUN_00626c10(pcVar3);
  }
  uStack_6d4 = uVar4;
  FUN_00452e60("new_buffer_size_regular_static");
  uVar4 = 0;
  iVar2 = FUN_00456e80(auStack_118);
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uVar4 = FUN_00626c10(pcVar3);
  }
  uStack_6cc = uVar4;
  FUN_00452e60("new_buffer_size_regular_ffp_dynamic");
  uVar4 = 0;
  iVar2 = FUN_00456e80(auStack_598);
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uVar4 = FUN_00626c10(pcVar3);
  }
  uStack_6c4 = uVar4;
  FUN_00452e60("new_buffer_size_regular_ffp_static");
  uVar4 = 0;
  iVar2 = FUN_00456e80(auStack_6b8);
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uVar4 = FUN_00626c10(pcVar3);
  }
  uStack_6e8 = uVar4;
  FUN_00570270(&uStack_6e8,&uStack_6c4,&uStack_6cc,&uStack_6d4,&uStack_6dc,&uStack_6e4,&uStack_6d0,
               &uStack_6c8,&uStack_6d8,&uStack_6c0,&uStack_6e0,&uStack_6bc);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  uStack_6e8 = 0xffffffff;
  FUN_00442b60(1,&DAT_02dab540,&uStack_6e8);
  FUN_0056ffe0(*(undefined4 *)(param_1 + 0xc4));
  FUN_0041e4e0(1);
  if (DAT_008613dd != '\0') {
    FUN_0046b630(1);
  }
  return 0;
}

