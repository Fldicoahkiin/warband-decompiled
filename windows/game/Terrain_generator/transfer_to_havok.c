// Terrain_generator::transfer_to_havok()  Windows 0x504050

void __fastcall FUN_00504050(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_d0 [4];
  undefined4 local_cc;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_1c;
  undefined1 local_19;
  
  if ((DAT_00a6f3a8 != 0) && (*(int *)(&DAT_00fb5be8 + param_1) != 0)) {
    iVar1 = FUN_004276a0(*(int *)(&DAT_00fb5be8 + param_1));
    if (iVar1 != 0) {
      FUN_00426870(iVar1);
    }
    uVar2 = FUN_00427340(&DAT_00fb5bec + param_1,&DAT_00fb5bfc + param_1,1);
    FUN_006b0120();
    local_2c = 0;
    local_30 = 0x40000000;
    local_1c = 5;
    local_19 = 0;
    local_cc = uVar2;
    TlsGetValue(DAT_02dad240);
    iVar1 = FUN_00645ab0(0x220,0x2d);
    *(undefined2 *)(iVar1 + 4) = 0x220;
    iVar1 = FUN_006af6d0(local_d0);
    FUN_00644830();
    FUN_004268a0(iVar1 + 0x10,5);
    FUN_004281e0(iVar1,*(undefined4 *)(&DAT_00fb5be8 + param_1));
    FUN_00644830();
  }
  return;
}

