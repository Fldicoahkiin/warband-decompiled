// FUN_0067f810  Windows 0x67f810

void __thiscall FUN_0067f810(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (-1 < *(int *)(iVar1 + 0x1c)) {
    uVar2 = FUN_00655e30(*(int *)(iVar1 + 0x1c) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"Stream",*(undefined4 *)(iVar1 + 0x14),*(int *)(iVar1 + 0x18) * 4,uVar2);
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (-1 < *(int *)(iVar1 + 0x28)) {
    uVar2 = FUN_00655e30(*(int *)(iVar1 + 0x28) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"Stream",*(undefined4 *)(iVar1 + 0x20),*(int *)(iVar1 + 0x24) * 4,uVar2);
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (-1 < *(int *)(iVar1 + 0x10)) {
    uVar2 = FUN_00655e30(*(int *)(iVar1 + 0x10) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"Stream",*(undefined4 *)(iVar1 + 8),*(int *)(iVar1 + 0xc) * 4,uVar2);
  }
  (**(code **)(*param_2 + 0xc))("DisplayMesh",*(undefined4 *)(param_1 + 0x1c),0);
  FUN_00670810(param_2,&DAT_02dae2cc);
  return;
}

