// FUN_00670860  Windows 0x670860

void __thiscall FUN_00670860(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  undefined1 auStack_236 [2];
  undefined1 auStack_224 [2];
  undefined1 auStack_222 [6];
  int local_21c;
  undefined1 uStack_215;
  int local_214;
  
  local_214 = param_1;
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtrcShpCollect";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x40) + 1;
  pcVar2 = *(code **)(*(int *)(param_1 + 0x10) + 8);
  piVar8 = (int *)(param_1 + 0x10);
  local_21c = -1;
  if (*(int *)(param_3 + 0x24) == 0) {
    for (iVar5 = (*pcVar2)(); iVar5 != -1; iVar5 = (**(code **)(*piVar8 + 0xc))(iVar5)) {
      piVar6 = (int *)(**(code **)(*piVar8 + 0x14))();
      (**(code **)(*piVar6 + 0x20))(auStack_224 + -1,param_3,param_4);
    }
  }
  else {
    iVar5 = (*pcVar2)();
    if (iVar5 != -1) {
      do {
        pcVar7 = (char *)(**(code **)**(undefined4 **)(param_3 + 0x24))
                                   (&uStack_215,param_3,local_214);
        if (*pcVar7 != '\0') {
          piVar6 = (int *)(**(code **)(*piVar8 + 0x14))(iVar5,auStack_224);
          (**(code **)(*piVar6 + 0x20))(auStack_236 + -3,param_3,param_4);
        }
        iVar5 = (**(code **)(*piVar8 + 0xc))(iVar5);
      } while (iVar5 != -1);
    }
  }
  iVar5 = local_21c;
  *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x40) + -1;
  if (local_21c != -1) {
    *(int *)(param_4 + 0x20 + *(int *)(param_4 + 0x40) * 4) = local_21c;
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  *(bool *)param_2 = iVar5 != -1;
  return;
}

