// Game::save_state_of_game(rglIO_Stream&)  Windows 0x5401f0

undefined4 __thiscall FUN_005401f0(int param_1,int *param_2)

{
  int iVar1;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  
  iStack_a0 = param_1 + 0x14398;
  iStack_a4 = 0x540224;
  (**(code **)(*param_2 + 0x18))();
  iStack_a4 = param_1 + 0x143a0;
  iStack_a8 = 0x540234;
  (**(code **)(*param_2 + 0x20))();
  iStack_a8 = param_1 + 0x143a4;
  iStack_ac = 0x540244;
  (**(code **)(*param_2 + 0x20))();
  iStack_ac = param_1 + 0x143a8;
  iStack_b0 = 0x540254;
  (**(code **)(*param_2 + 0x20))();
  iStack_b0 = param_1 + 0x143ac;
  iStack_b4 = 0x540264;
  (**(code **)(*param_2 + 0x20))();
  iStack_b4 = param_1 + 0x143b0;
  iStack_b8 = 0x540274;
  (**(code **)(*param_2 + 0x20))();
  iStack_b8 = param_1 + 0x14458;
  iStack_bc = 0x540284;
  (**(code **)(*param_2 + 0x20))();
  iStack_bc = param_1 + 0x143b4;
  iStack_c0 = 0x540294;
  (**(code **)(*param_2 + 0xc))();
  iStack_c0 = param_1 + 0x143b8;
  iStack_c4 = 0x5402a4;
  (**(code **)(*param_2 + 0xc))();
  iStack_c4 = param_1 + 0x143bc;
  iStack_c8 = 0x5402b4;
  (**(code **)(*param_2 + 0xc))();
  iStack_c8 = param_1 + 0x143c0;
  iStack_cc = 0x5402c4;
  (**(code **)(*param_2 + 0xc))();
  iStack_cc = param_1 + 0x14170;
  iStack_d0 = 0x5402d4;
  (**(code **)(*param_2 + 0x2c))();
  iStack_d0 = param_1 + 0x14220;
  iStack_d4 = 0x5402e4;
  (**(code **)(*param_2 + 0x10))();
  iStack_d4 = param_1 + 0x14368;
  iStack_d8 = 0x5402f4;
  (**(code **)(*param_2 + 0x20))();
  iStack_d8 = param_1 + 0x14110;
  iStack_dc = 0x540304;
  (**(code **)(*param_2 + 0x20))();
  iStack_dc = param_1 + 0x140fc;
  iStack_e0 = 0x540314;
  (**(code **)(*param_2 + 0x20))();
  iStack_e0 = param_1 + 0x14100;
  iStack_e4 = 0x540324;
  (**(code **)(*param_2 + 0x20))();
  iStack_e4 = param_1 + 0x1436c;
  iStack_e8 = 0x540334;
  (**(code **)(*param_2 + 0x20))();
  iStack_e8 = param_1 + 0x14374;
  iStack_ec = 0x540344;
  (**(code **)(*param_2 + 0x20))();
  iStack_ec = param_1 + 0x14378;
  (**(code **)(*param_2 + 0x20))();
  (**(code **)(*param_2 + 0x20))(param_1 + 0x1437c);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x14360);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x14364);
  FUN_004536e0(param_1 + 0x143c8);
  FUN_00453550();
  if (iStack_e0 == 0) {
    (**(code **)(*param_2 + 0x28))(&DAT_0080de84);
  }
  else {
    (**(code **)(*param_2 + 0x2c))(&iStack_ec);
  }
  (**(code **)(*param_2 + 0x20))(param_1 + 0x19504);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x19508);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x1950c);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x19510);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x19514);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x19518);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x14208);
  (**(code **)(*param_2 + 0xc))(param_1 + 0x14350);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x1435c);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x14358);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x14354);
  param_1 = param_1 + 0x1bc;
  iVar1 = 9;
  do {
    (**(code **)(*param_2 + 0x2c))(param_1);
    param_1 = param_1 + 0x90;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_00452ed0();
  return 0;
}

