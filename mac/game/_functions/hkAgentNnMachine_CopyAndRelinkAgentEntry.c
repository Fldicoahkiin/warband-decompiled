// _hkAgentNnMachine_CopyAndRelinkAgentEntry  macOS 0x1008bcf90

long FUN_1008bcf90(ushort *param_1,long param_2)

{
  undefined8 uVar1;
  byte bVar2;
  uint uVar3;
  void *pvVar4;
  long lVar5;
  ushort uVar6;
  long lVar7;
  
  uVar6 = *param_1;
  if ((ulong)uVar6 < 0x3c0) {
    lVar7 = (ulong)uVar6 +
            *(long *)(*(long *)(param_1 + 4) + (long)(*(int *)(param_1 + 8) + -1) * 8);
    bVar2 = (byte)param_1[1];
    uVar6 = (ushort)bVar2 * 0x50 + uVar6;
  }
  else {
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                      (*(long **)((long)pvVar4 + 0x58),0x3c0);
    uVar3 = *(uint *)(param_1 + 8);
    if (uVar3 == (*(uint *)(param_1 + 10) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 4,8);
      uVar3 = *(uint *)(param_1 + 8);
    }
    *(long *)(*(long *)(param_1 + 4) + (long)(int)uVar3 * 8) = lVar7;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    bVar2 = (byte)param_1[1];
    uVar6 = (ushort)bVar2 * 0x50;
  }
  *param_1 = uVar6;
  uVar3 = (uint)bVar2 * 0x50 >> 4;
  lVar5 = 0;
  do {
    uVar1 = ((undefined8 *)(param_2 + lVar5))[1];
    *(undefined8 *)(lVar7 + lVar5) = *(undefined8 *)(param_2 + lVar5);
    ((undefined8 *)(lVar7 + lVar5))[1] = uVar1;
    uVar3 = uVar3 - 1;
    lVar5 = lVar5 + 0x10;
  } while (0 < (int)uVar3);
  uVar6 = *(ushort *)(lVar7 + 6);
  *(long *)(*(long *)(*(long *)(lVar7 + 0x18) + 0x70) + (ulong)*(ushort *)(lVar7 + 4) * 0x10) =
       lVar7;
  *(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x70) + (ulong)uVar6 * 0x10) = lVar7;
  return lVar7;
}

