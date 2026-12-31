// FUN_00409580  Windows 0x409580

void FUN_00409580(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x39);
  while (cVar1 == '\0') {
    FUN_00409580(param_1[2]);
    piVar2 = (int *)*param_1;
    if (0xf < (uint)param_1[9]) {
      FUN_00624159(param_1[4]);
    }
    param_1[9] = 0xf;
    param_1[8] = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_00624159(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x39);
  }
  return;
}

