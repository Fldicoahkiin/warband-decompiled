// hkpWorld::activateRegion(hkAabb const&)  macOS 0x1007be620

void FUN_1007be620(long param_1,undefined8 param_2)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  long local_38;
  int local_30;
  undefined4 uStack_2c;
  undefined1 local_28 [8];
  undefined8 local_20;
  
  if (*(int *)(param_1 + 0xe8) == 0) {
    local_38 = 0;
    local_30 = 0;
    uStack_2c = 0x80000000;
    (**(code **)(**(long **)(param_1 + 0x88) + 0xa0))(*(long **)(param_1 + 0x88),param_2,&local_38);
    uVar4 = CONCAT44(uStack_2c,local_30);
    lVar5 = 8;
    if (0 < local_30) {
      iVar6 = 0;
      do {
        lVar1 = *(long *)(local_38 + lVar5);
        lVar3 = (long)*(char *)(lVar1 + 5);
        if ((*(char *)(lVar3 + 0x28 + lVar1) == '\x01') &&
           (*(char *)(lVar3 + 0x20 + lVar1) + lVar3 + lVar1 != 0)) {
          FUN_1007c2f90();
          uVar4 = CONCAT44(uStack_2c,local_30);
        }
        lVar5 = lVar5 + 0x10;
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uVar4);
    }
    local_30 = 0;
    if (-1 < (long)uVar4) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_38,(uVar4 >> 0x20) << 4);
    }
  }
  else {
    local_28[0] = 0x21;
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    local_20 = (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                         (*(long **)((long)pvVar2 + 0x58),0x20);
    FUN_10080c4b0(local_20,param_2,0x20);
    FUN_1007e4680(*(undefined8 *)(param_1 + 0xd8),local_28);
  }
  return;
}

