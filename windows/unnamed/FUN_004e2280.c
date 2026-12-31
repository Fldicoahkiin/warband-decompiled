// FUN_004e2280  Windows 0x4e2280

undefined4 __thiscall FUN_004e2280(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if ((iVar2 < 0) || (DAT_008b8558 <= iVar2)) {
    return 0;
  }
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)*(char *)((int)param_1 + 7);
  }
  uVar1 = FUN_004e2140(param_2,iVar2);
  return uVar1;
}

