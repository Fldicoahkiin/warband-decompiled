// FUN_100947862  macOS 0x100947862

void FUN_100947862(long param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  undefined8 in_RAX;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  float local_38;
  float local_34;
  
  lVar1 = *(long *)(param_1 + 0x920 + (long)param_2 * 8);
  if (lVar1 != 0) {
    if (DAT_102822d78 == '\x01') {
      _local_38 = CONCAT44((float)((ulong)in_RAX >> 0x20),(float)param_3);
      if (0 < *(int *)(lVar1 + 0xc0)) {
        lVar5 = lVar1 + 0x48;
        lVar3 = 0;
        do {
          FUN_100947c72(lVar5,&local_38);
          lVar3 = lVar3 + 1;
          lVar5 = lVar5 + 0x18;
        } while (lVar3 < *(int *)(lVar1 + 0xc0));
      }
    }
    else {
      _local_38 = CONCAT44((float)param_3,(float)in_RAX);
      *(undefined4 *)(lVar1 + 0xc) = 0;
      iVar2 = *(int *)(lVar1 + 0xc0);
      if (0 < iVar2) {
        lVar5 = 0;
        do {
          puVar4 = *(undefined8 **)(lVar1 + 0x48 + lVar5 * 0x18);
          if (puVar4 < *(undefined8 **)(lVar1 + 0x50 + lVar5 * 0x18)) {
            do {
              FUN_100919210(*puVar4,&local_34);
              puVar4 = puVar4 + 1;
            } while (puVar4 < *(undefined8 **)(lVar1 + 0x50 + lVar5 * 0x18));
            iVar2 = *(int *)(lVar1 + 0xc0);
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 < iVar2);
      }
    }
  }
  return;
}

