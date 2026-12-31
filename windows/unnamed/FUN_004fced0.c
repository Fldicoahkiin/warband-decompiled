// FUN_004fced0  Windows 0x4fced0

void __thiscall
FUN_004fced0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) & 0xfffffffe;
  uVar1 = *(uint *)(param_1 + 0xe8);
  puVar4 = (undefined4 *)(param_1 + 0x134);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_2;
    param_2 = param_2 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(param_1 + 0x174) = *param_3;
  *(undefined4 *)(param_1 + 0x178) = param_3[1];
  *(undefined4 *)(param_1 + 0x17c) = param_3[2];
  *(undefined4 *)(param_1 + 0x180) = param_3[3];
  *(undefined4 *)(param_1 + 0x184) = *param_4;
  *(undefined4 *)(param_1 + 0x188) = param_4[1];
  *(undefined4 *)(param_1 + 0x18c) = param_4[2];
  uVar2 = param_4[3];
  *(undefined4 *)(param_1 + 0x194) = param_5;
  *(undefined4 *)(param_1 + 400) = uVar2;
  if ((uVar1 & 2) != 0) {
    *(undefined4 *)(param_1 + 0x1a4) = 0;
    *(undefined4 *)(param_1 + 0x1a0) = 1000000000;
    *(undefined4 *)(param_1 + 0x19c) = 1000000000;
  }
  return;
}

