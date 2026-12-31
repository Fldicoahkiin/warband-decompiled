// FUN_100887180  macOS 0x100887180

void FUN_100887180(long param_1,undefined8 *param_2)

{
  float fVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  fVar1 = *(float *)((long)param_2 + 0x1c);
  if ((*(long *)(param_1 + 0x30) == 0) || (fVar1 < *(float *)(param_1 + 0x2c))) {
    uVar3 = param_2[1];
    *(undefined8 *)(param_1 + 0x10) = *param_2;
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    uVar3 = param_2[3];
    *(undefined8 *)(param_1 + 0x20) = param_2[2];
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    lVar2 = param_2[6];
    do {
      lVar4 = lVar2;
      lVar2 = *(long *)(lVar4 + 0x18);
    } while (lVar2 != 0);
    *(long *)(param_1 + 0x30) = lVar4;
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2[6] + 8);
    lVar2 = param_2[7];
    do {
      lVar4 = lVar2;
      lVar2 = *(long *)(lVar4 + 0x18);
    } while (lVar2 != 0);
    *(long *)(param_1 + 0x40) = lVar4;
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2[7] + 8);
    *(float *)(param_1 + 8) = fVar1;
    uVar3 = param_2[5];
    *(undefined8 *)(param_1 + 0x50) = param_2[4];
    *(undefined8 *)(param_1 + 0x58) = uVar3;
  }
  return;
}

