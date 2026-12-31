// hkpMoppDefaultAssembler::~hkpMoppDefaultAssembler()  macOS 0x10077fea0

void FUN_10077fea0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100db39e0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  if (-1 < *(int *)((long)param_1 + 0x6c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xc],*(int *)((long)param_1 + 0x6c) << 5);
  }
  param_1[0xc] = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 0x80000000;
  return;
}

