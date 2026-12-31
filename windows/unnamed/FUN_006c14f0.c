// FUN_006c14f0  Windows 0x6c14f0

void __thiscall FUN_006c14f0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_006b3e70(param_2,&DAT_02daf580);
  if (-1 < *(int *)(param_1 + 0x158)) {
    uVar1 = FUN_00655e30(*(int *)(param_1 + 0x158) * 8);
    (**(code **)(*param_2 + 0x14))
              (3,"AgentPtr",*(undefined4 *)(param_1 + 0x150),*(int *)(param_1 + 0x154) * 8,uVar1);
  }
  (**(code **)(*param_2 + 0x18))("agents");
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x154)) {
    do {
      (**(code **)(*param_2 + 0xc))(0,*(undefined4 *)(*(int *)(param_1 + 0x150) + iVar2 * 8),0);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x154));
  }
  (**(code **)(*param_2 + 0x1c))();
  return;
}

