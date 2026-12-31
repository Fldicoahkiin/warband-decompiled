// FUN_0057a390  Windows 0x57a390

void __thiscall FUN_0057a390(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  param_1[0x16] = -1;
  param_1[0x17] = -1;
  param_1[0x18] = -1;
  param_1[0x19] = -1;
  param_1[0x1a] = -1;
  param_1[0x1b] = -1;
  param_1[0x1c] = -1;
  param_1[0x1d] = -1;
  param_1[0x1e] = -1;
  param_1[0x1f] = -1;
  (**(code **)(*param_2 + 0x4c))(param_1);
  if (*param_1 < 0) {
    *param_1 = 0;
  }
  else if (0x80 < *param_1) {
    *param_1 = 0x80;
  }
  (**(code **)(*param_2 + 0x4c))(param_1 + 1);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x14);
  (**(code **)(*param_2 + 0x4c))(param_1 + 8);
  (**(code **)(*param_2 + 0x4c))(param_1 + 5);
  piVar1 = param_1 + 0x15;
  (**(code **)(*param_2 + 0x4c))(piVar1);
  if (10 < *piVar1) {
    FUN_00455da0("Too many item overrides: %d (max: %d)",(char)*piVar1);
  }
  iVar2 = 0;
  if (0 < *piVar1) {
    piVar3 = param_1 + 0x16;
    do {
      (**(code **)(*param_2 + 0x4c))(piVar3);
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *piVar1);
  }
  param_1[2] = param_1[0x14];
  param_1[9] = *piVar1;
  param_1[10] = param_1[0x16];
  param_1[0xb] = param_1[0x17];
  param_1[0xc] = param_1[0x18];
  param_1[0xd] = param_1[0x19];
  param_1[0xe] = param_1[0x1a];
  param_1[0xf] = param_1[0x1b];
  param_1[0x10] = param_1[0x1c];
  param_1[0x11] = param_1[0x1d];
  param_1[0x12] = param_1[0x1e];
  param_1[0x13] = param_1[0x1f];
  return;
}

