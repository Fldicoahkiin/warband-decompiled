// FUN_100596af0  macOS 0x100596af0

void FUN_100596af0(undefined8 param_1,long param_2,int param_3)

{
  long lVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  
  lVar5 = 0;
  if (0 < param_3) {
    do {
      lVar1 = *(long *)(param_2 + 8 + lVar5 * 0x28);
      if (0 < *(int *)(param_2 + 0x10 + lVar5 * 0x28)) {
        puVar4 = (undefined8 *)(lVar1 + 8);
        iVar6 = 0;
        do {
          uVar2 = *puVar4;
          pvVar3 = _pthread_getspecific(DAT_103b88b88);
          FUN_1008060e0(*(undefined8 *)((long)pvVar3 + 0x58),uVar2);
          puVar4 = puVar4 + 2;
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(param_2 + 0x10 + lVar5 * 0x28));
      }
      pvVar3 = _pthread_getspecific(DAT_103b88b88);
      FUN_1008060e0(*(undefined8 *)((long)pvVar3 + 0x58),lVar1);
      uVar2 = *(undefined8 *)(param_2 + lVar5 * 0x28);
      pvVar3 = _pthread_getspecific(DAT_103b88b88);
      FUN_1008060e0(*(undefined8 *)((long)pvVar3 + 0x58),uVar2);
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 != param_3);
  }
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  FUN_1008060e0(*(undefined8 *)((long)pvVar3 + 0x58),param_2);
  return;
}

