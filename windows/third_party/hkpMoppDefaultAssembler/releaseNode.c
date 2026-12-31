// hkpMoppDefaultAssembler::releaseNode(hkpMoppTreeNode*)  Windows 0x72a9f0

void __thiscall FUN_0072a9f0(int param_1,int param_2)

{
  if ((*(char *)(param_2 + 4) == '\0') && (*(char *)(param_1 + 100) != '\0')) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(*(undefined4 *)(param_2 + 0x70));
    (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(*(undefined4 *)(param_2 + 0x74));
    *(undefined4 *)(param_2 + 0x70) = 0;
    *(undefined4 *)(param_2 + 0x74) = 0;
  }
  return;
}

