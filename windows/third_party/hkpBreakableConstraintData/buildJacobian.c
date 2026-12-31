// hkpBreakableConstraintData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  Windows 0x6c1f60

void __thiscall FUN_006c1f60(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 local_18 [12];
  short *psStack_c;
  undefined4 uStack_8;
  
  pcVar3 = (char *)((uint)*(ushort *)(param_1 + 0x1c) + *(int *)(param_2 + 0x4c));
  if (*pcVar3 != '\0') {
    FUN_006c1d10(param_2,param_3);
    if (*(char *)(param_1 + 0x24) != '\0') {
      FUN_006ab450(&param_3,*(undefined4 *)(param_2 + 0x48));
    }
    return;
  }
  iVar1 = *(int *)(param_2 + 0x30);
  iVar2 = *(int *)(param_2 + 0x34);
  *(undefined4 *)(pcVar3 + 4) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(pcVar3 + 8) = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(pcVar3 + 0xc) = *(undefined4 *)(iVar1 + 0x18);
  *(undefined4 *)(pcVar3 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
  *(undefined4 *)(pcVar3 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
  *(undefined4 *)(pcVar3 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
  *(undefined4 *)(pcVar3 + 0x1c) = *(undefined4 *)(iVar1 + 0x20);
  *(undefined4 *)(pcVar3 + 0x20) = *(undefined4 *)(iVar1 + 0x24);
  *(undefined4 *)(pcVar3 + 0x24) = *(undefined4 *)(iVar1 + 0x28);
  *(undefined4 *)(pcVar3 + 0x28) = *(undefined4 *)(iVar2 + 0x20);
  *(undefined4 *)(pcVar3 + 0x2c) = *(undefined4 *)(iVar2 + 0x24);
  *(undefined4 *)(pcVar3 + 0x30) = *(undefined4 *)(iVar2 + 0x28);
  (**(code **)(**(int **)(param_1 + 0x18) + 0x3c))(local_18);
  if (*psStack_c == 0x16) {
    FUN_007a7e30(psStack_c,param_2,1);
    return;
  }
  FUN_00788830(psStack_c,uStack_8,param_2,param_2);
  return;
}

