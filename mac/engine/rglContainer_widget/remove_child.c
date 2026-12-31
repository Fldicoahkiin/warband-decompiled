// rglContainer_widget::remove_child(rglWidget_base*, bool const&)  macOS 0x100936eca

void FUN_100936eca(long param_1,long *param_2,char *param_3)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  size_t sVar4;
  ulong uVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0x3b0);
  lVar3 = *(long *)(param_1 + 0x3b8);
  if (lVar3 - lVar6 != 0) {
    uVar5 = 0;
    do {
      if (*(long **)(lVar6 + uVar5 * 8) == param_2) {
        if ((param_2 != (long *)0x0) && (*param_3 != '\0')) {
          (**(code **)(*param_2 + 8))(param_2);
          lVar6 = *(long *)(param_1 + 0x3b0);
          lVar3 = *(long *)(param_1 + 0x3b8);
        }
        pvVar1 = (void *)(lVar6 + uVar5 * 8);
        pvVar2 = (void *)(lVar6 + 8 + uVar5 * 8);
        sVar4 = lVar3 - (long)pvVar2;
        lVar6 = (long)sVar4 >> 3;
        if (lVar6 != 0) {
          _memmove(pvVar1,pvVar2,sVar4);
        }
        *(void **)(param_1 + 0x3b8) = (void *)((long)pvVar1 + lVar6 * 8);
        return;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(lVar3 - lVar6 >> 3));
  }
  return;
}

