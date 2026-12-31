// Mission_object::start_up(bool const&)  Windows 0x51a4a0

void __thiscall FUN_0051a4a0(int param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  undefined4 local_4;
  
  if (*(float *)(param_1 + 600) <= 0.0) {
    uVar3 = 0x42c80000;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 600);
  }
  *(undefined4 *)(param_1 + 0x25c) = uVar3;
  if ((*param_2 != '\0') && (iVar1 = *(int *)(param_1 + 0x254), iVar1 != 0)) {
    local_10 = *(undefined4 *)(iVar1 + 0x88);
    local_c = *(undefined4 *)(iVar1 + 0x8c);
    local_4 = *(undefined4 *)(iVar1 + 0x94);
    local_8 = *(float *)(iVar1 + 0x90) + 1.0;
    param_2 = (char *)0x0;
    FUN_0042a180(&local_10,&local_14,&param_2);
    if ((param_2 != (char *)0x0) && (-1 < *(int *)((int)param_2 + 0xc))) {
      uVar3 = FUN_004195e0(*(int *)((int)param_2 + 0xc));
      cVar2 = FUN_00445530();
      if (cVar2 != '\0') {
        *(undefined4 *)(*(int *)(param_1 + 0x254) + 0x160) = uVar3;
      }
      *(float *)(param_1 + 0x50) = local_14 + 0.1;
      (**(code **)(**(int **)(param_1 + 0x254) + 100))(param_1 + 0x18,param_1 + 0x158);
    }
  }
  return;
}

