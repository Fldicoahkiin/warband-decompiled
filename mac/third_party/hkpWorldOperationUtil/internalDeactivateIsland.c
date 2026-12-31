// hkpWorldOperationUtil::internalDeactivateIsland(hkpWorld*, hkpSimulationIsland*)  macOS 0x1007b0a30

void FUN_1007b0a30(long param_1,long param_2)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  undefined4 uVar5;
  
  cVar2 = FUN_1007ed000(param_1 + 0x2a0,*(undefined8 *)(param_2 + 0x60),
                        *(undefined4 *)(param_2 + 0x68),0x150);
  if (cVar2 == '\0') {
    *(ushort *)(param_2 + 0x31) = *(ushort *)(param_2 + 0x31) & 0xf3ff | 0x400;
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x58);
  if (uVar3 == (*(uint *)(param_1 + 0x5c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x50,8);
    uVar3 = *(uint *)(param_1 + 0x58);
  }
  *(long *)(*(long *)(param_1 + 0x50) + (long)(int)uVar3 * 8) = param_2;
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  *(undefined8 *)(*(long *)(param_1 + 0x40) + (ulong)*(ushort *)(param_2 + 0x2c) * 8) =
       *(undefined8 *)(*(long *)(param_1 + 0x40) + (long)(*(int *)(param_1 + 0x48) + -1) * 8);
  *(ushort *)(*(long *)(*(long *)(param_1 + 0x40) + (ulong)*(ushort *)(param_2 + 0x2c) * 8) + 0x2c)
       = *(ushort *)(param_2 + 0x2c);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
  *(short *)(param_2 + 0x2c) = (short)*(undefined4 *)(param_1 + 0x58) + -1;
  *(byte *)(param_2 + 0x32) = *(byte *)(param_2 + 0x32) & 0xfc;
  uVar5 = *(undefined4 *)(param_1 + 0x2a0);
  *(undefined4 *)(param_2 + 0x58) = uVar5;
  lVar4 = 0;
  if (0 < *(int *)(param_2 + 0x68)) {
    while( true ) {
      lVar1 = *(long *)(*(long *)(param_2 + 0x60) + lVar4 * 8);
      FUN_100802ec0(uVar5,lVar1 + 0x170);
      (**(code **)(*(long *)(lVar1 + 0x150) + 0xa0))(lVar1 + 0x150,&DAT_100b47010);
      (**(code **)(*(long *)(lVar1 + 0x150) + 0xa8))(lVar1 + 0x150,&DAT_100b47010);
      lVar4 = lVar4 + 1;
      if (*(int *)(param_2 + 0x68) <= (int)lVar4) break;
      uVar5 = *(undefined4 *)(param_2 + 0x58);
    }
  }
  FUN_1007d0380(param_1,param_2);
  return;
}

