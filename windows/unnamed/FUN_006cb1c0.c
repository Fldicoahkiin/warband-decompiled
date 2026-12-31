// FUN_006cb1c0  Windows 0x6cb1c0

undefined4 * __thiscall FUN_006cb1c0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_0071bf30(param_2);
  *param_1 = hkpMultiThreadedSimulation::vftable;
  param_1[0x14] = hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::vftable;
  param_1[0x15] = 0;
  param_1[0x16] = hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener::vftable;
  param_1[0x17] = 0;
  puVar1 = param_1 + 0x16;
  puVar2 = param_1 + 0x18;
  *puVar2 = hkpMultiThreadedSimulation::MtBroadPhaseBorderListener::vftable;
  param_1[0x19] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0x80000000;
  FUN_0064e0a0(4000,1);
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0x80000000;
  FUN_0064e0a0(4000,1);
  FUN_006a4bc0();
  FUN_0075b010(0,10);
  FUN_0064e0a0(4000,1);
  FUN_0064e0a0(4000,1);
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  FUN_0072a2f0(10000);
  param_1[0x15] = param_1;
  param_1[0x17] = param_1 + 0x50;
  *(undefined4 **)(*(int *)(param_2 + 0x60) + 0x24) = param_1 + 0x14;
  *(undefined4 **)(*(int *)(param_2 + 0x60) + 0x44) = puVar1;
  *(undefined4 **)(*(int *)(param_2 + 0x60) + 0x28) = puVar1;
  *(undefined4 **)(*(int *)(param_2 + 0x60) + 0x48) = puVar1;
  param_1[0x19] = param_1 + 0x50;
  *(undefined4 **)(*(int *)(param_2 + 0x60) + 0x2c) = puVar2;
  *(undefined4 **)(*(int *)(param_2 + 0x60) + 100) = puVar2;
  *(undefined4 **)(*(int *)(param_2 + 0x60) + 0x4c) = puVar2;
  *(undefined4 **)(*(int *)(param_2 + 0x60) + 0x68) = puVar2;
  *(undefined4 **)(*(int *)(param_2 + 0x60) + 0x6c) = puVar2;
  return param_1;
}

