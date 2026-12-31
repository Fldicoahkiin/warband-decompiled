// FUN_0067b550  Windows 0x67b550

void __thiscall FUN_0067b550(int param_1,float *param_2,undefined4 param_3,undefined4 *param_4)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_20;
  
  local_50 = (*(float *)(param_1 + 0x18) * param_2[2] +
              *(float *)(param_1 + 0x10) * *param_2 + *(float *)(param_1 + 0x14) * param_2[1] +
             *(float *)(param_1 + 0x1c)) - param_2[0xc];
  fVar1 = (param_2[6] * *(float *)(param_1 + 0x18) +
           param_2[4] * *(float *)(param_1 + 0x10) + param_2[5] * *(float *)(param_1 + 0x14) +
          *(float *)(param_1 + 0x1c)) - param_2[0xc];
  if ((fVar1 < 0.0) && (fVar1 = local_50 - fVar1, param_2[0xd] <= fVar1)) {
    if (NAN(local_50) || local_50 < 0.0 == (local_50 == 0.0)) {
      local_50 = local_50 / fVar1;
    }
    else {
      local_50 = 0.0;
    }
    fVar1 = 1.0 - local_50;
    if (*(float *)(param_1 + 0x30) <
        ABS((param_2[4] * local_50 + fVar1 * *param_2) - *(float *)(param_1 + 0x20))) {
      bVar4 = 0;
    }
    else {
      bVar4 = 8;
    }
    if (*(float *)(param_1 + 0x34) <
        ABS((fVar1 * param_2[1] + param_2[5] * local_50) - *(float *)(param_1 + 0x24))) {
      bVar3 = 0;
    }
    else {
      bVar3 = 4;
    }
    if (*(float *)(param_1 + 0x38) <
        ABS((param_2[2] * fVar1 + param_2[6] * local_50) - *(float *)(param_1 + 0x28))) {
      bVar2 = 0;
    }
    else {
      bVar2 = 2;
    }
    if ((byte)(bVar2 | bVar3 | bVar4) == 0xe) {
      local_60 = *(undefined4 *)(param_1 + 0x10);
      local_4c = 0xffffffff;
      local_5c = *(undefined4 *)(param_1 + 0x14);
      local_40 = 0xffffffff;
      local_58 = *(undefined4 *)(param_1 + 0x18);
      local_54 = *(undefined4 *)(param_1 + 0x1c);
      local_20 = 0;
      (**(code **)*param_4)(param_3,&local_60);
      return;
    }
  }
  return;
}

