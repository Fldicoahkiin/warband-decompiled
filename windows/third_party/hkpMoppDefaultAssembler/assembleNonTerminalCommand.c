// hkpMoppDefaultAssembler::assembleNonTerminalCommand(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&, hkpMoppAssemblerRescaleCommand&)  Windows 0x72bef0

int __thiscall FUN_0072bef0(int param_1,int param_2,int param_3,int param_4,char *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar2 = param_2;
  FUN_0072aa70(param_2);
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  uVar5 = FUN_0072ae70(*(undefined4 *)(iVar2 + 0x60));
  iVar4 = param_4;
  FUN_0072bad0(iVar2,param_4,&param_2,&param_4);
  FUN_0072b8d0(param_4,param_2,uVar5,*(undefined4 *)(*(int *)(iVar2 + 0x70) + 0x5c),
               *(undefined4 *)(*(int *)(iVar2 + 0x74) + 0x5c));
  iVar3 = param_3;
  iVar6 = *(int *)(iVar4 + 0x34) - *(int *)(param_3 + 0x34);
  if (iVar6 != 0) {
    FUN_0072acc0(iVar6);
  }
  FUN_0072ad00(iVar2,iVar3,iVar4);
  FUN_0072b7a0(iVar2,iVar4);
  if (*param_5 != '\0') {
    FUN_0072ac00(param_5);
  }
  *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc);
  *(undefined1 *)(iVar2 + 0x38) = 1;
  return *(int *)(*(int *)(param_1 + 0x10) + 0xc) - iVar1;
}

