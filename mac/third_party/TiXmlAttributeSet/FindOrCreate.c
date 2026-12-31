// TiXmlAttributeSet::FindOrCreate(char const*)  macOS 0x100a234be

void * FUN_100a234be(long param_1)

{
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  long *plVar8;
  
  pvVar2 = operator_new(0x90);
  FUN_100a2370c(pvVar2,*(long *)(param_1 + 0x38) + 0x10);
  pcVar7 = (char *)(*(long *)(param_1 + 0x38) + 0x10);
  sVar3 = _strlen(pcVar7);
  FUN_100a66d16((long)pvVar2 + 0x38,pcVar7,sVar3);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)((long)pvVar2 + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)((long)pvVar2 + 0x10) = uVar5;
  lVar6 = *(long *)(param_1 + 0x88);
  if ((lVar6 != param_1 + 0x50) && (lVar6 != 0)) {
    plVar8 = *(long **)(lVar6 + 0x28);
LAB_100a23568:
    do {
      pcVar7 = (char *)(*(long *)(lVar6 + 0x20) + 0x10);
      for (puVar4 = *(undefined8 **)((long)pvVar2 + 0x88);
          puVar4 != (undefined8 *)((long)pvVar2 + 0x50); puVar4 = (undefined8 *)puVar4[7]) {
        iVar1 = _strcmp((char *)(puVar4[4] + 0x10),pcVar7);
        if (iVar1 == 0) {
          if (puVar4 != (undefined8 *)0x0) goto LAB_100a23607;
          break;
        }
      }
      puVar4 = operator_new(0x40);
      puVar4[1] = 0xffffffffffffffff;
      puVar4[2] = 0;
      *puVar4 = &PTR_FUN_100dcfa60;
      puVar4[4] = &DAT_103886bc8;
      puVar4[5] = &DAT_103886bc8;
      puVar4[3] = 0;
      puVar4[7] = 0;
      puVar4[6] = 0;
      FUN_100a2398c((undefined8 *)((long)pvVar2 + 0x50),puVar4);
      sVar3 = _strlen(pcVar7);
      FUN_100a66d16(puVar4 + 4,pcVar7,sVar3);
LAB_100a23607:
      sVar3 = _strlen((char *)(plVar8 + 2));
      FUN_100a66d16(puVar4 + 5,plVar8 + 2,sVar3);
      lVar6 = *(long *)(lVar6 + 0x38);
      plVar8 = *(long **)(lVar6 + 0x28);
      if (*plVar8 == 0) {
        if (**(long **)(lVar6 + 0x20) == 0) break;
        goto LAB_100a23568;
      }
    } while (lVar6 != 0);
  }
  for (plVar8 = *(long **)(param_1 + 0x28); plVar8 != (long *)0x0; plVar8 = (long *)plVar8[9]) {
    uVar5 = (**(code **)(*plVar8 + 0x80))(plVar8);
    FUN_100a237d4(pvVar2,uVar5);
  }
  return pvVar2;
}

