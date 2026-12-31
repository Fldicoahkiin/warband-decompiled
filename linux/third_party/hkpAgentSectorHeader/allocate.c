// hkpAgentSectorHeader::allocate(int, int)  Linux 0x128d0b0

/* hkpAgentSectorHeader::allocate(int, int) */

int * hkpAgentSectorHeader::allocate(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  long *plVar4;
  undefined8 *in_FS_OFFSET;
  
  iVar1 = param_2 * 0x20 + 0x20;
  piVar2 = (int *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),(short)param_1 * 8 + 0x20);
  piVar2[1] = param_1;
  plVar4 = (long *)(piVar2 + 8);
  *piVar2 = param_1;
  piVar2[2] = iVar1;
  if (0 < param_1) {
    do {
      lVar3 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar1);
      *plVar4 = lVar3;
      plVar4 = plVar4 + 1;
      *(undefined4 *)(lVar3 + 0x10) = 0x10;
      *(undefined4 *)(lVar3 + 0x14) = 0;
      *(int *)(lVar3 + 0x18) = param_2 * 0x20;
    } while (plVar4 != (long *)(piVar2 + (ulong)(param_1 - 1) * 2 + 10));
  }
  return piVar2;
}

