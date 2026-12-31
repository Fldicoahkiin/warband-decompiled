// FUN_004744d0  Windows 0x4744d0

void __thiscall FUN_004744d0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_10;
  int *local_c;
  int local_8;
  int local_4;
  
  local_8 = param_1[0x12];
  local_10 = (int *)param_1[0xe];
  local_4 = param_1[0x16];
  local_c = param_1;
  (**(code **)(*param_2 + 0x20))(&local_10);
  piVar4 = (int *)param_1[0xb];
  iVar3 = 0;
  if (piVar4 != (int *)0x0) {
    do {
      piVar1 = (int *)(**(code **)(*param_2 + 0xc))(piVar4 + 1);
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(piVar4 + 2);
      (**(code **)(*piVar1 + 0xc))(piVar4 + 3);
      piVar4[5] = iVar3;
      piVar4 = (int *)*piVar4;
      iVar3 = iVar3 + 1;
    } while (piVar4 != (int *)0x0);
    param_1 = local_10;
  }
  (**(code **)(*param_2 + 0x20))(&local_c);
  piVar4 = (int *)param_1[0xf];
  iVar3 = 0;
  if (piVar4 != (int *)0x0) {
    do {
      local_4 = -1;
      (**(code **)(*param_2 + 0x20))(&local_4);
      (**(code **)(*param_2 + 0x20))(piVar4[1] + 0x14);
      (**(code **)(*param_2 + 0x20))(piVar4[2] + 0x14);
      local_10 = (int *)0xffffffff;
      (**(code **)(*param_2 + 0x20))(&local_10);
      (**(code **)(*param_2 + 0x20))((int)register0x00000010 + -0x14);
      piVar4[0xd] = iVar3;
      piVar4 = (int *)*piVar4;
      iVar3 = iVar3 + 1;
    } while (piVar4 != (int *)0x0);
  }
  (**(code **)(*param_2 + 0x20))(&local_c);
  for (iVar3 = param_1[0x13]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x10)) {
    piVar4 = (int *)(iVar3 + 0x44);
    (**(code **)(*param_2 + 0x20))(piVar4);
    iVar2 = 0;
    if (0 < *piVar4) {
      local_c = (int *)(iVar3 + 0x34);
      do {
        (**(code **)(*param_2 + 0x20))(*local_c + 0x14);
        local_c = local_c + 1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *piVar4);
    }
    iVar2 = 0;
    if (0 < *piVar4) {
      do {
        (**(code **)(*param_2 + 0x20))(*(int *)(iVar3 + iVar2 * 4) + 0x34);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *piVar4);
    }
    local_c = (int *)0x1;
    (**(code **)(*param_2 + 0x20))(&local_c);
    (**(code **)(*param_2 + 0x20))(iVar3 + 0x60);
  }
  return;
}

