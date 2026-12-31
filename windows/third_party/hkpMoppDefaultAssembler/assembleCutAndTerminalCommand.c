// hkpMoppDefaultAssembler::assembleCutAndTerminalCommand(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&)  Windows 0x72bea0

int __thiscall FUN_0072bea0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  FUN_0072aa70(param_2);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  FUN_0072ad50(param_2,param_3,param_4);
  FUN_0072b7a0(param_2,param_4);
  *(undefined4 *)(param_2 + 0x5c) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc);
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  *(undefined1 *)(param_2 + 0x38) = 1;
  return iVar2 - iVar1;
}

