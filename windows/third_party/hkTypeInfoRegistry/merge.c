// hkTypeInfoRegistry::merge(hkTypeInfoRegistry const&)  Windows 0x755ca0

void FUN_00755ca0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *this;
  
  this = (undefined4 *)(param_1 + 8);
  iVar1 = FUN_00755fb0(this);
  FUN_00756050(this,&param_1,iVar1);
  while ((char)param_1 != '\0') {
    uVar2 = FUN_00755fe0(iVar1);
    uVar3 = FUN_00755fd0(iVar1);
    FUN_00756070(uVar3,uVar2);
    iVar1 = FUN_00756020(this,iVar1);
    FUN_00756050(this,&param_1,iVar1);
  }
  return;
}

