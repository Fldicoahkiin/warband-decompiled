// FUN_0069f370  Windows 0x69f370

void __thiscall FUN_0069f370(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_222 [5];
  char cStack_21d;
  int local_21c;
  int local_218;
  undefined1 local_211;
  undefined1 auStack_210 [524];
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcConvxPiece";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x40) + 1;
  iVar6 = 0;
  local_21c = -1;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      if (*(int *)(param_3 + 0x24) == 0) {
LAB_0069f40d:
        piVar5 = (int *)(**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 0x10) + 0x14))
                                  (*(undefined4 *)(*(int *)(param_1 + 0x24) + iVar6 * 4),auStack_210
                                  );
        (**(code **)(*piVar5 + 0x20))(auStack_222 + -3,param_3,param_4);
        if (cStack_21d != '\0') {
          local_21c = iVar6;
        }
      }
      else {
        if (*(int *)(param_1 + 0x20) == 0) {
          local_218 = 0;
        }
        else {
          local_218 = *(int *)(param_1 + 0x20) + 0x10;
        }
        pcVar4 = (char *)(**(code **)**(undefined4 **)(param_3 + 0x24))
                                   (&local_211,param_3,*(undefined4 *)(param_1 + 0x20),local_218,
                                    *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar6 * 4));
        if (*pcVar4 != '\0') goto LAB_0069f40d;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x28));
  }
  *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x40) + -1;
  if (local_21c != -1) {
    *(int *)(param_4 + 0x20 + *(int *)(param_4 + 0x40) * 4) = local_21c;
  }
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(bool *)param_2 = local_21c != -1;
  return;
}

