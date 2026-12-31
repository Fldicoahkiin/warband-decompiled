// FUN_00401ec0  Windows 0x401ec0

undefined4 __fastcall FUN_00401ec0(undefined4 *param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  
  if (DAT_008613dd != '\0') {
    FUN_0046b610(1);
  }
  cVar1 = (**(code **)*param_1)(0,0);
  cVar2 = FUN_00401990(0,0);
  if ((*(char *)((int)param_1 + 0x351) != '\0') && (cVar1 != '\0')) {
    *(undefined1 *)(param_1 + 0x12) = 0;
  }
  if ((cVar2 == '\0') && (cVar1 != '\0')) {
    *(undefined1 *)(param_1 + 0x12) = 0;
  }
  uVar3 = 0;
  if ((cVar1 == '\0') && (cVar2 == '\0')) {
    uVar3 = 0x82000003;
  }
  if (DAT_008613dd != '\0') {
    FUN_0046b630(1);
  }
  return uVar3;
}

