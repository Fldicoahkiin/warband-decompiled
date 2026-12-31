// FUN_1009ebb26  macOS 0x1009ebb26

void FUN_1009ebb26(int *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  
  param_1[0x1e] = -1;
  param_1[0x1f] = -1;
  param_1[0x1c] = -1;
  param_1[0x1d] = -1;
  param_1[0x1a] = -1;
  param_1[0x1b] = -1;
  param_1[0x18] = -1;
  param_1[0x19] = -1;
  param_1[0x16] = -1;
  param_1[0x17] = -1;
  (**(code **)(*param_2 + 0x88))(param_2,param_1);
  if (*param_1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0x80;
    if (*param_1 < 0x81) goto LAB_1009ebb86;
  }
  *param_1 = iVar1;
LAB_1009ebb86:
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 1);
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x14);
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 5);
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x15);
  iVar1 = param_1[0x15];
  if (10 < iVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Too many item overrides: %d (max: %d)",iVar1,10);
  }
  if (0 < iVar1) {
    piVar3 = param_1 + 0x16;
    lVar2 = 0;
    do {
      (**(code **)(*param_2 + 0x88))(param_2,piVar3);
      lVar2 = lVar2 + 1;
      iVar1 = param_1[0x15];
      piVar3 = piVar3 + 1;
    } while (lVar2 < iVar1);
  }
  param_1[2] = param_1[0x14];
  param_1[9] = iVar1;
  lVar2 = -0x28;
  do {
    *(undefined4 *)((long)param_1 + lVar2 + 0x50) = *(undefined4 *)((long)param_1 + lVar2 + 0x80);
    lVar2 = lVar2 + 4;
  } while (lVar2 != 0);
  return;
}

