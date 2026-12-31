// hkpSerializedTrack1nInfo::~hkpSerializedTrack1nInfo()  macOS 0x100818ad0

void FUN_100818ad0(long *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  
  if ((-1 < *(int *)((long)param_1 + 0xc)) && (iVar2 = (int)param_1[1], 0 < iVar2)) {
    lVar5 = 0;
    do {
      lVar1 = *(long *)(*param_1 + lVar5 * 8);
      if (lVar1 != 0) {
        pvVar4 = _pthread_getspecific(DAT_103b88b88);
        (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x18))
                  (*(long **)((long)pvVar4 + 0x58),lVar1,0x200);
        iVar2 = (int)param_1[1];
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < iVar2);
  }
  iVar2 = *(int *)((long)param_1 + 0x1c);
  if (iVar2 < 0) {
    *(undefined4 *)(param_1 + 3) = 0;
  }
  else {
    iVar3 = (int)param_1[3];
    if (iVar3 < 1) {
      *(undefined4 *)(param_1 + 3) = 0;
    }
    else {
      lVar5 = 0;
      do {
        lVar1 = *(long *)(param_1[2] + lVar5 * 8);
        if (lVar1 != 0) {
          FUN_100818ad0(lVar1);
          pvVar4 = _pthread_getspecific(DAT_103b88b88);
          (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x18))
                    (*(long **)((long)pvVar4 + 0x58),lVar1,0x28);
          iVar3 = (int)param_1[3];
        }
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < iVar3);
      iVar2 = *(int *)((long)param_1 + 0x1c);
      *(undefined4 *)(param_1 + 3) = 0;
      if (iVar2 < 0) goto LAB_100818bc3;
    }
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,param_1[2],iVar2 << 3);
  }
LAB_100818bc3:
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  *(undefined4 *)(param_1 + 1) = 0;
  if (-1 < *(int *)((long)param_1 + 0xc)) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*param_1,*(int *)((long)param_1 + 0xc) << 3);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

