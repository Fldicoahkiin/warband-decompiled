// FUN_0066d840  Windows 0x66d840

void __thiscall FUN_0066d840(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  int iVar3;
  LPVOID pvVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int *local_10;
  uint local_c;
  undefined4 local_8;
  int local_4;
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  iVar3 = param_2;
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtrcList";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  uVar7 = 0;
  if (*(int *)(param_2 + 0x24) == 0) {
    if (0 < *(int *)(param_1 + 0x1c)) {
      iVar6 = 0;
      uVar7 = 0;
      do {
        if ((0xff < uVar7) ||
           ((1 << ((byte)uVar7 & 0x1f) & *(uint *)(param_1 + 0x50 + (uVar7 >> 5) * 4)) != 0)) {
          local_10 = *(int **)(*(int *)(param_1 + 0x18) + iVar6);
          local_4 = param_3;
          local_8 = *(undefined4 *)(param_3 + 8);
          local_c = uVar7;
          (**(code **)(*local_10 + 0x24))(iVar3,&local_10,param_4);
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
                                     (&param_2,iVar3,param_1,param_1 + 0x10,uVar7), *pcVar5 != '\0')
         ) {
        local_10 = *(int **)(*(int *)(param_1 + 0x18) + iVar6);
        local_8 = *(undefined4 *)(param_3 + 8);
        local_4 = param_3;
        local_c = uVar7;
        (**(code **)(*local_10 + 0x24))(iVar3,&local_10,param_4);
      }
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 0x10;
    } while ((int)uVar7 < *(int *)(param_1 + 0x1c));
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return;
}

