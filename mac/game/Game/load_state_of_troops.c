// Game::load_state_of_troops(rglIO_Stream&)  macOS 0x1009dff26

void FUN_1009dff26(char *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  
  FUN_1009dfbae(param_1 + 0x1058);
  lVar2 = 0;
  do {
    (**(code **)(*param_2 + 0x88))(param_2,param_1 + lVar2 + 0x290);
    lVar2 = lVar2 + 4;
  } while (lVar2 != 0x10);
  lVar2 = 0;
  do {
    (**(code **)(*param_2 + 0xb0))(param_2,param_1 + lVar2 + 0x2b8);
    lVar2 = lVar2 + 4;
  } while (lVar2 != 0x1c);
  lVar2 = 0;
  do {
    (**(code **)(*param_2 + 0x98))(param_2,param_1 + lVar2 + 0x2a0);
    lVar2 = lVar2 + 4;
  } while (lVar2 != 0x18);
  FUN_1009dfb1e(param_2,param_1 + 0x640);
  plVar1 = (long *)(**(code **)(*param_2 + 0xa0))(param_2,param_1 + 0x268);
  (**(code **)(*plVar1 + 0x88))(plVar1,param_1 + 0x5f4);
  plVar1 = (long *)(**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x2dc);
  plVar1 = (long *)(**(code **)(*plVar1 + 0x88))(plVar1,param_1 + 0x2e0);
  (**(code **)(*plVar1 + 0x88))(plVar1,param_1 + 0x2e4);
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x2e8);
  if ((DAT_1014b3740 == 0) || ((*(ulong *)(param_1 + 0x268) & 0x10) != 0)) {
    plVar1 = (long *)(**(code **)(*param_2 + 0x98))(param_2,param_1 + 0x5f0);
    (**(code **)(*plVar1 + 0x88))(plVar1,param_1 + 0x2d4);
    (**(code **)(*param_2 + 0xb0))(param_2,param_1 + 0x2d8);
    (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x284);
    lVar2 = -0x300;
    do {
      (**(code **)(*param_2 + 0x88))(param_2,param_1 + lVar2 + 0x5f0);
      (**(code **)(*param_2 + 0x88))(param_2,param_1 + lVar2 + 0x5f4);
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0);
    lVar2 = -0x50;
    do {
      (**(code **)(*param_2 + 0x88))(param_2,param_1 + lVar2 + 0x1058);
      (**(code **)(*param_2 + 0x88))(param_2,param_1 + lVar2 + 0x105c);
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0);
    lVar2 = 0;
    do {
      (**(code **)(*param_2 + 0xa0))(param_2,param_1 + lVar2 + 0x600);
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x20);
    (**(code **)(*param_2 + 0xa8))(param_2,param_1);
    if (*param_1 != '\0') {
      (**(code **)(*param_2 + 0x78))(param_2,param_1 + 8);
      (**(code **)(*param_2 + 0x78))(param_2,param_1 + 0xa0);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001009e0173. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x2ec);
  return;
}

