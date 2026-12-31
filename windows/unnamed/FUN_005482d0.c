// FUN_005482d0  Windows 0x5482d0

void __thiscall FUN_005482d0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_4;
  
  piVar1 = (int *)(param_1 + 0x138bc);
  (**(code **)(*param_2 + 0x20))(piVar1);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x138e0);
  uStack_4 = 0;
  if (0 < *piVar1) {
    do {
      iVar2 = (uStack_4 & 0xf) * 0x5d28 +
              *(int *)(*(int *)(param_1 + 0x138d4) + (uStack_4 >> 4) * 4);
      if (*(int *)(iVar2 + 4) == 1) {
        (**(code **)(*param_2 + 0x20))();
        (**(code **)(*param_2 + 0x20))((int)register0x00000010 + -8);
        (**(code **)(*param_2 + 0x20))(iVar2 + 8);
        FUN_00543000(param_2);
      }
      else {
        (**(code **)(*param_2 + 0x20))((int)register0x00000010 + -0xc);
      }
      uStack_4 = uStack_4 + 1;
    } while ((int)uStack_4 < *piVar1);
  }
  return;
}

