// FUN_1008870c0  macOS 0x1008870c0

void FUN_1008870c0(long param_1,long param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  
  if ((float)param_3[4] <= *(float *)(param_1 + 0x20) &&
      *(float *)(param_1 + 0x20) != (float)param_3[4]) {
    uVar2 = param_3[1];
    uVar3 = param_3[2];
    uVar4 = param_3[3];
    *(undefined4 *)(param_1 + 0x10) = *param_3;
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    *(undefined4 *)(param_1 + 0x18) = uVar3;
    *(undefined4 *)(param_1 + 0x1c) = uVar4;
    uVar1 = *(undefined8 *)(param_3 + 4);
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_3 + 6);
    *(undefined8 *)(param_1 + 0x20) = uVar1;
    FUN_1008cd200(param_1 + 0x30,8,param_2);
    do {
      lVar5 = param_2;
      param_2 = *(long *)(lVar5 + 0x18);
    } while (param_2 != 0);
    *(long *)(param_1 + 0x58) = lVar5;
    *(undefined4 *)(param_1 + 8) = param_3[4];
  }
  return;
}

