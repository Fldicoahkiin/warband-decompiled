// rglString::char_p() const  Windows 0x452f30

int * __fastcall FUN_00452f30(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  piVar2 = (int *)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = piVar1;
  }
  return piVar2;
}

