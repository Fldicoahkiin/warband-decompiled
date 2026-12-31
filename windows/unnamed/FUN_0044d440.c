// FUN_0044d440  Windows 0x44d440

undefined4 * __thiscall FUN_0044d440(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = *(undefined4 *)this;
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  *param_1 = uVar1;
  param_1[1] = param_1[1];
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  uVar2 = *(undefined4 *)((int)this + 0x10);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  uVar3 = *(undefined4 *)((int)this + 0x20);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  uVar5 = param_1[6];
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  uVar1 = *(undefined4 *)((int)this + 4);
  uVar4 = param_1[7];
  param_1[4] = uVar1;
  param_1[5] = param_1[5];
  param_1[6] = uVar5;
  param_1[7] = uVar4;
  uVar2 = *(undefined4 *)((int)this + 0x14);
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  param_1[6] = uVar5;
  param_1[7] = uVar4;
  uVar3 = *(undefined4 *)((int)this + 0x24);
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  uVar5 = param_1[10];
  param_1[6] = uVar3;
  param_1[7] = uVar4;
  uVar1 = *(undefined4 *)((int)this + 8);
  uVar4 = param_1[0xb];
  param_1[8] = uVar1;
  param_1[9] = param_1[9];
  param_1[10] = uVar5;
  param_1[0xb] = uVar4;
  uVar2 = *(undefined4 *)((int)this + 0x18);
  param_1[8] = uVar1;
  param_1[9] = uVar2;
  param_1[10] = uVar5;
  param_1[0xb] = uVar4;
  uVar3 = *(undefined4 *)((int)this + 0x28);
  param_1[8] = uVar1;
  param_1[9] = uVar2;
  param_1[10] = uVar3;
  param_1[0xb] = uVar4;
  return param_1;
}

