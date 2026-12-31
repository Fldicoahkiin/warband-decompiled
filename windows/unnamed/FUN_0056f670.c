// FUN_0056f670  Windows 0x56f670

void FUN_0056f670(int param_1)

{
  int iVar1;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int local_20;
  
  local_20 = 100;
  do {
    piStack_4c = *(int **)(param_1 + 0xc);
    local_38 = 0x3f800000;
    uStack_3c = 0x10;
    uStack_40 = 3;
    uStack_44 = 0;
    uStack_48 = 0;
    piStack_50 = (int *)0x56f6a3;
    (**(code **)(*piStack_4c + 0xac))();
    piStack_50 = *(int **)(param_1 + 0xc);
    uStack_54 = 0x56f6b1;
    iVar1 = (**(code **)(*piStack_50 + 0xa4))();
    if (-1 < iVar1) {
      uStack_54 = 0;
      uStack_58 = 0;
      uStack_5c = 0;
      uStack_60 = 0;
      (**(code **)(**(int **)(param_1 + 0xc) + 400))(*(int **)(param_1 + 0xc));
      (**(code **)(**(int **)(param_1 + 0xc) + 0x15c))(*(int **)(param_1 + 0xc),0);
      uStack_44 = 0;
      uStack_40 = 0x3f800000;
      uStack_54 = 0;
      piStack_50 = (int *)0x0;
      piStack_4c = (int *)0x190;
      uStack_48 = 300;
      (**(code **)(**(int **)(param_1 + 0xc) + 0xbc))(*(int **)(param_1 + 0xc),&uStack_54);
      uStack_60 = 0x40000000;
      FUN_0040c2d0(&uStack_60,0,0,"TestRenderings",0);
      iVar1 = 0;
      do {
        (**(code **)(**(int **)(param_1 + 0xc) + 0x104))(*(int **)(param_1 + 0xc),iVar1,0);
        (**(code **)(**(int **)(param_1 + 0xc) + 0x170))(*(int **)(param_1 + 0xc),0);
        (**(code **)(**(int **)(param_1 + 0xc) + 0x1ac))(*(int **)(param_1 + 0xc),0);
        iVar1 = iVar1 + 1;
      } while (iVar1 < 8);
      (**(code **)(**(int **)(param_1 + 0xc) + 0xa8))(*(int **)(param_1 + 0xc));
    }
    uStack_54 = 0;
    uStack_58 = 0;
    uStack_5c = 0;
    uStack_60 = 0;
    iVar1 = (**(code **)(*DAT_02dab81c + 0x44))(DAT_02dab81c);
    if (iVar1 == -0x7789f798) {
      local_38 = 0x56f7a2;
      Sleep(1);
      DAT_02dab820 = 1;
    }
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  return;
}

