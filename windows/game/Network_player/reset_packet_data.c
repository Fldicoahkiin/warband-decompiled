// Network_player::reset_packet_data()  Windows 0x48b000

/* WARNING: Removing unreachable block (ram,0x0048b07b) */
/* WARNING: Removing unreachable block (ram,0x0048b080) */

void __fastcall FUN_0048b000(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_4;
  
  *(undefined4 *)(param_1 + 0xf1f8) = 0;
  *(undefined4 *)(param_1 + 0xf1fc) = 0;
  *(undefined1 *)(param_1 + 0xf210) = 0;
  puVar3 = *(undefined4 **)(param_1 + 0xf294);
  local_4 = param_1;
  if (*(undefined4 **)(param_1 + 0xf290) != puVar3) {
    uVar1 = FUN_00474980(puVar3,puVar3,*(undefined4 **)(param_1 + 0xf290));
    *(undefined4 *)(param_1 + 0xf294) = uVar1;
  }
  puVar3 = *(undefined4 **)(param_1 + 0xf2a4);
  if (*(undefined4 **)(param_1 + 0xf2a0) != puVar3) {
    uVar1 = FUN_00474980(puVar3,puVar3,*(undefined4 **)(param_1 + 0xf2a0));
    *(undefined4 *)(param_1 + 0xf2a4) = uVar1;
  }
  *(undefined8 *)(param_1 + 0xf2b0) = 0;
  if (*(int *)(param_1 + 0xf204) != *(int *)(param_1 + 0xf208)) {
    *(int *)(param_1 + 0xf208) = *(int *)(param_1 + 0xf204);
  }
  FUN_0048b670();
  puVar3 = (undefined4 *)(param_1 + 0xf1dc);
  iVar2 = 2;
  do {
    FUN_0047b100(&local_4,*puVar3,puVar3[1]);
    puVar3 = puVar3 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(param_1 + 0xf350) = 0;
  *(undefined8 *)(param_1 + 0xf390) = 0;
  *(undefined4 *)(param_1 + 0xf354) = 0;
  *(undefined4 *)(param_1 + 0xf328) = 1;
  *(undefined4 *)(param_1 + 0xf32c) = 0x80000000;
  return;
}

