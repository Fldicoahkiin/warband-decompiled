// FUN_0068a2a0  Windows 0x68a2a0

void __thiscall FUN_0068a2a0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*(int *)(param_1 + 0x1e30) != 0) {
    FUN_00645770("DebugTable",*(int *)(param_1 + 0x1e30));
    FUN_00645770("DebugTable",*(undefined4 *)(param_1 + 0x1e34));
    FUN_00645770("DebugTable",*(undefined4 *)(param_1 + 0x1e38));
    FUN_00645770("DebugTable",*(undefined4 *)(param_1 + 0x1e3c));
  }
  if (-1 < *(int *)(param_1 + 0x1e2c)) {
    uVar1 = FUN_00655e30(*(int *)(param_1 + 0x1e2c) * 8);
    (**(code **)(*param_2 + 0x14))
              (3,"shapeInheritanceArray",*(undefined4 *)(param_1 + 0x1e24),
               *(int *)(param_1 + 0x1e28) * 8,uVar1);
  }
  puVar4 = (undefined4 *)(param_1 + 0xc);
  iVar3 = 8;
  do {
    iVar2 = 8;
    do {
      (**(code **)(*param_2 + 0xc))("contactMgrFactory",*puVar4,0);
      puVar4 = puVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

