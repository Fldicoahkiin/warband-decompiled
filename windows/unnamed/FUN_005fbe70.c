// FUN_005fbe70  Windows 0x5fbe70

void __thiscall
FUN_005fbe70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  *(undefined4 *)(param_1 + 0x154) = param_3;
  *(undefined4 *)(param_1 + 0x158) = param_4;
  *(undefined4 *)(param_1 + 0x15c) = param_5;
  FUN_005b7a60(param_3,param_4,param_5,*(undefined4 *)(param_1 + 0x1c),param_1,
               *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x138));
  FUN_005d5370();
  FUN_00518f80(0x3dcccccd,1);
  FUN_00518f80(0x3dcccccd,1);
  FUN_00518f80(0x3dcccccd,1);
  FUN_004e01c0(param_2,0xffffffff,*(undefined4 *)(param_1 + *(int *)(param_1 + 0x138) * 4),0,1);
  return;
}

