// Party::add_member(int, int, int, int, bool)  Windows 0x54eaa0

int __thiscall
FUN_0054eaa0(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5,int param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_3 == 0) {
    return 0;
  }
  iVar3 = FUN_00543580(param_2,param_4,(char)param_6 == '\0');
  if (iVar3 < 0) {
    *(undefined1 *)(param_1 + 0x260) = 1;
    return -1;
  }
  iVar4 = *(int *)(param_1 + 0x250) + 1;
  if (iVar4 < 0x21) {
    iVar4 = 0x20;
  }
  FUN_0054dd20(iVar4);
  if (iVar3 == *(int *)(param_1 + 0x250)) {
    param_6 = *(int *)(param_1 + 0x250) + 1;
    FUN_0054ea70(&param_6);
    iVar4 = *(int *)(param_1 + 0x244);
    iVar5 = *(int *)(param_1 + 0x250) * 0x20;
    *(undefined4 *)(iVar5 + -8 + iVar4) = 0;
    puVar2 = (undefined4 *)(iVar5 + -0x20 + iVar4);
    *puVar2 = 0;
    puVar2[1] = 0xffffffff;
    puVar2[2] = 0;
    puVar2[5] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x250) * 0x20 + -0x1c + *(int *)(param_1 + 0x244)) = param_2;
    *(int *)(*(int *)(param_1 + 0x250) * 0x20 + -0x20 + *(int *)(param_1 + 0x244)) = param_3;
    *(int *)(*(int *)(param_1 + 0x250) * 0x20 + -0x10 + *(int *)(param_1 + 0x244)) = param_5;
    *(undefined4 *)(*(int *)(param_1 + 0x250) * 0x20 + -0xc + *(int *)(param_1 + 0x244)) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x250) * 0x20 + -8 + *(int *)(param_1 + 0x244)) = 0;
    *(uint *)(*(int *)(param_1 + 0x250) * 0x20 + -0x18 + *(int *)(param_1 + 0x244)) = param_4;
    if ((param_4 & 1) == 0) {
      FUN_005434f0(*(int *)(param_1 + 0x250) + -1);
      *(undefined1 *)(param_1 + 0x260) = 1;
      return iVar3;
    }
  }
  else {
    piVar1 = (int *)(*(int *)(param_1 + 0x244) + iVar3 * 0x20);
    *piVar1 = *piVar1 + param_3;
    piVar1 = (int *)(*(int *)(param_1 + 0x244) + 0x10 + iVar3 * 0x20);
    *piVar1 = *piVar1 + param_5;
  }
  *(undefined1 *)(param_1 + 0x260) = 1;
  return iVar3;
}

