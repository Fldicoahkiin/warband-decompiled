// _hkAgent1nMachine_initInputAtTime  Windows 0x6fcf20

void FUN_006fcf20(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *unaff_ESI;
  undefined4 *unaff_EDI;
  
  puVar1 = unaff_EDI + 8;
  FUN_00757220(*(int *)(*unaff_ESI + 8) + 0x40,*(undefined4 *)(unaff_ESI[3] + 0x50),puVar1);
  puVar2 = unaff_EDI + 0x18;
  FUN_00757220(*(int *)(unaff_ESI[1] + 8) + 0x40,*(undefined4 *)(unaff_ESI[3] + 0x50),puVar2);
  *param_1 = unaff_EDI;
  param_1[1] = unaff_EDI + 4;
  param_1[4] = unaff_ESI[4];
  param_1[3] = unaff_ESI[3];
  uVar3 = ((undefined4 *)*unaff_ESI)[1];
  *unaff_EDI = *(undefined4 *)*unaff_ESI;
  unaff_EDI[1] = uVar3;
  unaff_EDI[3] = *unaff_ESI;
  unaff_EDI[2] = puVar1;
  if (unaff_EDI + 4 != (undefined4 *)0x0) {
    unaff_EDI[7] = unaff_ESI[1];
    unaff_EDI[6] = puVar2;
  }
  FUN_006450c0(puVar1,puVar2);
  return;
}

