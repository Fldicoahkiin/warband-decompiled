// FUN_0050ba50  Windows 0x50ba50

undefined4 FUN_0050ba50(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char cVar2;
  
  if (*(int *)(param_4 + *param_1 * 4) != 0) {
    cVar2 = FUN_00453140(param_2);
    if (cVar2 != '\0') {
      return 1;
    }
    iVar1 = *(int *)(param_4 + *param_1 * 4);
    FUN_004c2fb0(iVar1);
    if (iVar1 != 0) {
      FUN_0043ea00();
      FUN_00624159(iVar1);
    }
    *(undefined4 *)(param_4 + *param_1 * 4) = 0;
  }
  return 0;
}

