// Game::get_money_string(int)  Windows 0x545d10

undefined4 FUN_00545d10(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_290 [144];
  undefined1 local_200 [512];
  
  FUN_00453000(&DAT_007c0dd8);
  cVar1 = FUN_00488650(0x14,param_2,0);
  if (cVar1 == '\0') {
    FUN_00452e60("ui_value_denars");
    FUN_0045b0b0(local_290);
    uVar2 = FUN_00452f30(param_2);
    FUN_00404380(local_200,0x200,uVar2);
    FUN_00452ed0();
    FUN_00453000(local_200);
  }
  FUN_004536e0(&DAT_00dd10cc);
  return param_1;
}

