// FUN_00596180  Windows 0x596180

/* WARNING: Removing unreachable block (ram,0x005961db) */

void __thiscall FUN_00596180(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  *param_1 = *param_2;
  iVar1 = 0;
  piVar2 = param_1;
  do {
    piVar2 = piVar2 + 1;
    if ((*param_1 == 7) || (iVar1 == 7)) {
      *piVar2 = 0;
    }
    else {
      *piVar2 = (uint)(iVar1 == *param_1) * 2 + -1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 8);
  if (param_1[10] != param_1[0xb]) {
    param_1[0xb] = param_1[10];
  }
  return;
}

