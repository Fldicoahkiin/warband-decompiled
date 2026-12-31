// FUN_00503c40  Windows 0x503c40

void __thiscall FUN_00503c40(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_4;
  
  *(int *)(param_1 + 0x2c4) = param_2;
  *(undefined4 *)(param_2 + 0x254) = 0x461c4000;
  *(undefined4 *)(param_2 + 600) = 0x461c4000;
  *(undefined4 *)(param_2 + 0x25c) = 0x461c4000;
  *(undefined4 *)(param_2 + 0x260) = local_4;
  iVar1 = *(int *)(param_1 + 0x2c4);
  *(undefined4 *)(iVar1 + 0x264) = 0xc61c4000;
  *(undefined4 *)(iVar1 + 0x268) = 0xc61c4000;
  *(undefined4 *)(iVar1 + 0x26c) = 0xc61c4000;
  *(undefined4 *)(iVar1 + 0x270) = local_4;
  iVar1 = *(int *)(param_1 + 0x2c4);
  *(undefined4 *)(iVar1 + 0x274) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x278) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x27c) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x280) = local_4;
  iVar1 = *(int *)(param_1 + 0x2c4);
  *(undefined4 *)(iVar1 + 0x284) = 0;
  *(undefined4 *)(iVar1 + 0x288) = 0;
  *(undefined4 *)(iVar1 + 0x28c) = 0;
  *(undefined4 *)(iVar1 + 0x290) = local_4;
  iVar1 = *(int *)(param_1 + 0x2c4);
  *(undefined4 *)(iVar1 + 0x294) = 0;
  *(undefined4 *)(iVar1 + 0x298) = 0;
  *(undefined4 *)(iVar1 + 0x29c) = 0;
  *(undefined4 *)(iVar1 + 0x2a0) = local_4;
  FUN_005029d0(*(int *)(param_1 + 0x2c4) + 0x2a4,*(int *)(param_1 + 0x2c4) + 0x324);
  iVar1 = *(int *)(param_1 + 0x2c4);
  *(undefined4 *)(iVar1 + 0x2d4) = 0;
  *(undefined4 *)(iVar1 + 0x2d8) = 0;
  *(undefined4 *)(iVar1 + 0x2dc) = 0;
  *(undefined4 *)(iVar1 + 0x2e0) = local_4;
  if (DAT_008619f4 != DAT_008619f8) {
    FUN_004fe5b0();
    DAT_008619f4 = DAT_008619f8;
  }
  return;
}

