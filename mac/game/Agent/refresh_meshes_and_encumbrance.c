// Agent::refresh_meshes_and_encumbrance()  macOS 0x100aa1308

void FUN_100aa1308(long param_1)

{
  undefined4 uVar1;
  
  if (*(long *)(param_1 + 0xa38) != 0) {
    FUN_100a30a3e(*(long *)(param_1 + 0xa38),param_1 + 0x2c,param_1 + 0x2d0,param_1 + 0x2e0,
                  param_1 + 0x2d4,param_1 + 0x870,param_1 + 0xa24,param_1 + 0x9a4,param_1 + 0xc,
                  param_1 + 0x3c);
    FUN_100a35ad4(*(undefined8 *)(param_1 + 0xa38),*(undefined4 *)(param_1 + 0x2c),
                  *(undefined4 *)(param_1 + 0x2d0),param_1 + 0x870,param_1 + 0x9a4,
                  *(undefined4 *)(param_1 + 0xc));
    FUN_100947862(param_1,0,0x14);
    FUN_100947862(param_1,1,0x14);
    FUN_1009ba336(param_1);
    uVar1 = FUN_100a8746c(param_1);
    *(undefined4 *)(param_1 + 0xa30) = uVar1;
  }
  return;
}

