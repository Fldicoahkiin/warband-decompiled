// FUN_1009ebb26  macOS 0x1009ebb26

undefined8
FUN_1009ebb26(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             uint *param_9,long *param_10,undefined8 param_11,undefined8 param_12,
             undefined8 param_13,undefined8 param_14)

{
  undefined1 in_AL;
  uint uVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  param_9[0x1e] = 0xffffffff;
  param_9[0x1f] = 0xffffffff;
  param_9[0x1c] = 0xffffffff;
  param_9[0x1d] = 0xffffffff;
  param_9[0x1a] = 0xffffffff;
  param_9[0x1b] = 0xffffffff;
  param_9[0x18] = 0xffffffff;
  param_9[0x19] = 0xffffffff;
  param_9[0x16] = 0xffffffff;
  param_9[0x17] = 0xffffffff;
  (**(code **)(*param_10 + 0x88))(param_10,param_9);
  uVar4 = *param_9;
  uVar2 = (ulong)uVar4;
  if ((int)uVar4 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80;
    if ((int)uVar4 < 0x81) goto LAB_1009ebb86;
  }
  *param_9 = uVar1;
LAB_1009ebb86:
  (**(code **)(*param_10 + 0x88))(param_10,param_9 + 1);
  (**(code **)(*param_10 + 0x88))(param_10,param_9 + 0x14);
  (**(code **)(*param_10 + 0x88))(param_10,param_9 + 8);
  (**(code **)(*param_10 + 0x88))(param_10,param_9 + 5);
  uVar6 = (**(code **)(*param_10 + 0x88))(param_10,param_9 + 0x15);
  uVar4 = param_9[0x15];
  if (10 < (int)uVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                  "Too many item overrides: %d (max: %d)",(ulong)uVar4,10,uVar2,param_13,param_14,
                  in_AL);
  }
  if (0 < (int)uVar4) {
    puVar5 = param_9 + 0x16;
    lVar3 = 0;
    do {
      (**(code **)(*param_10 + 0x88))(param_10,puVar5);
      lVar3 = lVar3 + 1;
      uVar4 = param_9[0x15];
      puVar5 = puVar5 + 1;
    } while (lVar3 < (int)uVar4);
  }
  param_9[2] = param_9[0x14];
  param_9[9] = uVar4;
  lVar3 = -0x28;
  do {
    *(undefined4 *)((long)param_9 + lVar3 + 0x50) = *(undefined4 *)((long)param_9 + lVar3 + 0x80);
    lVar3 = lVar3 + 4;
  } while (lVar3 != 0);
  return 0;
}

