// Game::add_gold_to_troop(int, int)  Windows 0x547130

void __thiscall FUN_00547130(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_349;
  undefined4 local_348;
  undefined1 local_344 [36];
  undefined1 local_320 [144];
  undefined1 local_290 [144];
  undefined1 local_200 [512];
  
  iVar1 = param_3 * 0xfc8 + *(int *)(param_1 + 0x140f0);
  iVar3 = *(int *)(iVar1 + 0x5d0) + param_2;
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  *(int *)(iVar1 + 0x5d0) = iVar3;
  if (param_3 == 0) {
    if ((*(int *)(param_1 + 0x14124) != 0) && (param_2 != 0)) {
      FUN_00452e60("ui_you_got_value");
      FUN_00545d10(local_290,param_2);
      uVar2 = FUN_00452f30();
      FUN_0045b0b0(local_320);
      uVar2 = FUN_00452f30(uVar2);
      FUN_00404380(local_200,0x200,uVar2);
      FUN_00452ed0();
      FUN_00452ed0();
      local_349 = 0;
      local_348 = 0xffffffff;
      FUN_00452e60(local_200);
      FUN_00462a70(local_320,&local_348,&local_349);
      FUN_00452ed0();
      FUN_00452660(1);
      local_348 = 0;
      FUN_004e0f00(10,local_344,&local_348);
    }
    FUN_00488650(0x31,0,0);
    if ((DAT_00dd1170 == 0) && (99999 < *(uint *)(*(int *)(param_1 + 0x140f0) + 0x5d0))) {
      FUN_0049bc80(0x31);
    }
  }
  return;
}

