// hkpWorldOperationUtil::addEntitySI(hkpWorld*, hkpEntity*, hkpEntityActivation)  macOS 0x1007ac7b0

void FUN_1007ac7b0(long param_1,long param_2,int param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  
  *(long *)(param_2 + 0x10) = param_1;
  if (*(char *)(param_2 + 0x15c) == '\x05') {
    lVar5 = *(long *)(param_1 + 0x30);
LAB_1007ac7d7:
    FUN_1007ba630(lVar5,param_2);
    return;
  }
  if (*(char *)(param_1 + 0x138) == '\0') {
    lVar5 = **(long **)(param_1 + 0x40);
  }
  else {
    plVar8 = (long *)(param_1 + 0x40);
    plVar1 = (long *)(param_1 + 0x50);
    if (((param_3 == 1) && (plVar1 = plVar8, 4 < *(int *)(param_1 + 0x114))) &&
       (uVar7 = (ulong)*(int *)(param_1 + 0x48), 0 < (long)uVar7)) {
      plVar8 = (long *)(*plVar8 + -8 + uVar7 * 8);
      do {
        lVar5 = *plVar8;
        if ((lVar5 != 0) && ((*(ushort *)(lVar5 + 0x31) & 0x400) != 0)) {
          iVar3 = *(int *)(lVar5 + 0x28);
          if (*(int *)(lVar5 + 0x28) <= *(int *)(lVar5 + 0x68)) {
            iVar3 = *(int *)(lVar5 + 0x68);
          }
          if (iVar3 + 4 < *(int *)(param_1 + 0x114)) {
            *(ushort *)(lVar5 + 0x31) = *(ushort *)(lVar5 + 0x31) & 0xfff3 | 4;
            goto LAB_1007ac7d7;
          }
        }
        uVar6 = (int)uVar7 - 1;
        uVar7 = (ulong)uVar6;
        plVar8 = plVar8 + -1;
      } while (0 < (int)uVar6);
    }
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    lVar5 = (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                      (*(long **)((long)pvVar4 + 0x58),0xb8);
    FUN_1007ba400(lVar5,param_1);
    *(ushort *)(lVar5 + 0x31) =
         *(ushort *)(lVar5 + 0x31) & 0xf0ff | (ushort)(param_3 == 1) << 10 |
         (ushort)(param_3 == 1) << 8;
    lVar2 = plVar1[1];
    *(short *)(lVar5 + 0x2c) = (short)lVar2;
    *(char *)(lVar5 + 0x30) = (char)lVar2;
    uVar6 = *(uint *)(plVar1 + 1);
    if (uVar6 == (*(uint *)((long)plVar1 + 0xc) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,plVar1,8);
      uVar6 = *(uint *)(plVar1 + 1);
    }
    *(long *)(*plVar1 + (long)(int)uVar6 * 8) = lVar5;
    *(int *)(plVar1 + 1) = (int)plVar1[1] + 1;
  }
  FUN_1007ba630(lVar5,param_2);
  *(undefined1 *)(lVar5 + 0x30) = *(undefined1 *)(param_2 + 0x134);
  return;
}

