// FUN_00779fb0  Windows 0x779fb0

undefined4
FUN_00779fb0(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar2 = *(int **)(param_3 + 0x14);
  switch(*param_3) {
  case 0:
  case 1:
  case 2:
  case 5:
    *piVar2 = *piVar2 + -1;
    iVar4 = *piVar2;
    goto LAB_0077a050;
  case 3:
    break;
  case 4:
    if (*(int *)(param_3 + 0x38) < 8) {
      FUN_00779e80();
      return 1;
    }
    return 1;
  case 6:
    if (piVar2 != (int *)0x0) {
      *piVar2 = *piVar2 + -1;
    }
    if (*(int *)(param_3 + 0x60) != 0) {
      if (*piVar2 != 0) {
        return 1;
      }
      puVar1 = param_4 + 4;
      if (puVar1 != (undefined4 *)0x0) {
        uVar3 = *(undefined4 *)(param_3 + 0x14);
        *(undefined1 *)puVar1 = 4;
        *(undefined1 *)((int)param_4 + 0x11) = 3;
        *(undefined1 *)((int)param_4 + 0x12) = 2;
        *(undefined2 *)(param_4 + 5) = 0x50;
        *(undefined2 *)((int)param_4 + 0x16) = 0xffff;
        param_4[8] = 0;
        param_4[10] = 0;
        *(undefined1 *)((int)param_4 + 0x12) = 1;
        param_4[0x10] = 0;
        param_4[9] = uVar3;
      }
      *param_4 = 0;
      FUN_00779e20(param_3,puVar1);
      return 0;
    }
    break;
  case 7:
    iVar4 = *piVar2;
LAB_0077a050:
    if (iVar4 != 0) {
      return 1;
    }
    break;
  default:
    goto LAB_0077a057;
  }
  FUN_00779e80();
LAB_0077a057:
  return 1;
}

