// FUN_100862390  macOS 0x100862390

int FUN_100862390(long param_1,undefined8 param_2,undefined ***param_3)

{
  uint *puVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  uint uVar8;
  undefined ***pppuVar9;
  undefined8 local_58;
  undefined4 local_50;
  int local_4c;
  undefined **local_48;
  undefined4 local_40;
  long *local_38;
  
  local_40 = 0xffff0001;
  local_48 = &PTR_FUN_100dc8980;
  local_38 = (long *)0x0;
  plVar6 = (long *)(**(code **)(*DAT_103b8e7e0 + 0x30))();
  plVar7 = (long *)0x0;
  if ((plVar6 != (long *)0x0) && (plVar7 = plVar6, 0xffff < *(uint *)(plVar6 + 1))) {
    do {
      uVar2 = *(uint *)(plVar6 + 1);
      cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 + 1 & 0xffff | uVar2 & 0xffff0000,plVar6 + 1);
      plVar3 = local_38;
    } while (cVar4 == '\0');
    if ((local_38 != (long *)0x0) && (0xffff < *(uint *)(local_38 + 1))) {
      puVar1 = (uint *)(local_38 + 1);
      do {
        uVar2 = *puVar1;
        uVar8 = uVar2 + 0xffff & 0xffff;
        cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar8,puVar1);
      } while (cVar4 == '\0');
      if (uVar8 == 0) {
        (**(code **)(*plVar3 + 0x20))(plVar3);
      }
    }
  }
  pppuVar9 = &local_48;
  if (param_3 != (undefined ***)0x0) {
    pppuVar9 = param_3;
  }
  local_58 = 0;
  local_50 = 0;
  local_4c = -0x80000000;
  local_38 = plVar7;
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x38));
  iVar5 = FUN_100861680(param_1,param_2,pppuVar9,&local_58);
  if (iVar5 == 0) {
    iVar5 = FUN_100862590(param_2,&local_58);
  }
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x38));
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_58,local_4c << 3);
  }
  plVar7 = local_38;
  local_58 = 0;
  local_4c = 0x80000000;
  local_48 = &PTR_FUN_100dc8980;
  if ((local_38 != (long *)0x0) && (0xffff < *(uint *)(local_38 + 1))) {
    puVar1 = (uint *)(local_38 + 1);
    do {
      uVar2 = *puVar1;
      uVar8 = uVar2 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar8,puVar1);
    } while (cVar4 == '\0');
    if (uVar8 == 0) {
      (**(code **)(*plVar7 + 0x20))(plVar7);
    }
  }
  return iVar5;
}

