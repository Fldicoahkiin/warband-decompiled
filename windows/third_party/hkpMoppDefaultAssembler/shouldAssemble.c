// hkpMoppDefaultAssembler::shouldAssemble(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&)  Windows 0x72aa40

void __thiscall FUN_0072aa40(int param_1,undefined1 *param_2,int param_3,int *param_4)

{
  if ((*(int *)(param_3 + 8) < 0x16) || (*(int *)(param_1 + 0x18) < *param_4)) {
    *param_2 = 1;
    return;
  }
  *param_2 = 0;
  return;
}

