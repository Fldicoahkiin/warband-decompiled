// FUN_007189f0  Windows 0x7189f0

void FUN_007189f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *unaff_ESI;
  undefined4 *unaff_EDI;
  
  puVar1 = unaff_EDI + 8;
  FUN_00757220(*(int *)(*unaff_ESI + 8) + 0x40,*(undefined4 *)(unaff_ESI[3] + 0x50),puVar1);
  puVar2 = unaff_EDI + 0x18;
  FUN_00757220(*(int *)(unaff_ESI[1] + 8) + 0x40,*(undefined4 *)(unaff_ESI[3] + 0x50),puVar2);
  *param_1 = unaff_EDI;
  puVar3 = unaff_EDI + 4;
  param_1[1] = puVar3;
  param_1[4] = unaff_ESI[4];
  param_1[3] = unaff_ESI[3];
  uVar4 = ((undefined4 *)*unaff_ESI)[1];
  *unaff_EDI = *(undefined4 *)*unaff_ESI;
  unaff_EDI[1] = uVar4;
  uVar4 = ((undefined4 *)unaff_ESI[1])[1];
  *puVar3 = *(undefined4 *)unaff_ESI[1];
  unaff_EDI[5] = uVar4;
  unaff_EDI[3] = *unaff_ESI;
  unaff_EDI[2] = puVar1;
  if (puVar3 != (undefined4 *)0x0) {
    unaff_EDI[7] = unaff_ESI[1];
    unaff_EDI[6] = puVar2;
  }
  FUN_006450c0(puVar1,puVar2);
  return;
}

