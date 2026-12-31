// hkpWorldOperationUtil::splitSimulationIsland(hkpWorld*, hkpSimulationIsland*)  macOS 0x1007ae730

void FUN_1007ae730(long param_1,long param_2)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  ushort uVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  
  uVar1 = *(ushort *)(param_2 + 0x31);
  uVar5 = uVar1 >> 8 & 0xffff0001;
  plVar7 = (long *)(param_1 + 0x50);
  if ((uVar1 & 0x100) != 0) {
    plVar7 = (long *)(param_1 + 0x40);
  }
  *(ushort *)(param_2 + 0x31) = uVar1 & 0xfffc;
  iVar2 = (int)plVar7[1];
  FUN_1007ad4a0(param_2,param_1,plVar7,0);
  if (iVar2 < (int)plVar7[1]) {
    uVar4 = (ushort)(uVar5 << 8);
    if (((*(byte *)(param_2 + 0x32) & 4) == 0) && ((uVar1 >> 8 & 1 & (ushort)uVar5) != 0)) {
      lVar6 = 0;
      do {
        lVar3 = *(long *)(*plVar7 + (long)iVar2 * 8 + lVar6 * 8);
        *(ushort *)(lVar3 + 0x31) = *(ushort *)(lVar3 + 0x31) & 0xf0ff | uVar4;
        _pthread_mutex_lock(*(pthread_mutex_t **)(param_1 + 0x128));
        if (*(short *)(lVar3 + 0x2e) == -1) {
          *(undefined2 *)(lVar3 + 0x2e) = *(undefined2 *)(param_1 + 0x68);
          uVar5 = *(uint *)(param_1 + 0x68);
          if (uVar5 == (*(uint *)(param_1 + 0x6c) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_1 + 0x60,8);
            uVar5 = *(uint *)(param_1 + 0x68);
          }
          *(long *)(*(long *)(param_1 + 0x60) + (long)(int)uVar5 * 8) = lVar3;
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
        }
        _pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x128));
        *(char *)(lVar3 + 0x30) = *(char *)(param_2 + 0x30) + (char)lVar6;
        lVar6 = lVar6 + 1;
      } while (iVar2 + (int)lVar6 < (int)plVar7[1]);
    }
    else {
      lVar6 = 0;
      do {
        lVar3 = *(long *)(*plVar7 + (long)iVar2 * 8 + lVar6 * 8);
        *(ushort *)(lVar3 + 0x31) =
             *(ushort *)(lVar3 + 0x31) & 0xf0ff | uVar4 | (ushort)(uVar5 << 10);
        *(char *)(lVar3 + 0x30) = *(char *)(param_2 + 0x30) + (char)lVar6;
        lVar6 = lVar6 + 1;
      } while (iVar2 + (int)lVar6 < (int)plVar7[1]);
    }
  }
  return;
}

