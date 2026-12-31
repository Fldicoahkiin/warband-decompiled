// FUN_0077f3c0  Windows 0x77f3c0

void FUN_0077f3c0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  LPVOID pvVar4;
  int iVar5;
  int local_a4;
  int local_a0;
  int local_9c;
  uint local_98;
  uint local_94;
  undefined1 auStack_90 [16];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtCollQueryMoppAabbQuery";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  local_80 = *(undefined4 *)(param_2 + 0x20);
  local_70 = *(undefined4 *)(param_2 + 0x30);
  local_7c = *(undefined4 *)(param_2 + 0x24);
  local_a0 = 0;
  local_78 = *(undefined4 *)(param_2 + 0x28);
  local_74 = *(undefined4 *)(param_2 + 0x2c);
  local_6c = 0x200;
  local_68 = 0x200;
  if (0 < *(int *)(param_2 + 0x3c)) {
    local_a4 = 0;
    do {
      iVar5 = *(int *)(param_2 + 0x38) + local_a4;
      local_9c = *(int *)(iVar5 + 0x20);
      local_98 = 0;
      local_94 = 0x80001000;
      FUN_006e77f0(auStack_90,iVar5,&local_9c);
      if (local_98 == (local_94 & 0x3fffffff)) {
        FUN_00645410(&local_9c,4);
      }
      uVar3 = local_94;
      *(undefined4 *)(local_9c + local_98 * 4) = 0xffffffff;
      local_98 = local_98 + 1;
      if (-1 < (int)local_94) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_9c,uVar3 * 4,0x18);
      }
      local_a4 = local_a4 + 0x30;
      local_a0 = local_a0 + 1;
    } while (local_a0 < *(int *)(param_2 + 0x3c));
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  FUN_007596b0(param_2,param_2,0);
  return;
}

