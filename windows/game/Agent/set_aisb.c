// Agent::set_aisb(int)  Windows 0x4d5320

uint __thiscall FUN_004d5320(int param_1,float param_2)

{
  bool bVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char local_5;
  
  cVar5 = '\0';
  local_5 = '\0';
  switch(*(undefined4 *)(param_1 + 0x8ec)) {
  case 4:
  case 7:
  case 8:
    cVar5 = '\x01';
    break;
  case 5:
  case 6:
    local_5 = '\x01';
  }
  *(float *)(param_1 + 0x8ec) = param_2;
  cVar3 = '\0';
  cVar4 = '\0';
  switch(param_2) {
  case 5.60519e-45:
  case 9.80909e-45:
  case 1.12104e-44:
    cVar3 = '\x01';
    break;
  case 7.00649e-45:
  case 8.40779e-45:
    cVar4 = '\x01';
  }
  bVar1 = false;
  if ((cVar5 != cVar3) || (local_5 != cVar4)) {
    bVar1 = true;
  }
  if ((*(char *)(param_1 + 0x5dcc) != '\0') || (bVar1)) {
    *(undefined1 *)(param_1 + 0x5dcc) = 0;
    FUN_004d3cb0();
  }
  param_2 = 5.0;
  switch(*(undefined4 *)(param_1 + 0x8ec)) {
  case 4:
    param_2 = 8.0;
    break;
  case 5:
  case 6:
  case 0xb:
  case 0xd:
  case 0xe:
    param_2 = 10.0;
    break;
  case 7:
    param_2 = 9.0;
    break;
  case 8:
    param_2 = 2.0;
  }
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  uVar2 = DAT_0085f3a0 >> 0x10 & 0x7fff;
  *(float *)(param_1 + 0x8e0) = (((float)(uVar2 % 0x3dc9) / 15817.0) * 0.5 + 0.75) * param_2;
  return uVar2 / 0x3dc9;
}

