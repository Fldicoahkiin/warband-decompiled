// hkBufferedStreamWriter::seek(int, hkStreamWriter::SeekWhence)  macOS 0x100815db0

ulong FUN_100815db0(long param_1,int param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    iVar3 = *(int *)(param_1 + 0x20);
    iVar4 = 0;
    do {
      if (iVar3 <= iVar4) {
        *(undefined4 *)(param_1 + 0x20) = 0;
        break;
      }
      iVar1 = (**(code **)(**(long **)(param_1 + 0x10) + 0x30))
                        (*(long **)(param_1 + 0x10),(long)iVar4 + *(long *)(param_1 + 0x18));
      iVar4 = iVar4 + iVar1;
    } while (iVar1 != 0);
                    /* WARNING: Could not recover jumptable at 0x000100815e2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x48))
                      (*(long **)(param_1 + 0x10),param_2,param_3);
    return uVar2;
  }
  iVar3 = 0;
  uVar2 = 1;
  if (param_3 != 0) {
    if (param_3 == 2) {
      param_2 = *(int *)(param_1 + 0x20) - param_2;
    }
    else {
      if (param_3 != 1) goto LAB_100815e51;
      param_2 = param_2 + *(int *)(param_1 + 0x20);
    }
  }
  if (-1 < param_2) {
    iVar4 = *(int *)(param_1 + 0x24);
    uVar2 = (ulong)(iVar4 < param_2);
    iVar3 = param_2;
    if (iVar4 < param_2) {
      iVar3 = iVar4;
    }
  }
LAB_100815e51:
  *(int *)(param_1 + 0x20) = iVar3;
  return uVar2;
}

