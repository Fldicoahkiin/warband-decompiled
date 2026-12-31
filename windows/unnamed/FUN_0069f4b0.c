// FUN_0069f4b0  Windows 0x69f4b0

void __thiscall FUN_0069f4b0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  char *pcVar4;
  int iVar5;
  int *local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  int iStack_21c;
  undefined1 auStack_210 [524];
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcConvxPiece";
    uVar2 = rdtsc();
    local_228 = (int *)uVar2;
    puVar1[1] = local_228;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      if (*(int *)(param_2 + 0x24) == 0) {
LAB_0069f540:
        local_228 = (int *)(**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 0x10) + 0x14))
                                     (*(undefined4 *)(*(int *)(param_1 + 0x24) + iVar5 * 4),
                                      auStack_210);
        iStack_21c = param_3;
        uStack_220 = *(undefined4 *)(param_3 + 8);
        uStack_224 = iVar5;
        (**(code **)(*local_228 + 0x24))(param_2,&local_228,param_4);
      }
      else {
        if (*(int *)(param_1 + 0x20) == 0) {
          local_228 = (int *)0x0;
        }
        else {
          local_228 = (int *)(*(int *)(param_1 + 0x20) + 0x10);
        }
        pcVar4 = (char *)(**(code **)**(undefined4 **)(param_2 + 0x24))
                                   ((int)&uStack_224 + 3,param_2,*(undefined4 *)(param_1 + 0x20),
                                    local_228,*(undefined4 *)(*(int *)(param_1 + 0x24) + iVar5 * 4))
        ;
        if (*pcVar4 != '\0') goto LAB_0069f540;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x28));
  }
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}

