// FUN_0066d6c0  Windows 0x66d6c0

void __thiscall FUN_0066d6c0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  int iVar3;
  LPVOID pvVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_5;
  uint local_4;
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  iVar3 = param_3;
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtrcList";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x40) + 1;
  uVar7 = 0;
  local_4 = 0xffffffff;
  if (*(int *)(param_3 + 0x24) == 0) {
    if (0 < *(int *)(param_1 + 0x1c)) {
      iVar6 = 0;
      do {
        if ((0xff < uVar7) ||
           ((1 << ((byte)uVar7 & 0x1f) & *(uint *)(param_1 + 0x50 + (uVar7 >> 5) * 4)) != 0)) {
          (**(code **)(**(int **)(*(int *)(param_1 + 0x18) + iVar6) + 0x20))(&param_3,iVar3,param_4)
          ;
          if ((char)param_3 != '\0') {
            local_4 = uVar7;
          }
        }
        uVar7 = uVar7 + 1;
        iVar6 = iVar6 + 0x10;
      } while ((int)uVar7 < *(int *)(param_1 + 0x1c));
    }
  }
  else if (0 < *(int *)(param_1 + 0x1c)) {
    iVar6 = 0;
    do {
      if (((0xff < uVar7) ||
          ((1 << ((byte)uVar7 & 0x1f) & *(uint *)(param_1 + 0x50 + (uVar7 >> 5) * 4)) != 0)) &&
         (pcVar5 = (char *)(**(code **)**(undefined4 **)(iVar3 + 0x24))
                                     (&local_5,iVar3,param_1,param_1 + 0x10,uVar7), *pcVar5 != '\0')
         ) {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x18) + iVar6) + 0x20))(&param_3,iVar3,param_4);
        if ((char)param_3 != '\0') {
          local_4 = uVar7;
        }
      }
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 0x10;
    } while ((int)uVar7 < *(int *)(param_1 + 0x1c));
  }
  *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x40) + -1;
  if (local_4 != 0xffffffff) {
    *(uint *)(param_4 + 0x20 + *(int *)(param_4 + 0x40) * 4) = local_4;
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  *(bool *)param_2 = local_4 != 0xffffffff;
  return;
}

