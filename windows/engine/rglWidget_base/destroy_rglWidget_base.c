// rglWidget_base::~rglWidget_base()  Windows 0x457d20

void __fastcall FUN_00457d20(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = rglWidget_base::vftable;
  if (param_1[0x5e] == 2) {
    FUN_00456dc0(0,1);
  }
  piVar1 = param_1 + 0x70;
  iVar2 = 10;
  do {
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)(1);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

