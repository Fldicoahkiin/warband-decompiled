// FUN_0065f300  Windows 0x65f300

undefined4 FUN_0065f300(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *unaff_ESI;
  
  uVar3 = FUN_00654e60();
  FUN_0065e7f0(uVar3);
  piVar4 = (int *)FUN_00654e60();
  uVar3 = (**(code **)(*piVar4 + 0x20))();
  if (unaff_ESI[1] == (unaff_ESI[2] & 0x3fffffffU)) {
    FUN_00645410();
  }
  iVar1 = unaff_ESI[1];
  iVar2 = *unaff_ESI;
  *(undefined4 *)(iVar2 + iVar1 * 8) = param_1;
  *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = uVar3;
  unaff_ESI[1] = unaff_ESI[1] + 1;
  FUN_00650280();
  FUN_00654e10();
  return 0;
}

