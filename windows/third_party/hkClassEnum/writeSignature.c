// hkClassEnum::writeSignature(hkStreamWriter*) const  Windows 0x655290

void __thiscall FUN_00655290(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_00654bc0(param_2,(uint)param_1 & 0xffffff00);
  uVar1 = *param_1;
  uVar4 = FUN_00650280(uVar1);
  FUN_00654e10(uVar1,uVar4);
  iVar2 = param_1[2];
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = param_1[1];
      uVar1 = *(undefined4 *)(iVar3 + 4 + iVar5 * 8);
      uVar4 = FUN_00650280(uVar1);
      FUN_00654e10(uVar1,uVar4);
      FUN_00654f10(*(undefined4 *)(iVar3 + iVar5 * 8));
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  FUN_00654f10(iVar2);
  FUN_00654bf0();
  return;
}

