// FUN_00670ce0  Windows 0x670ce0

void __thiscall FUN_00670ce0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_232 [6];
  int *local_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  int iStack_220;
  int local_214;
  undefined1 auStack_210 [524];
  
  local_214 = param_1;
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtrcShpCollect";
    uVar3 = rdtsc();
    local_22c = (int *)uVar3;
    puVar1[1] = local_22c;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  pcVar2 = *(code **)(*(int *)(param_1 + 0x10) + 8);
  piVar8 = (int *)(param_1 + 0x10);
  if (*(int *)(param_2 + 0x24) == 0) {
    for (iVar5 = (*pcVar2)(); iVar5 != -1; iVar5 = (**(code **)(*piVar8 + 0xc))(iVar5)) {
      local_22c = (int *)(**(code **)(*piVar8 + 0x14))(iVar5,auStack_210);
      iStack_220 = param_3;
      uStack_224 = *(undefined4 *)(param_3 + 8);
      uStack_228 = iVar5;
      (**(code **)(*local_22c + 0x24))(param_2,&local_22c,param_4);
    }
  }
  else {
    iVar5 = (*pcVar2)();
    if (iVar5 != -1) {
      do {
        pcVar6 = (char *)(**(code **)**(undefined4 **)(param_2 + 0x24))
                                   ((int)&uStack_228 + 3,param_2,local_214,piVar8,iVar5);
        if (*pcVar6 != '\0') {
          piVar7 = (int *)(**(code **)(*piVar8 + 0x14))(iVar5,&uStack_224);
          (**(code **)(*piVar7 + 0x24))(param_2,auStack_232 + -0xe,param_4);
        }
        iVar5 = (**(code **)(*piVar8 + 0xc))(iVar5);
      } while (iVar5 != -1);
    }
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return;
}

