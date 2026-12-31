// FUN_100aef33a  macOS 0x100aef33a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100aef33a(void)

{
  long lVar1;
  
  _DAT_10384b938 = 4;
  _DAT_10384b93c = 0x10;
  _DAT_10384b940 = 8;
  _DAT_10383a170 = 0;
  DAT_10383a168 = 0;
  DAT_10383a160 = 0;
  FUN_100907a20(&DAT_10383a1b0);
  FUN_100907a20(&DAT_10383a4d0);
  FUN_100907a20(&DAT_10383a7f0);
  FUN_1009085b0(&DAT_10383ab10);
  FUN_1009085b0(&DAT_10383ac38);
  DAT_10383ad68 = 0;
  _DAT_10383ad70 = DAT_101843d90;
  DAT_10383ad78 = 0;
  _DAT_10383ad80 = DAT_101843d90;
  DAT_10383ad88 = 0;
  _DAT_10383ad90 = DAT_101843d90;
  DAT_10383adc8 = 0;
  _DAT_10383add0 = DAT_101843d90;
  FUN_1008d6e5c(&DAT_10383ade0);
  lVar1 = 0x1068;
  do {
    *(long *)(&DAT_10383a150 + lVar1) = (long)&DAT_10383a160 + lVar1;
    *(undefined8 *)(&DAT_10383a158 + lVar1) = 0x80;
    *(undefined1 *)((long)&DAT_10383a160 + lVar1) = 0;
    *(undefined4 *)(&DAT_10383a148 + lVar1) = 0;
    lVar1 = lVar1 + 0x98;
  } while (lVar1 != 0x3fe8);
  FUN_1008d6e5c(&DAT_10383e410);
  FUN_1008d6e5c(&DAT_10383e800);
  FUN_1008d6e5c(&DAT_10383ebd0);
  DAT_10383efb8 = 0;
  _DAT_10383efc0 = DAT_101843d90;
  lVar1 = 0x4d10;
  do {
    FUN_1008dc55a(lVar1 + 0x10383a308);
    lVar1 = lVar1 + 0x1a8;
  } while (lVar1 != 0x8210);
  lVar1 = 0x7fe8;
  do {
    FUN_1008d6e5c(lVar1 + 0x10383a530);
    lVar1 = lVar1 + 0x3d0;
  } while (lVar1 != 0xf9e8);
  lVar1 = 0xff70;
  do {
    *(long *)(&DAT_10383a150 + lVar1) = (long)&DAT_10383a160 + lVar1;
    *(undefined8 *)(&DAT_10383a158 + lVar1) = 0x80;
    *(undefined1 *)((long)&DAT_10383a160 + lVar1) = 0;
    *(undefined4 *)(&DAT_10383a148 + lVar1) = 0;
    lVar1 = lVar1 + 0x98;
  } while (lVar1 != 0x11270);
  _DAT_10384a0b0 = 0;
  DAT_10384b448 = 0;
  DAT_10384b440 = 0;
  DAT_10384b438 = 0;
  FUN_1008d6e5c(&DAT_10384b4c0);
  _DAT_10384b898 = &DAT_10384b8a8;
  _DAT_10384b8a0 = 0x80;
  DAT_10384b8a8 = 0;
  _DAT_10384b890 = 0;
  FUN_100954466(&DAT_10383a160);
  ___cxa_atexit(FUN_100a1ee48,&DAT_10383a160,0x100000000);
  return;
}

