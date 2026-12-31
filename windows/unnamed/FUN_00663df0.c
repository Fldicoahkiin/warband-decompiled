// FUN_00663df0  Windows 0x663df0

void __thiscall FUN_00663df0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar2 = param_2;
  if (-1 < (int)*(uint *)(param_1 + 0x1c)) {
    uVar3 = FUN_00655e30((*(uint *)(param_1 + 0x1c) & 0x3fffffff) * 2);
    (**(code **)(*param_2 + 0x14))
              (3,"indices16",*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x18) * 2,uVar3);
  }
  if (-1 < *(int *)(param_1 + 0x28)) {
    uVar3 = FUN_00655e30(*(int *)(param_1 + 0x28) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"indices32",*(undefined4 *)(param_1 + 0x20),*(int *)(param_1 + 0x24) * 4,uVar3);
  }
  if (-1 < *(int *)(param_1 + 0x10)) {
    uVar3 = FUN_00655e30(*(int *)(param_1 + 0x10) << 5);
    (**(code **)(*param_2 + 0x14))
              (3,"sections",*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0xc) << 5,uVar3);
  }
  param_2 = *(int **)(param_1 + 0xc);
  if (0 < (int)param_2) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(param_1 + 8);
      (**(code **)(*piVar2 + 0xc))("vertexBuffer",*(undefined4 *)(iVar1 + iVar4),0);
      (**(code **)(*piVar2 + 0xc))("material",*(undefined4 *)(iVar1 + iVar4 + 4),0);
      iVar4 = iVar4 + 0x20;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  return;
}

