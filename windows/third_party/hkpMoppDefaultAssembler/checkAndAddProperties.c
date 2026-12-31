// hkpMoppDefaultAssembler::checkAndAddProperties(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&)  Windows 0x72ad00

void FUN_0072ad00(int *param_1,int param_2,int param_3)

{
  if (*param_1 == 0) {
    if ((*(int *)(param_3 + 0x44) == 0) && (*(int *)(param_3 + 0x40) != 0)) {
      FUN_0072ab10(0,*(int *)(param_3 + 0x40));
    }
  }
  else if ((*(int *)(param_3 + 0x44) == 0) && (*(int *)(param_2 + 0x44) != 0)) {
    FUN_0072ab10(0,*(undefined4 *)(param_3 + 0x40));
    return;
  }
  return;
}

