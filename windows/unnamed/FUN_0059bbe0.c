// FUN_0059bbe0  Windows 0x59bbe0

int __fastcall FUN_0059bbe0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  puVar2 = (undefined4 *)(param_1 + 0x18);
  iVar1 = 0xe;
  do {
    FUN_00452e40(puVar2);
    puVar2 = puVar2 + 0x2a;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  *(undefined4 *)(&DAT_00f92044 + param_1) = 0;
  *(undefined4 *)(&DAT_00f9204c + param_1) = 0x1000;
  *(undefined4 *)(&DAT_00f92048 + param_1) = 0;
  *(undefined4 *)(&DAT_00f92454 + param_1) = 0;
  *(undefined4 *)(&DAT_00f9245c + param_1) = 0x800;
  *(undefined4 *)(&DAT_00f92458 + param_1) = 0;
  *(undefined4 *)(&DAT_00f92864 + param_1) = 0;
  *(undefined4 *)(&DAT_00f9286c + param_1) = 0x40000;
  *(undefined4 *)(&DAT_00f92868 + param_1) = 0;
  *(undefined4 *)(&DAT_00f92c74 + param_1) = 0;
  *(undefined4 *)(&DAT_00f92c7c + param_1) = 0x400;
  *(undefined4 *)(&DAT_00f92c78 + param_1) = 0;
  iVar1 = 0x8ff;
  do {
    FUN_00419b50();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_00452e40((undefined4 *)(&DAT_00fb5b24 + param_1));
  *(undefined4 *)(&DAT_00fb5bdc + param_1) = 0;
  *(undefined4 *)(&DAT_00fb5be0 + param_1) = 0;
  *(undefined4 *)(&DAT_00fb5be4 + param_1) = 0;
  *(undefined4 *)(&DAT_00fb5bf0 + param_1) = 0;
  *(undefined4 *)(&DAT_00fb5bf4 + param_1) = 0;
  *(undefined4 *)(&DAT_00fb5bf8 + param_1) = 0;
  *(undefined4 *)(&DAT_00fb5c00 + param_1) = 0;
  *(undefined4 *)(&DAT_00fb5c04 + param_1) = 0;
  *(undefined4 *)(&DAT_00fb5c08 + param_1) = 0;
  *(undefined4 *)(&DAT_00f92040 + param_1) = 0x40000000;
  *(undefined4 *)(&DAT_00f9310c + param_1) = 0x28;
  *(undefined4 *)(&DAT_00f930b8 + param_1) = 0x3e4ccccd;
  *(undefined4 *)(&DAT_00f930c8 + param_1) = 0x3e4ccccd;
  *(undefined4 *)(&DAT_00f930bc + param_1) = 0x3e4ccccd;
  *(undefined4 *)(&DAT_00f930cc + param_1) = 0x3e4ccccd;
  *(undefined4 *)(&DAT_00f930d8 + param_1) = 0x3f19999a;
  *(undefined4 *)(&DAT_00f930c0 + param_1) = 0x3e4ccccd;
  *(undefined4 *)(&DAT_00f930d0 + param_1) = 0x3e4ccccd;
  *(undefined4 *)(&DAT_00f930dc + param_1) = 0x3f0ccccd;
  *(undefined4 *)(&DAT_00f930e0 + param_1) = 0x3f000000;
  *(undefined4 *)(&DAT_00f930c4 + param_1) = local_4;
  *(undefined4 *)(&DAT_00f930d4 + param_1) = local_4;
  *(undefined4 *)(&DAT_00f930e4 + param_1) = local_4;
  (&DAT_00f93111)[param_1] = 0;
  (&DAT_00f93110)[param_1] = 0;
  *(undefined4 *)(param_1 + 0xa00) = 0;
  *(undefined4 *)(param_1 + 0xa04) = 2;
  FUN_004ff000();
  return param_1;
}

