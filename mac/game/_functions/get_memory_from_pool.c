// get_memory_from_pool(int)  macOS 0x100aaeddc

void * FUN_100aaeddc(int param_1)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  size_t sVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined *local_48;
  undefined1 local_40;
  void **local_38;
  void *local_30;
  
  local_48 = &DAT_103886cd8;
  local_40 = 1;
  FUN_100a64712(&DAT_103886cd8,1);
  if (DAT_103886d3c == '\0') {
    DAT_103886d3c = '\x01';
    uVar2 = FUN_100aaeddc(0x1000000);
    uVar3 = FUN_100aaeddc(0x2000000);
    FUN_100aaec04(uVar2);
    FUN_100aaec04(uVar3);
  }
  if (DAT_103886cc8 != DAT_103886cc0) {
    puVar6 = DAT_103886cc0;
    do {
      local_30 = (void *)*puVar6;
      local_38 = &local_30;
      lVar4 = FUN_100aaef14(local_30,&local_38);
      if (param_1 < *(int *)(lVar4 + 0x28)) {
        sVar5 = (long)DAT_103886cc8 - (long)(puVar6 + 1);
        lVar4 = (long)sVar5 >> 3;
        if (lVar4 != 0) {
          _memmove(puVar6,puVar6 + 1,sVar5);
        }
        DAT_103886cc8 = puVar6 + lVar4;
        goto LAB_100aaeedd;
      }
      puVar6 = puVar6 + 1;
    } while (puVar6 != DAT_103886cc8);
  }
  uVar7 = 0xffffffffffffffff;
  if (-2 < (long)param_1) {
    uVar7 = (long)param_1;
  }
  local_30 = operator_new__(uVar7);
  local_38 = &local_30;
  lVar4 = FUN_100aaef14(local_30);
  *(int *)(lVar4 + 0x28) = param_1;
LAB_100aaeedd:
  pvVar1 = local_30;
  FUN_1008df9c8(&local_48);
  return pvVar1;
}

