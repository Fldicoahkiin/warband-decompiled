// FUN_005844f0  Windows 0x5844f0

void __thiscall FUN_005844f0(int param_1,int *param_2)

{
  int iVar1;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  
  iStack_14 = 0x584503;
  iStack_10 = param_1;
  (**(code **)(*param_2 + 0x2c))();
  iStack_14 = param_1 + 0x90;
  iStack_18 = 0x584513;
  (**(code **)(*param_2 + 0x20))();
  iStack_18 = param_1 + 0x94;
  iStack_1c = 0x584523;
  (**(code **)(*param_2 + 0x20))();
  iStack_1c = param_1 + 0x98;
  iStack_20 = 0x584533;
  (**(code **)(*param_2 + 0x20))();
  iStack_20 = param_1 + 0xa0;
  iStack_24 = 0x584543;
  (**(code **)(*param_2 + 0x14))();
  iStack_24 = param_1 + 0x9c;
  iStack_28 = 0x584553;
  (**(code **)(*param_2 + 0x20))();
  iStack_28 = param_1 + 0xa8;
  iStack_2c = 0x584563;
  (**(code **)(*param_2 + 0x2c))();
  iStack_2c = param_1 + 0x138;
  iStack_30 = 0x584573;
  (**(code **)(*param_2 + 0x2c))();
  iStack_30 = param_1 + 0x1c8;
  iStack_34 = 0x584583;
  (**(code **)(*param_2 + 0x2c))();
  iStack_34 = param_1 + 600;
  iStack_38 = 0x584593;
  (**(code **)(*param_2 + 0x2c))();
  iStack_38 = param_1 + 0x2e8;
  iStack_3c = 0x5845a3;
  (**(code **)(*param_2 + 0x20))();
  iStack_3c = param_1 + 0x2ec;
  iStack_40 = 0x5845b3;
  (**(code **)(*param_2 + 0x20))();
  iStack_40 = param_1 + 0x2f0;
  iStack_44 = 0x5845c3;
  (**(code **)(*param_2 + 0x20))();
  iStack_44 = param_1 + 0x2f4;
  (**(code **)(*param_2 + 0x20))();
  (**(code **)(*param_2 + 0x20))();
  (**(code **)(*param_2 + 0x20))(param_1 + 0x2fc);
  (**(code **)(*param_2 + 0xc))(param_1 + 0x310);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x314);
  iStack_44 = *(int *)(param_1 + 0x308) - *(int *)(param_1 + 0x304) >> 2;
  (**(code **)(*param_2 + 0x20))(&iStack_44);
  iVar1 = 0;
  if (0 < param_1 + 0x2f8) {
    do {
      (**(code **)(*param_2 + 0x20))(*(int *)(param_1 + 0x304) + iVar1 * 4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1 + 0x2f8);
  }
  return;
}

