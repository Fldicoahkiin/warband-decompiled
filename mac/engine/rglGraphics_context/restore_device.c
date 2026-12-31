// rglGraphics_context::restore_device()  macOS 0x100926e08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100926e08(void)

{
  undefined8 *puVar1;
  
  FUN_1009039d8();
  _DAT_1014b2668 = 0x1010100;
  _glGetFloatv(0x84ff,&DAT_1014b2670);
  DAT_1014b266c = 2.0 < DAT_1014b2670;
  _DAT_1014b2668 = CONCAT31(DAT_1014b2668_1,1);
  FUN_100903b00();
  DAT_1014b27a8 = operator_new(8);
  *(undefined2 *)(DAT_1014b27a8 + 1) = 0x101;
  *DAT_1014b27a8 = 4;
  DAT_1014b27b0 = operator_new(8);
  *(undefined2 *)(DAT_1014b27b0 + 1) = 0x100;
  *DAT_1014b27b0 = 4;
  DAT_1014b27b8 = operator_new(8);
  *(undefined2 *)(DAT_1014b27b8 + 1) = 1;
  *DAT_1014b27b8 = 4;
  DAT_1014b27c0 = operator_new(8);
  *(undefined2 *)(DAT_1014b27c0 + 1) = 0;
  *DAT_1014b27c0 = 4;
  _DAT_1014b267c = 0x204;
  DAT_1014b2780 = operator_new(0x10);
  *DAT_1014b2780 = 0;
  *(undefined8 *)(DAT_1014b2780 + 4) = 0x200000005;
  *(undefined4 *)(DAT_1014b2780 + 0xc) = 1;
  DAT_1014b2788 = operator_new(0x10);
  *DAT_1014b2788 = 1;
  *(undefined8 *)(DAT_1014b2788 + 4) = 0x600000005;
  *(undefined4 *)(DAT_1014b2788 + 0xc) = 1;
  _DAT_1014b2790 = operator_new(0x10);
  *_DAT_1014b2790 = 1;
  *(undefined8 *)(_DAT_1014b2790 + 4) = 0x200000005;
  *(undefined4 *)(_DAT_1014b2790 + 0xc) = 1;
  _DAT_1014b2798 = operator_new(0x10);
  *_DAT_1014b2798 = 1;
  *(undefined8 *)(_DAT_1014b2798 + 4) = 0x300000001;
  *(undefined4 *)(_DAT_1014b2798 + 0xc) = 1;
  _DAT_1014b27a0 = operator_new(0x10);
  *_DAT_1014b27a0 = 1;
  *(undefined8 *)(_DAT_1014b27a0 + 4) = 0x200000002;
  *(undefined4 *)(_DAT_1014b27a0 + 0xc) = 1;
  puVar1 = operator_new(0xc);
  *puVar1 = 0x300000002;
  *(undefined2 *)(puVar1 + 1) = 0;
  DAT_1014b27c8 = puVar1;
  DAT_1014b27d0 = operator_new(0xc);
  *DAT_1014b27d0 = 0x300000002;
  *(undefined2 *)(DAT_1014b27d0 + 1) = 0;
  _DAT_1014b27d8 = operator_new(0xc);
  *_DAT_1014b27d8 = 0x300000002;
  *(undefined2 *)(_DAT_1014b27d8 + 1) = 0x100;
  _DAT_1014b27e0 = operator_new(0xc);
  *_DAT_1014b27e0 = 0x300000002;
  *(undefined2 *)(_DAT_1014b27e0 + 1) = 0x100;
  _DAT_1014b27e8 = operator_new(0xc);
  *_DAT_1014b27e8 = 0x200000002;
  *(undefined2 *)(_DAT_1014b27e8 + 1) = 0;
  _DAT_1014b27f0 = DAT_1014b27a8;
  _DAT_1014b27f8 = DAT_1014b2780;
  DAT_102822d79 = DAT_101465268 != 0;
  _DAT_1014b2800 = puVar1;
  DAT_102822d7a = DAT_101465264 != 0;
  _DAT_1014b2810 = DAT_1014b2808;
  _DAT_1014b2828 = DAT_1014b2820;
  DAT_1014b25ec = 0;
  return;
}

