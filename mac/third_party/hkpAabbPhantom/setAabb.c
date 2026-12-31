// hkpAabbPhantom::setAabb(hkAabb const&)  macOS 0x1007d19a0

void FUN_1007d19a0(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = param_2[1];
  *(undefined8 *)(param_1 + 0xf0) = *param_2;
  *(undefined8 *)(param_1 + 0xf8) = uVar4;
  uVar1 = *(undefined4 *)((long)param_2 + 0x14);
  uVar2 = *(undefined4 *)(param_2 + 3);
  uVar3 = *(undefined4 *)((long)param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)(param_1 + 0x104) = uVar1;
  *(undefined4 *)(param_1 + 0x108) = uVar2;
  *(undefined4 *)(param_1 + 0x10c) = uVar3;
  FUN_1007e0670(param_1,param_1 + 0xf0);
  return;
}

