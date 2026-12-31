// hkpAgentSectorHeader::allocate(int, int)  macOS 0x1007ba2d0

int * FUN_1007ba2d0(ulong param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  
  uVar7 = param_1 & 0xffffffff;
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  piVar3 = (int *)(**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                            (*(long **)((long)pvVar2 + 0x58),
                             (int)((long)(param_1 << 0x30) >> 0x2d) + 0x20);
  iVar1 = param_2 * 0x20 + 0x20;
  iVar5 = (int)param_1;
  piVar3[1] = iVar5;
  *piVar3 = iVar5;
  piVar3[2] = iVar1;
  if (0 < iVar5) {
    plVar8 = (long *)(piVar3 + 8);
    do {
      pvVar2 = _pthread_getspecific(DAT_103b88b88);
      lVar4 = (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                        (*(long **)((long)pvVar2 + 0x58),iVar1);
      *plVar8 = lVar4;
      *(undefined4 *)(lVar4 + 0x10) = 0x10;
      *(undefined4 *)(lVar4 + 0x14) = 0;
      *(int *)(lVar4 + 0x18) = param_2 * 0x20;
      plVar8 = plVar8 + 1;
      uVar6 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar6;
    } while (uVar6 != 0);
  }
  return piVar3;
}

