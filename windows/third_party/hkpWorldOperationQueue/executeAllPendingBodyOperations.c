// hkpWorldOperationQueue::executeAllPendingBodyOperations()  Windows 0x6cd0b0

void __fastcall FUN_006cd0b0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 local_11;
  int local_10;
  undefined4 *local_c;
  int local_8;
  int local_4;
  
  iVar4 = *(int *)(param_1 + 0x20);
  local_10 = param_1;
  while (iVar4 != 0) {
    local_c = (undefined4 *)0x0;
    local_8 = 0;
    local_4 = -0x80000000;
    FUN_0064d280(param_1 + 0x1c);
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x8c) = 0;
    uVar2 = *(uint *)(param_1 + 0x24) & 0x3fffffff;
    if (uVar2 < 0x10) {
      uVar3 = uVar2 * 2;
      if (uVar2 == 8 || uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      FUN_00645390(param_1 + 0x1c,uVar3,0x10);
    }
    iVar4 = local_8;
    puVar1 = local_c;
    if (1 < local_8) {
      FUN_006cda80(local_c,0,local_8 + -1,FUN_006cca90);
    }
    if (0 < iVar4) {
      puVar5 = puVar1;
      iVar6 = iVar4;
      do {
        local_11 = 0;
        (**(code **)(*(int *)puVar5[1] + 0xc))(*puVar5,&local_11);
        puVar5 = puVar5 + 4;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      param_1 = local_10;
    }
    FUN_00644710();
    if (0 < iVar4) {
      do {
        FUN_00644640();
        FUN_00644640();
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      param_1 = local_10;
    }
    FUN_00644760();
    iVar4 = local_4;
    local_8 = 0;
    if (-1 < local_4) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(puVar1,iVar4 << 4,0x18);
    }
    iVar4 = *(int *)(param_1 + 0x20);
  }
  return;
}

