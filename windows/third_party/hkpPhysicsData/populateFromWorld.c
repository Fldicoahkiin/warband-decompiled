// hkpPhysicsData::populateFromWorld(hkpWorld const*, bool)  Windows 0x744e80

void __thiscall FUN_00744e80(int param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  if (*(int *)(param_1 + 8) == 0) {
    TlsGetValue(DAT_02dad240);
    iVar2 = FUN_00645ab0(0xe0,0x16);
    *(undefined2 *)(iVar2 + 4) = 0xe0;
    uVar3 = FUN_006b0410();
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  FUN_006a5c90(*(undefined4 *)(param_1 + 8));
  piVar1 = (int *)(param_1 + 0xc);
  FUN_006a7450(piVar1);
  if (param_3 != '\0') {
    local_8[0] = 0;
    local_4 = 0;
    TlsGetValue(DAT_02dad240);
    puVar4 = (undefined4 *)FUN_00645ab0(0x50,0x2f);
    *(undefined2 *)(puVar4 + 1) = 0x50;
    FUN_006adfb0();
    *puVar4 = hkpPhysicsSystemWithContacts::vftable;
    puVar4[0x11] = 0;
    puVar4[0x12] = 0;
    puVar4[0x13] = 0x80000000;
    FUN_0074ba50(local_8,param_2,puVar4);
    *(undefined1 *)(puVar4 + 0x10) = 0;
    if (*(uint *)(param_1 + 0x10) == (*(uint *)(param_1 + 0x14) & 0x3fffffff)) {
      FUN_00645410(piVar1,4);
    }
    *(undefined4 **)(*piVar1 + *(int *)(param_1 + 0x10) * 4) = puVar4;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  }
  return;
}

