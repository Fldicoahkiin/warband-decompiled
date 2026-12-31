// FUN_00464630  Windows 0x464630

void __fastcall FUN_00464630(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  
  iVar1 = *(int *)((int)param_1 + 0x3e58);
  iVar2 = FUN_00624936(0x378);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0041c030();
  }
  FUN_00456dc0(uVar3,0);
  iVar2 = 0;
  if (0 < iVar1) {
    puVar4 = (undefined4 *)((int)param_1 + 0xe88);
    pfVar5 = (float *)((int)param_1 + 0x3bd8);
    do {
      FUN_004633c0(param_1,puVar4,*pfVar5,pfVar5[0x50],
                   (float)(uint)*(byte *)((int)param_1 + iVar2 + 0x3b88));
      iVar2 = iVar2 + 1;
      pfVar5 = pfVar5 + 1;
      puVar4 = puVar4 + 0x24;
    } while (iVar2 < iVar1);
  }
  return;
}

