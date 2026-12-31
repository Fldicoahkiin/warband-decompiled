// FUN_0044a090  Windows 0x44a090

void __thiscall FUN_0044a090(int *param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_4;
  
  piVar1 = (int *)param_1[0xd];
  if (piVar1 < (int *)param_1[0xe]) {
    do {
      iVar3 = *piVar1;
      *(undefined1 *)(iVar3 + 0x147) = 0;
      *(uint *)(iVar3 + 0x144) = *(uint *)(iVar3 + 0x144) | *param_2;
      if ((*(uint *)(*(int *)(iVar3 + 0x134) + 0xa4) & 0x700) == 0x700) {
        *(undefined1 *)(iVar3 + 0x375) = 0;
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 < (int *)param_1[0xe]);
  }
  local_4 = (int *)param_1[0x11];
  if (local_4 < (int *)param_1[0x12]) {
    do {
      iVar3 = *local_4;
      iVar2 = 0;
      if (0 < *(int *)(iVar3 + 0x98)) {
        do {
          FUN_00449710(param_2);
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(iVar3 + 0x98));
      }
      local_4 = local_4 + 1;
    } while (local_4 < (int *)param_1[0x12]);
  }
  iVar3 = 0;
  if (0 < *param_1) {
    do {
      FUN_00449f20(*param_2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *param_1);
  }
  return;
}

