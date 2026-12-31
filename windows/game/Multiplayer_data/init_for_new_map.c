// Multiplayer_data::init_for_new_map()  Windows 0x47a650

/* WARNING: Removing unreachable block (ram,0x0047a691) */

void __fastcall FUN_0047a650(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_4;
  
  puVar4 = (undefined4 *)(param_1 + 0xf30c);
  iVar3 = 0xfa;
  local_4 = param_1;
  do {
    FUN_004761b0();
    FUN_0047b100(&local_4,*puVar4,puVar4[1]);
    if (puVar4[-4] != puVar4[-3]) {
      puVar4[-3] = puVar4[-4];
    }
    puVar4 = puVar4 + 0x4084;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (DAT_01d9a1ec != DAT_01d9a1f0) {
    DAT_01d9a1f0 = DAT_01d9a1ec;
  }
  if (DAT_01d9a20c != DAT_01d9a210) {
    DAT_01d9a210 = DAT_01d9a20c;
  }
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x104) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 300) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  if (DAT_00dd8048 != 1) {
    *(undefined4 *)(&DAT_00fc04d4 + param_1) = *(undefined4 *)(&DAT_00fc04d8 + param_1);
  }
  uVar1 = *(undefined4 *)(&DAT_00fc04f4 + param_1);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(&DAT_00fc04f0 + param_1);
  uVar2 = *(undefined4 *)(&DAT_00fc04e4 + param_1);
  *(undefined4 *)(param_1 + 0x104) = uVar1;
  *(undefined4 *)(&DAT_00fc04d0 + param_1) = uVar2;
  *(undefined4 *)(&DAT_00fc04d4 + param_1) = *(undefined4 *)(&DAT_00fc04e8 + param_1);
  *(undefined4 *)(&DAT_00fc04e0 + param_1) = *(undefined4 *)(&DAT_00fc04ec + param_1);
  (&DAT_00fc04f8)[param_1] = 0;
  return;
}

