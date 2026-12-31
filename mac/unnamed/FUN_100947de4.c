// FUN_100947de4  macOS 0x100947de4

bool FUN_100947de4(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  iVar1 = FUN_100947e86(param_1,param_2,param_3);
  if (-1 < iVar1) {
    lVar3 = (long)param_3;
    if (-1 < *(int *)(param_1 + 0x1008 + lVar3 * 8)) {
      iVar2 = FUN_100947d74(param_1);
      if (-1 < iVar2) {
        *(undefined8 *)(param_1 + 0x2f0 + (long)iVar2 * 8) =
             *(undefined8 *)(param_1 + 0x1008 + lVar3 * 8);
        *(undefined4 *)(param_1 + 0x1008 + lVar3 * 8) = 0xffffffff;
      }
    }
    *(undefined8 *)(param_1 + 0x1008 + lVar3 * 8) =
         *(undefined8 *)(param_1 + 0x2f0 + (long)iVar1 * 8);
    *(undefined4 *)(param_1 + 0x2f0 + (long)iVar1 * 8) = 0xffffffff;
  }
  return -1 < iVar1;
}

