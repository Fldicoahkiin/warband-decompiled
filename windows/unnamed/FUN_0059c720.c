// FUN_0059c720  Windows 0x59c720

undefined4 __thiscall FUN_0059c720(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  DAT_00dd10c0 = 0;
  DAT_00dd10c4 = 0;
  cVar1 = FUN_00488650(0xe,param_2,*(undefined4 *)(param_1 + 0x6cc));
  uVar2 = DAT_00dd10c0;
  if (cVar1 == '\0') {
    uVar2 = *(undefined4 *)(param_1 + 0x14110);
  }
  return uVar2;
}

