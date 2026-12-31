// FUN_009de8ba  Linux 0x9de8ba

undefined8 FUN_009de8ba(int param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  
  uVar2 = 0xb;
  if ((((param_1 < 0x201) || (uVar2 = 0xc, param_1 < 0x281)) || (uVar2 = 0xd, param_1 < 0x401)) ||
     (((uVar2 = 0xe, param_1 < 0x801 || (uVar2 = 0xf, param_1 < 0x1001)) ||
      (uVar2 = 0x10, param_1 < 0x2001)))) {
    return uVar2;
  }
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return uVar2;
}

