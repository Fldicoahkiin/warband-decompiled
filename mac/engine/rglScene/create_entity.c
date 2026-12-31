// rglScene::create_entity(int)  macOS 0x100a4575e

undefined8 * FUN_100a4575e(undefined4 param_1)

{
  undefined8 uVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)0x0;
  switch(param_1) {
  case 0:
    puVar3 = operator_new(0x198);
    FUN_100a45938(puVar3);
    break;
  case 1:
    puVar3 = operator_new(0x198);
    FUN_100a45938(puVar3);
    ppuVar2 = &PTR_FUN_100dd4440;
    goto LAB_100a457da;
  case 5:
    puVar3 = operator_new(0x198);
    FUN_100a45938(puVar3);
    ppuVar2 = &PTR_FUN_100dd4528;
LAB_100a457da:
    *puVar3 = ppuVar2;
    break;
  case 9:
    puVar3 = operator_new(0x340);
    FUN_100a45938(puVar3);
    *puVar3 = &PTR_FUN_100dd6978;
    *(undefined4 *)(puVar3 + 0x37) = 0;
    uVar1 = DAT_101843d90;
    puVar3[0x38] = DAT_101843d90;
    *(undefined4 *)(puVar3 + 0x39) = 0;
    puVar3[0x3a] = uVar1;
    puVar3[0x65] = 0;
    puVar3[100] = 0;
    puVar3[99] = 0;
    puVar3[0x36] = 0;
    puVar3[0xd] = 0x3f800000;
    *(undefined4 *)(puVar3 + 0xe) = 0;
    puVar3[0xf] = 0x3f80000000000000;
    *(undefined4 *)(puVar3 + 0x10) = 0;
    puVar3[0x11] = 0;
    *(undefined4 *)(puVar3 + 0x12) = 0x3f800000;
    puVar3[0x13] = 0;
    *(undefined4 *)(puVar3 + 0x14) = 0;
    puVar3[0x67] = 0;
    *(undefined8 *)((long)puVar3 + 0x2dc) = 0xccbebc2000000000;
    *(undefined4 *)(puVar3 + 0x33) = 0;
    puVar3[0x60] = 0;
    puVar3[0x5f] = 0;
    puVar3[0x5e] = 0;
    *(undefined4 *)((long)puVar3 + 0x19c) = 0x3f000000;
    *(undefined4 *)(puVar3 + 0x34) = 0x3f000000;
    *(undefined4 *)((long)puVar3 + 0x30c) = 0xffffffff;
    *(undefined4 *)(puVar3 + 0x61) = 0x3f800000;
    puVar3[0x62] = 0;
    *(undefined4 *)(puVar3 + 0x3b) = 0;
    *(undefined4 *)(puVar3 + 0x66) = 0;
    FUN_10090fbae(puVar3);
    puVar3[0x35] = 0;
  }
  return puVar3;
}

