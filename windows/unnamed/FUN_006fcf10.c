// FUN_006fcf10  Windows 0x6fcf10

void __fastcall FUN_006fcf10(int *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  
  uVar1 = (**(code **)(*param_1 + 0x14))();
  *unaff_ESI = uVar1;
  unaff_ESI[1] = unaff_EDI;
  return;
}

