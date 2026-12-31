// Game::setup_slot_troop_overlay(Troop const&, rglVec2 const&, int)  Windows 0x545240

void FUN_00545240(char *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_290 [36];
  undefined1 local_200 [512];
  
  FUN_00456dc0(0,1);
  FUN_0045b600(param_2,0);
  if (*param_1 == '\0') {
    FUN_004a5860(param_1 + 0x1b4);
  }
  uVar1 = FUN_00452f30();
  FUN_00404380(local_200,0x200,&DAT_007c48d8,uVar1);
  FUN_00452e60(local_200);
  FUN_004633c0(&DAT_0086c2a8,local_290,0.025,-NAN,1.4013e-45);
  FUN_00452ed0();
  FUN_00452e60("ui_buying_price");
  FUN_0045b0b0(local_290);
  uVar1 = FUN_00452f30(param_3);
  FUN_00404380(local_200,0x200,uVar1);
  FUN_00452ed0();
  FUN_00452e60(local_200);
  FUN_004633c0(&DAT_0086c2a8,local_290,0.021,-NAN,1.4013e-45);
  FUN_00452ed0();
  return;
}

