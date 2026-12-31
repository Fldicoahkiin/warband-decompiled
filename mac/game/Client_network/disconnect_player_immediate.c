// Client_network::disconnect_player_immediate(int const&)  macOS 0x100a15708

void FUN_100a15708(int param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = (long)param_1;
  iVar1 = (&DAT_101846f28)[lVar2 * 0x40f2];
  if (iVar1 == 2) {
    DAT_101846ec8 = DAT_101846ec8 + -1;
    DAT_101846ec4 = DAT_101846ec4 + -1;
  }
  else if (iVar1 == 1) {
    DAT_101846ec8 = DAT_101846ec8 + -1;
  }
  (&DAT_101846f28)[lVar2 * 0x40f2] = 0;
  (&DAT_101846f38)[lVar2 * 0x2079] =
       (&DAT_101843d90)[(int)(&DAT_101846f30)[lVar2 * 0x40f2]] + 5000000;
  FUN_100909b1e();
  return;
}

