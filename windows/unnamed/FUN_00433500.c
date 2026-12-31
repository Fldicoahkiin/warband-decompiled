// FUN_00433500  Windows 0x433500

void __thiscall FUN_00433500(int param_1,char param_2,char param_3)

{
  int iVar1;
  
  if (param_2 == '\0') {
    if (param_3 == '\0') {
      iVar1 = *(int *)(param_1 + 0x308);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x300);
    }
  }
  else if (param_3 == '\0') {
    iVar1 = *(int *)(param_1 + 0x304);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x2fc);
  }
  if (iVar1 != *(int *)(param_1 + 800)) {
    (**(code **)(**(int **)(iVar1 + 8) + 0x14))(*(int **)(iVar1 + 8));
    *(int *)(param_1 + 800) = iVar1;
  }
  return;
}

