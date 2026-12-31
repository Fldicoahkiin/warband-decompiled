// FUN_00672f40  Windows 0x672f40

undefined1 * __thiscall
FUN_00672f40(undefined1 *param_1,undefined4 *param_2,uint param_3,float *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  
  *param_1 = 1;
  param_1[1] = 1;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 10) = 1;
  *(float *)(param_1 + 0x30) = *param_4;
  *(float *)(param_1 + 0x34) = param_4[1];
  *(float *)(param_1 + 0x38) = param_4[2];
  *(float *)(param_1 + 0x3c) = param_4[3];
  TlsGetValue(DAT_02dad240);
  uVar1 = FUN_00645ab0(param_3 * 4,0x28);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  uVar6 = param_3 & 0x3fffffff;
  *(uint *)(param_1 + 0x18) = param_3;
  param_1[0x1e] = 1;
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  for (; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar2 = *param_2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  iVar7 = 0;
  if (0 < (int)param_3) {
    do {
      FUN_00644790();
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)param_3);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  param_1[0x1d] = 0;
  if (0.001 < ABS(*param_4 - DAT_02dad250)) {
    bVar5 = 0;
  }
  else {
    bVar5 = 8;
  }
  if (0.001 < ABS(param_4[1] - DAT_02dad254)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 4;
  }
  if (0.001 < ABS(param_4[2] - DAT_02dad258)) {
    bVar3 = 0;
  }
  else {
    bVar3 = 2;
  }
  param_1[0x1c] = (byte)(bVar3 | bVar4 | bVar5) != 0xe;
  return param_1;
}

