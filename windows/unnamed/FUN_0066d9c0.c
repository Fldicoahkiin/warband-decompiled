// FUN_0066d9c0  Windows 0x66d9c0

void __thiscall FUN_0066d9c0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (-1 < *(int *)(param_1 + 0x20)) {
    uVar1 = FUN_00655e30(*(int *)(param_1 + 0x20) << 4);
    (**(code **)(*param_2 + 0x14))
              (3,"ChildPtrs",*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x1c) << 4,uVar1);
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    iVar3 = 0;
    do {
      (**(code **)(*param_2 + 0xc))("Child",*(undefined4 *)(*(int *)(param_1 + 0x18) + iVar3),0);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar2 < *(int *)(param_1 + 0x1c));
  }
  FUN_00670810(param_2,&DAT_02dae2cc);
  return;
}

