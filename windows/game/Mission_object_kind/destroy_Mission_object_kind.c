// Mission_object_kind::~Mission_object_kind()  Windows 0x5969c0

int __thiscall FUN_005969c0(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if ((param_2 & 2) == 0) {
    FUN_00596120();
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
    return param_1;
  }
  iVar2 = *(int *)(param_1 + -4) + -1;
  if (-1 < iVar2) {
    piVar3 = (int *)(*(int *)(param_1 + -4) * 0xf0 + param_1 + 0xe8);
    do {
      piVar4 = piVar3 + -0x3c;
      if ((undefined4 *)piVar3[-0x43] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)piVar3[-0x43])(1);
      }
      iVar1 = piVar3[-0x45];
      if (iVar1 != 0) {
        FUN_0043ea00();
        FUN_00624159(iVar1);
      }
      iVar1 = *piVar4;
      if (iVar1 != 0) {
        FUN_004173f0(iVar1,0xb0,*(undefined4 *)(iVar1 + -4),FUN_0046b760);
        FUN_00625b52(iVar1 + -4);
        *piVar4 = 0;
      }
      FUN_00452ed0();
      iVar2 = iVar2 + -1;
      piVar3 = piVar4;
    } while (-1 < iVar2);
  }
  if ((param_2 & 1) != 0) {
    FUN_00625b52(param_1 + -4);
  }
  return param_1 + -4;
}

