// Multiplayer_data::activate_player(unsigned long long const&, unsigned char const*, int const&, int const&, int const&, long long const&, rglString const&, unsigned int const&, int const&, unsigned long long*, unsigned int, unsigned int)  Windows 0x47b340

/* WARNING: Removing unreachable block (ram,0x0047b4d4) */
/* WARNING: Removing unreachable block (ram,0x0047b484) */

void __thiscall
FUN_0047b340(int param_1,undefined4 *param_2,int param_3,int *param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,
            undefined4 *param_10,undefined4 param_11,undefined4 param_12)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
  
  *(undefined4 *)(param_1 + 64000) = *param_2;
  *(undefined4 *)(param_1 + 0xfa04) = param_2[1];
  iVar4 = *param_4;
  iVar2 = 0;
  *(int *)(param_1 + 0x10208) = iVar4;
  if (0 < iVar4) {
    do {
      *(undefined1 *)(param_1 + 0xfa08 + iVar2) = *(undefined1 *)(iVar2 + param_3);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x10208));
  }
  FUN_0048a730(2);
  fVar6 = (float10)FUN_0040e890(5);
  *(double *)(param_1 + 0x18) = (double)fVar6;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0xf070) = *param_5;
  *(undefined4 *)(param_1 + 0x38) = *param_6;
  uVar1 = param_6[1];
  *(undefined8 *)(param_1 + 0x40) = 0xc08f400000000000;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined1 *)(param_1 + 0x48) = 0;
  FUN_00452fb0((undefined4 *)(param_1 + 0xf074),param_7);
  FUN_00452fb0((void *)(param_1 + 0xf104),(undefined4 *)(param_1 + 0xf074));
  FUN_004535a0();
  *(undefined4 *)(param_1 + 0xf194) = *param_8;
  *(undefined4 *)(param_1 + 0xf198) = *param_9;
  *(undefined4 *)(param_1 + 0xf1a0) = *param_10;
  *(undefined4 *)(param_1 + 0xf1a4) = param_10[1];
  *(undefined4 *)(param_1 + 0xf1a8) = param_10[2];
  *(undefined4 *)(param_1 + 0xf1ac) = param_10[3];
  *(undefined4 *)(param_1 + 0xf1b0) = param_10[4];
  *(undefined4 *)(param_1 + 0xf1b4) = param_10[5];
  *(undefined4 *)(param_1 + 0xf1b8) = param_10[6];
  *(undefined4 *)(param_1 + 0xf1bc) = param_10[7];
  *(undefined4 *)(param_1 + 0xf1c0) = param_11;
  *(undefined4 *)(param_1 + 0xf1c4) = param_12;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  uVar3 = DAT_0085f3a0 >> 0x10 & 0x3ff;
  *(uint *)(param_1 + 0xf39c) = uVar3;
  *(uint *)(param_1 + 0xf398) = uVar3;
  puVar5 = (undefined4 *)(param_1 + 0xf1dc);
  iVar4 = 2;
  do {
    FUN_0047b100(&param_2,*puVar5,puVar5[1]);
    puVar5 = puVar5 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (*(int *)(param_1 + 0xf1cc) != *(int *)(param_1 + 0xf1d0)) {
    *(int *)(param_1 + 0xf1d0) = *(int *)(param_1 + 0xf1cc);
  }
  return;
}

