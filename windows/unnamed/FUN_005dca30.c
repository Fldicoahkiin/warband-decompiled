// FUN_005dca30  Windows 0x5dca30

void FUN_005dca30(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_114 [4];
  undefined1 local_110 [272];
  
  iVar1 = FUN_00467700(&DAT_00818420);
  if (iVar1 != 0) {
    FUN_00453000(iVar1);
  }
  puVar4 = local_114;
  FUN_00468420(local_110,"Bones");
  piVar2 = (int *)FUN_00467590(puVar4);
  if (((int *)*piVar2 != (int *)0x0) &&
     (iVar1 = (**(code **)(*(int *)*piVar2 + 0x14))(), iVar1 != 0)) {
    iVar1 = (**(code **)(*(int *)*piVar2 + 0x14))();
    while (iVar1 != 0) {
      uVar3 = FUN_0059a7e0();
      FUN_005dc0f0(uVar3);
      FUN_005978b0();
      FUN_005b5e60(iVar1);
      iVar1 = FUN_00466e20();
    }
  }
  return;
}

