// FUN_0046cb10  Windows 0x46cb10

undefined4 __thiscall FUN_0046cb10(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_404;
  undefined1 local_400 [1024];
  
  uVar2 = FUN_00452f30(*(undefined4 *)(param_1 + 0x34c));
  uVar2 = FUN_00452f30((double)*(float *)(param_1 + 0x264),(double)*(float *)(param_1 + 0x268),
                       (double)*(float *)(param_1 + 0x26c),(double)*(float *)(param_1 + 0x270),
                       (double)*(float *)(param_1 + 0x274),uVar2);
  uVar2 = FUN_00452f30(uVar2);
  uVar2 = FUN_00452f30(*(undefined4 *)(param_1 + 0x140),uVar2);
  uVar2 = FUN_00452f30(uVar2);
  FUN_00404380(local_400,0x400,"%s %s %d %s %s %f %f %f %f %f %s\n%d",uVar2);
  FUN_00452e60(local_400);
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x34c)) {
    iVar4 = param_1 + 0x30c;
    do {
      FUN_00453220(0x20);
      FUN_00453780(iVar4);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 4;
    } while (iVar3 < *(int *)(param_1 + 0x34c));
  }
  FUN_00453220(10);
  piVar1 = (int *)(param_1 + 0x390);
  FUN_00453780(piVar1);
  iVar3 = 0;
  if (0 < *piVar1) {
    local_404 = param_1 + 0x350;
    do {
      FUN_00453220(0x20);
      FUN_00453780(local_404);
      local_404 = local_404 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *piVar1);
  }
  FUN_00453220(10);
  FUN_00453740(param_1 + 0x381c);
  return param_2;
}

