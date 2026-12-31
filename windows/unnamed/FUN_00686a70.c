// FUN_00686a70  Windows 0x686a70

void __thiscall FUN_00686a70(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (-1 < (int)*(uint *)(param_1 + 0x14)) {
    uVar2 = FUN_00655e30((*(uint *)(param_1 + 0x14) & 0x3fffffff) * 0xc);
    (**(code **)(*param_2 + 0x14))
              (3,"AgentPtrs",*(undefined4 *)(param_1 + 0xc),*(int *)(param_1 + 0x10) * 0xc,uVar2);
  }
  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = iVar3 + *(int *)(param_1 + 0x10) * 0xc;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 0xc) {
    if (*(int *)(iVar3 + 8) != 0) {
      (**(code **)(*param_2 + 0xc))("Agent",*(int *)(iVar3 + 8),0);
    }
  }
  return;
}

