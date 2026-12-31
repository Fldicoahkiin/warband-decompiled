// FUN_0065a4d0  Windows 0x65a4d0

void __thiscall FUN_0065a4d0(int param_1,int *param_2,int *param_3,int param_4)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_4;
  
  if (0 < in_EAX) {
    piVar3 = (int *)(param_1 + 4);
    local_4 = in_EAX;
    do {
      if ((*piVar3 != 0) && (iVar1 = FUN_00655620(*piVar3), *(int *)(param_4 + 8) < iVar1)) {
        iVar1 = *param_3;
        uVar2 = FUN_00648ca0();
        iVar1 = (**(code **)(iVar1 + 0x10))(uVar2);
        if (iVar1 == 0) {
          (**(code **)(*param_2 + 0x18))(*piVar3,0,0);
        }
        else {
          FUN_006555a0(iVar1,*piVar3);
          (**(code **)(*param_2 + 0x18))(*piVar3,iVar1,&DAT_02dad0b8);
          (**(code **)(*param_2 + 0x20))(iVar1);
        }
      }
      piVar3 = piVar3 + 2;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}

