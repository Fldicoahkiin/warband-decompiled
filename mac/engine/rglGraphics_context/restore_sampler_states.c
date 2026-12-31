// rglGraphics_context::restore_sampler_states()  macOS 0x100903b00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100903b00(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = 0;
  do {
    if ((&DAT_1014b26d8)[lVar4] != (void *)0x0) {
      operator_delete((&DAT_1014b26d8)[lVar4]);
      (&DAT_1014b26d8)[lVar4] = (undefined8 *)0x0;
    }
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x10);
  lVar4 = 0;
  do {
    if ((&DAT_1014b2758)[lVar4] != (void *)0x0) {
      operator_delete((&DAT_1014b2758)[lVar4]);
      (&DAT_1014b2758)[lVar4] = (undefined8 *)0x0;
    }
    lVar4 = lVar4 + 1;
  } while (lVar4 != 5);
  DAT_1014b2758 = operator_new(0x1c);
  iVar1 = DAT_10146517c;
  *DAT_1014b2758 = 0x200000002;
  DAT_1014b2758[1] = 0x300000002;
  *(undefined1 *)(DAT_1014b2758 + 3) = 0;
  DAT_1014b2758[2] = 0;
  DAT_1014b2760 = operator_new(0x1c);
  *DAT_1014b2760 = 0x200000002;
  DAT_1014b2760[1] = 0x300000002;
  *(undefined1 *)(DAT_1014b2760 + 3) = 0;
  DAT_1014b2760[2] = 0;
  _DAT_1014b2768 = operator_new(0x1c);
  *_DAT_1014b2768 = 0x200000002;
  _DAT_1014b2768[1] = 0x300000002;
  *(undefined1 *)(_DAT_1014b2768 + 3) = 0;
  _DAT_1014b2768[2] = 0;
  _DAT_1014b2770 = operator_new(0x1c);
  *_DAT_1014b2770 = 0x200000002;
  _DAT_1014b2770[1] = 0x300000002;
  *(undefined1 *)(_DAT_1014b2770 + 3) = 0;
  _DAT_1014b2770[2] = 0;
  _DAT_1014b2778 = operator_new(0x1c);
  *_DAT_1014b2778 = 0x100000001;
  _DAT_1014b2778[1] = 0x300000001;
  *(undefined1 *)(_DAT_1014b2778 + 3) = 0;
  _DAT_1014b2778[2] = 0;
  DAT_1014b2710 = operator_new(0x1c);
  *DAT_1014b2710 = 0x100000001;
  DAT_1014b2710[1] = 0x300000000;
  *(undefined1 *)(DAT_1014b2710 + 3) = 0;
  DAT_1014b2710[2] = 0;
  _DAT_1014b2728 = operator_new(0x1c);
  *_DAT_1014b2728 = 0x200000002;
  _DAT_1014b2728[1] = 0x300000002;
  _DAT_1014b2728[2] = 0;
  *(undefined1 *)(_DAT_1014b2728 + 3) = 1;
  _DAT_1014b2730 = operator_new(0x1c);
  *_DAT_1014b2730 = 0x200000002;
  _DAT_1014b2730[1] = 0x100000002;
  _DAT_1014b2730[2] = 0;
  *(undefined1 *)(_DAT_1014b2730 + 3) = 1;
  DAT_1014b2738 = operator_new(0x1c);
  *DAT_1014b2738 = 0x200000002;
  DAT_1014b2738[1] = 0x400000000;
  *(undefined1 *)(DAT_1014b2738 + 3) = 0;
  DAT_1014b2738[2] = 0;
  DAT_1014b2720 = operator_new(0x1c);
  *DAT_1014b2720 = 0x200000003;
  *(undefined4 *)(DAT_1014b2720 + 1) = 2;
  if ((iVar1 == 0) || (uVar2 = 4, DAT_1014b266c == '\0')) {
    *(undefined4 *)DAT_1014b2720 = 2;
    uVar2 = 0;
  }
  *(undefined4 *)((long)DAT_1014b2720 + 0xc) = 1;
  *(undefined4 *)(DAT_1014b2720 + 2) = uVar2;
  *(undefined4 *)((long)DAT_1014b2720 + 0x14) = 0;
  *(undefined1 *)(DAT_1014b2720 + 3) = 1;
  _DAT_1014b2740 = operator_new(0x1c);
  *_DAT_1014b2740 = 0;
  _DAT_1014b2740[1] = 0x100000000;
  _DAT_1014b2740[2] = 0;
  *(undefined1 *)(_DAT_1014b2740 + 3) = 1;
  _DAT_1014b2748 = operator_new(0x1c);
  *_DAT_1014b2748 = 0x200000003;
  *(undefined4 *)(_DAT_1014b2748 + 1) = 2;
  if ((iVar1 == 0) || (uVar2 = 4, DAT_1014b266c == '\0')) {
    *(undefined4 *)_DAT_1014b2748 = 2;
    uVar2 = 0;
  }
  *(undefined4 *)((long)_DAT_1014b2748 + 0xc) = 3;
  *(undefined4 *)(_DAT_1014b2748 + 2) = uVar2;
  *(undefined4 *)((long)_DAT_1014b2748 + 0x14) = 0;
  *(undefined1 *)(_DAT_1014b2748 + 3) = 1;
  _DAT_1014b2750 = operator_new(0x1c);
  *_DAT_1014b2750 = 0x200000003;
  *(undefined4 *)(_DAT_1014b2750 + 1) = 2;
  if ((iVar1 == 0) || (uVar2 = 4, DAT_1014b266c == '\0')) {
    *(undefined4 *)_DAT_1014b2750 = 2;
    uVar2 = 0;
  }
  *(undefined4 *)((long)_DAT_1014b2750 + 0xc) = 3;
  *(undefined4 *)(_DAT_1014b2750 + 2) = uVar2;
  *(undefined4 *)((long)_DAT_1014b2750 + 0x14) = 0xbf800000;
  *(undefined1 *)(_DAT_1014b2750 + 3) = 1;
  DAT_1014b26e8 = operator_new(0x1c);
  *DAT_1014b26e8 = 0x200000003;
  *(undefined4 *)(DAT_1014b26e8 + 1) = 2;
  if ((iVar1 == 0) || (uVar2 = 4, DAT_1014b266c == '\0')) {
    *(undefined4 *)DAT_1014b26e8 = 2;
    uVar2 = 0;
  }
  *(undefined4 *)((long)DAT_1014b26e8 + 0xc) = 1;
  *(undefined4 *)(DAT_1014b26e8 + 2) = uVar2;
  *(undefined4 *)((long)DAT_1014b26e8 + 0x14) = 0;
  *(undefined1 *)(DAT_1014b26e8 + 3) = 1;
  DAT_1014b26d8 = operator_new(0x1c);
  *DAT_1014b26d8 = 0x200000002;
  DAT_1014b26d8[1] = 0x300000002;
  DAT_1014b26d8[2] = 0;
  *(undefined1 *)(DAT_1014b26d8 + 3) = 1;
  DAT_1014b26e0 = operator_new(0x1c);
  iVar3 = (uint)(DAT_1014b266c != '\0') << 2;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  *DAT_1014b26e0 = 0x200000002;
  DAT_1014b26e0[1] = 0x100000002;
  *(int *)(DAT_1014b26e0 + 2) = iVar3;
  *(undefined4 *)((long)DAT_1014b26e0 + 0x14) = 0;
  *(undefined1 *)(DAT_1014b26e0 + 3) = 1;
  DAT_1014b26f0 = operator_new(0x1c);
  *DAT_1014b26f0 = 0x200000002;
  DAT_1014b26f0[1] = 0x100000002;
  *(undefined1 *)(DAT_1014b26f0 + 3) = 0;
  DAT_1014b26f0[2] = 0;
  DAT_1014b26f8 = operator_new(0x1c);
  *DAT_1014b26f8 = 0x200000002;
  DAT_1014b26f8[1] = 0x100000002;
  *(undefined1 *)(DAT_1014b26f8 + 3) = 0;
  DAT_1014b26f8[2] = 0;
  DAT_1014b2700 = operator_new(0x1c);
  *DAT_1014b2700 = 0x200000002;
  DAT_1014b2700[1] = 0x300000002;
  *(undefined1 *)(DAT_1014b2700 + 3) = 0;
  DAT_1014b2700[2] = 0;
  DAT_1014b2708 = operator_new(0x1c);
  *DAT_1014b2708 = 0x200000002;
  DAT_1014b2708[1] = 0x300000002;
  *(undefined1 *)(DAT_1014b2708 + 3) = 0;
  DAT_1014b2708[2] = 0;
  DAT_1014b2718 = operator_new(0x1c);
  *DAT_1014b2718 = 0x200000002;
  DAT_1014b2718[1] = 0x300000002;
  *(undefined1 *)(DAT_1014b2718 + 3) = 0;
  DAT_1014b2718[2] = 0;
  if (DAT_102822d78 != '\0') {
    DAT_1014b3538 = 1;
    _DAT_1014b2590 = 0;
    _DAT_1014b2588 = 0;
  }
  return;
}

