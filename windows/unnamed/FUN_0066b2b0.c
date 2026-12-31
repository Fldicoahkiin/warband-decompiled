// FUN_0066b2b0  Windows 0x66b2b0

void __thiscall FUN_0066b2b0(int param_1,ushort *param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  
  iVar3 = param_3 - 1;
  if (3 < (int)param_3) {
    param_3 = param_3 >> 2;
    iVar3 = iVar3 + param_3 * -4;
    puVar1 = param_4;
    puVar4 = param_2;
    do {
      uVar2 = (uint)*puVar4;
      param_2 = puVar4 + 4;
      param_4 = puVar1 + 0x10;
      *puVar1 = *(undefined4 *)(param_1 + 0x20 + uVar2);
      puVar1[1] = *(undefined4 *)(param_1 + 0x24 + uVar2);
      puVar1[2] = *(undefined4 *)(param_1 + 0x28 + uVar2);
      puVar1[3] = *(undefined4 *)(param_1 + 0x2c + uVar2);
      puVar1[3] = uVar2 | 0x3f000000;
      uVar2 = (uint)puVar4[1];
      puVar1[4] = *(undefined4 *)(param_1 + 0x20 + uVar2);
      puVar1[5] = *(undefined4 *)(param_1 + 0x24 + uVar2);
      puVar1[6] = *(undefined4 *)(param_1 + 0x28 + uVar2);
      puVar1[7] = *(undefined4 *)(param_1 + 0x2c + uVar2);
      puVar1[7] = uVar2 | 0x3f000000;
      uVar2 = (uint)puVar4[2];
      puVar1[8] = *(undefined4 *)(param_1 + 0x20 + uVar2);
      puVar1[9] = *(undefined4 *)(param_1 + 0x24 + uVar2);
      puVar1[10] = *(undefined4 *)(param_1 + 0x28 + uVar2);
      puVar1[0xb] = *(undefined4 *)(param_1 + 0x2c + uVar2);
      puVar1[0xb] = uVar2 | 0x3f000000;
      uVar2 = (uint)puVar4[3];
      puVar1[0xc] = *(undefined4 *)(param_1 + 0x20 + uVar2);
      puVar1[0xd] = *(undefined4 *)(param_1 + 0x24 + uVar2);
      puVar1[0xe] = *(undefined4 *)(param_1 + 0x28 + uVar2);
      param_3 = param_3 - 1;
      puVar1[0xf] = *(undefined4 *)(param_1 + 0x2c + uVar2);
      puVar1[0xf] = uVar2 | 0x3f000000;
      puVar1 = param_4;
      puVar4 = param_2;
    } while (param_3 != 0);
  }
  for (; -1 < iVar3; iVar3 = iVar3 + -1) {
    uVar2 = (uint)*param_2;
    param_2 = param_2 + 1;
    *param_4 = *(undefined4 *)(param_1 + 0x20 + uVar2);
    param_4[1] = *(undefined4 *)(param_1 + 0x24 + uVar2);
    param_4[2] = *(undefined4 *)(param_1 + 0x28 + uVar2);
    param_4[3] = *(undefined4 *)(param_1 + 0x2c + uVar2);
    param_4[3] = uVar2 | 0x3f000000;
    param_4 = param_4 + 4;
  }
  return;
}

