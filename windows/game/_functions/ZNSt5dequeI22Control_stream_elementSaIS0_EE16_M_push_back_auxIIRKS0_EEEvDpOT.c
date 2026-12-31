// __ZNSt5dequeI22Control_stream_elementSaIS0_EE16_M_push_back_auxIIRKS0_EEEvDpOT_  Windows 0x456730

void __thiscall FUN_00456730(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (*(uint *)(param_1 + 0x14) <= *(int *)(param_1 + 0x1c) + 1U) {
    FUN_004565d0(1);
  }
  uVar3 = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x1c);
  if (*(uint *)(param_1 + 0x14) <= uVar3) {
    uVar3 = uVar3 - *(uint *)(param_1 + 0x14);
  }
  if (*(int *)(*(int *)(param_1 + 0x10) + uVar3 * 4) == 0) {
    uVar1 = FUN_00624936(0x30);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + uVar3 * 4) = uVar1;
  }
  puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x10) + uVar3 * 4);
  if (puVar4 != (undefined4 *)0x0) {
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  return;
}

