// hkpMoppDefaultAssembler::assembleJumpChunkCommand(hkpMoppTreeNode*)  Windows 0x72c590

int __thiscall FUN_0072c590(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  FUN_0072ab70(*(undefined4 *)(param_2 + 0x40));
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  *(int *)(param_2 + 0x5c) = iVar3;
  *(undefined1 *)(param_2 + 0x38) = 1;
  iVar4 = *(int *)(param_1 + 0x10);
  if (*(uint *)(iVar4 + 0x18) == (*(uint *)(iVar4 + 0x1c) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar4 + 0x14),8);
  }
  piVar1 = (int *)(*(int *)(iVar4 + 0x14) + *(int *)(iVar4 + 0x18) * 8);
  *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + 1;
  piVar1[1] = *(int *)(param_2 + 0x40);
  *piVar1 = iVar3;
  FUN_0072a3e0();
  return iVar3 - iVar2;
}

