// hkBinaryPackfileReader::loadSectionNoSeek(hkStreamReader*, int, void*)  macOS 0x100091490

undefined4 FUN_100091490(long *param_1,long *param_2,int param_3,long param_4)

{
  long *plVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long local_50;
  int local_48;
  undefined4 uStack_44;
  long local_40;
  int local_38;
  undefined4 uStack_34;
  
  plVar1 = (long *)param_1[0x1e];
  if ((plVar1 != (long *)0x0) && (0xffff < *(uint *)(plVar1 + 1))) {
    do {
      uVar3 = *(uint *)(plVar1 + 1);
      uVar8 = uVar3 + 0xffff & 0xffff;
      cVar2 = _OSAtomicCompareAndSwap32(uVar3,uVar3 & 0xffff0000 | uVar8,plVar1 + 1);
    } while (cVar2 == '\0');
    if (uVar8 == 0) {
      (**(code **)(*plVar1 + 0x20))(plVar1);
    }
  }
  param_1[0x1e] = 0;
  FUN_10085e340(param_1[5],0);
  lVar11 = param_1[7];
  lVar14 = (long)((int)param_1[8] * param_3);
  iVar9 = *(int *)(lVar14 + 0x2c + lVar11);
  if (param_4 == 0) {
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    param_4 = FUN_1008060a0(*(undefined8 *)((long)pvVar5 + 0x58),iVar9);
    lVar12 = param_1[5];
    uVar3 = *(uint *)(lVar12 + 0x60);
    if (uVar3 == (*(uint *)(lVar12 + 100) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,lVar12 + 0x58,8);
      uVar3 = *(uint *)(lVar12 + 0x60);
    }
    *(long *)(*(long *)(lVar12 + 0x58) + (long)(int)uVar3 * 8) = param_4;
    *(int *)(lVar12 + 0x60) = *(int *)(lVar12 + 0x60) + 1;
  }
  iVar4 = (**(code **)(*param_2 + 0x30))(param_2,param_4,iVar9);
  uVar10 = 1;
  if (iVar4 == iVar9) {
    lVar14 = lVar14 + lVar11;
    iVar9 = *(int *)(lVar14 + 0x18);
    iVar4 = *(int *)(lVar14 + 0x1c);
    if (3 < iVar4 - iVar9) {
      lVar11 = (long)iVar9 + 4 + param_4;
      lVar12 = 0;
      do {
        lVar13 = (long)*(int *)(lVar11 + -4 + lVar12 * 4);
        if (lVar13 != -1) {
          *(long *)(param_4 + lVar13) = *(int *)(lVar11 + lVar12 * 4) + param_4;
          iVar9 = *(int *)(lVar14 + 0x18);
          iVar4 = *(int *)(lVar14 + 0x1c);
        }
        lVar12 = lVar12 + 2;
      } while ((int)lVar12 < (int)(((uint)(iVar4 - iVar9 >> 0x1f) >> 0x1e) + (iVar4 - iVar9)) >> 2);
    }
    local_40 = 0;
    local_38 = 0;
    uStack_34 = 0x80000000;
    FUN_100846b00(lVar14,param_4,&local_40);
    uVar7 = CONCAT44(uStack_34,local_38);
    lVar11 = 8;
    if (0 < local_38) {
      iVar9 = 0;
      do {
        FUN_10085e080(param_1[5],*(undefined8 *)(local_40 + -8 + lVar11),
                      *(undefined8 *)(local_40 + lVar11));
        uVar7 = CONCAT44(uStack_34,local_38);
        lVar11 = lVar11 + 0x10;
        iVar9 = iVar9 + 1;
      } while (iVar9 < local_38);
    }
    local_38 = 0;
    if (-1 < (long)uVar7) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,(uVar7 >> 0x20) << 4);
    }
    local_40 = 0;
    uStack_34 = 0x80000000;
    local_50 = 0;
    local_48 = 0;
    uStack_44 = 0x80000000;
    FUN_100846bf0(lVar14,param_4,&local_50);
    uVar7 = CONCAT44(uStack_44,local_48);
    lVar11 = 8;
    if (0 < local_48) {
      iVar9 = 0;
      do {
        FUN_10085e0e0(param_1[5],*(undefined8 *)(local_50 + -8 + lVar11),
                      *(undefined8 *)(local_50 + lVar11));
        uVar7 = CONCAT44(uStack_44,local_48);
        lVar11 = lVar11 + 0x10;
        iVar9 = iVar9 + 1;
      } while (iVar9 < local_48);
    }
    local_48 = 0;
    if (-1 < (long)uVar7) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,(uVar7 >> 0x20) << 4);
    }
    local_50 = 0;
    uStack_44 = 0x80000000;
    *(long *)(param_1[9] + (long)param_3 * 8) = param_4;
    lVar11 = param_1[6];
    uVar10 = 0;
    if (((*(int *)(lVar11 + 0x20) == param_3) && (-1 < *(int *)(lVar11 + 0x24))) &&
       (*(int *)(lVar11 + 0xc) < 3)) {
      uVar6 = (**(code **)(*param_1 + 0x90))(param_1,param_3);
      iVar9 = FUN_10080e230(uVar6);
      *(int *)(param_1[6] + 0x24) = iVar9 - (int)param_4;
    }
  }
  return uVar10;
}

