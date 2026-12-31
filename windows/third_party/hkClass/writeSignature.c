// hkClass::writeSignature(hkStreamWriter*) const  Windows 0x6493f0

void __thiscall FUN_006493f0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_34;
  uint local_30;
  int local_2c;
  char local_c;
  undefined2 uStack_a;
  ushort local_8;
  undefined2 uStack_6;
  
  FUN_00654bc0(param_2,param_1 & 0xffffff00);
  FUN_00654f10(*(undefined4 *)(param_1 + 0xc));
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    do {
      FUN_00655290(param_2);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param_1 + 0x14));
  }
  FUN_00654f10(*(undefined4 *)(param_1 + 0x14));
  local_2c = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    local_34 = 0;
    do {
      puVar8 = (undefined4 *)(*(int *)(param_1 + 0x18) + local_34);
      iVar7 = puVar8[2];
      uVar1 = *puVar8;
      iVar4 = puVar8[1];
      uVar2 = puVar8[3];
      local_8 = (ushort)puVar8[4];
      uStack_6 = (undefined2)((uint)puVar8[4] >> 0x10);
      local_c = (char)uVar2;
      uStack_a = (undefined2)(uVar2 >> 0x10);
      if ((local_c == '\x18') || (local_c == '\x1f')) {
        iVar3 = FUN_00653ff0(uVar2 >> 8 & 0xff);
        local_8 = local_8 ^ *(short *)(iVar3 + 8) * 8;
        uVar6 = 0;
      }
      else {
        uVar6 = uVar2 >> 8 & 0xff;
      }
      local_30 = 0;
      if ((local_8 & 0x400) != 0) {
        local_8 = local_8 ^ 0x400;
        if ((char)uVar6 != '\0') {
          local_30 = uVar6;
        }
        uVar6 = uVar2 & 0xff;
        local_c = '\x13';
      }
      if (((iVar4 != 0) && (*(char *)(puVar8 + 3) != '\x14')) &&
         (*(char *)((int)puVar8 + 0xd) != '\x14')) {
        iVar4 = FUN_00654010();
        while (iVar4 != 0) {
          FUN_006493f0(param_2);
          iVar4 = FUN_00648cb0();
        }
      }
      if (iVar7 != 0) {
        uVar5 = param_2;
        FUN_00654020(param_2);
        FUN_00655290(uVar5);
      }
      uVar5 = FUN_00650280(uVar1);
      FUN_00654e10(uVar1,uVar5);
      FUN_00654ed0(local_c);
      FUN_00654ed0(uVar6);
      if ((short)local_30 != 0) {
        FUN_00654ed0(local_30);
      }
      FUN_00654ed0(CONCAT22(local_8,uStack_a));
      FUN_00654ed0(CONCAT22(uStack_6,local_8));
      local_34 = local_34 + 0x18;
      local_2c = local_2c + 1;
    } while (local_2c < *(int *)(param_1 + 0x1c));
  }
  FUN_00654f10(*(undefined4 *)(param_1 + 0x1c));
  FUN_00654bf0();
  return;
}

