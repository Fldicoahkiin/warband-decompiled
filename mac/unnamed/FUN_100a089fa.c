// FUN_100a089fa  macOS 0x100a089fa

void FUN_100a089fa(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 *puVar4;
  ulong uVar5;
  
  *param_1 = *param_2;
  iVar1 = param_2[1];
  param_1[1] = iVar1;
  param_1[0x17f] = param_2[0x17f];
  uVar2 = param_2[0x17e];
  param_1[0x17e] = uVar2;
  *(undefined8 *)(param_1 + 0x180) = *(undefined8 *)(param_2 + 0x180);
  if (*(long *)(param_2 + 0x17a) == 0) {
    *(undefined8 *)(param_1 + 0x17a) = 0;
    puVar4 = param_1 + 2;
    param_2 = param_2 + 2;
  }
  else {
    uVar3 = (ulong)(iVar1 >> 3);
    uVar5 = 0xffffffffffffffff;
    if (-2 < (long)uVar3) {
      uVar5 = uVar3;
    }
    puVar4 = operator_new__(uVar5);
    *(undefined4 **)(param_1 + 0x17a) = puVar4;
    param_2 = *(undefined4 **)(param_2 + 0x17a);
  }
  _memcpy(puVar4,param_2,(long)(int)((((int)uVar2 >> 3) + 1) - (uint)((uVar2 & 7) == 0)));
  *(undefined4 **)(param_1 + 0x17c) = puVar4;
  return;
}

