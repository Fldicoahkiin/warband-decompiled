// FUN_006cefd0  Windows 0x6cefd0

void __thiscall FUN_006cefd0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  (**(code **)(*param_2 + 0x18))("hkpSimpleConstraintContactMgr");
  FUN_00655e50("ContactAtom",*(int *)(param_1 + 0x3c),*(undefined2 *)(*(int *)(param_1 + 0x3c) + 2),
               0);
  if (-1 < (int)*(uint *)(param_1 + 0x28)) {
    uVar1 = FUN_00655e30(*(uint *)(param_1 + 0x28) & 0x3fffffff);
    (**(code **)(*param_2 + 0x14))
              (3,"ContactIds",*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),uVar1)
    ;
  }
  (**(code **)(*param_2 + 0x1c))();
  return;
}

