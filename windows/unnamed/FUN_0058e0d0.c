// FUN_0058e0d0  Windows 0x58e0d0

void FUN_0058e0d0(uint param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  
  cVar2 = (char)(param_1 & 0xf);
  if ((param_1 & 0xf) < 10) {
    cVar2 = cVar2 + '0';
  }
  else {
    cVar2 = cVar2 + 'W';
  }
  param_2[7] = cVar2;
  uVar3 = param_1 >> 4 & 0xf;
  cVar2 = (char)uVar3;
  if (uVar3 < 10) {
    cVar2 = cVar2 + '0';
  }
  else {
    cVar2 = cVar2 + 'W';
  }
  param_2[6] = cVar2;
  uVar3 = param_1 >> 8 & 0xf;
  cVar2 = (char)uVar3;
  if (uVar3 < 10) {
    cVar2 = cVar2 + '0';
  }
  else {
    cVar2 = cVar2 + 'W';
  }
  param_2[5] = cVar2;
  uVar3 = param_1 >> 0xc & 0xf;
  cVar2 = (char)uVar3;
  if (uVar3 < 10) {
    cVar2 = cVar2 + '0';
  }
  else {
    cVar2 = cVar2 + 'W';
  }
  param_2[4] = cVar2;
  uVar3 = param_1 >> 0x10 & 0xf;
  cVar2 = (char)uVar3;
  if (uVar3 < 10) {
    cVar2 = cVar2 + '0';
  }
  else {
    cVar2 = cVar2 + 'W';
  }
  param_2[3] = cVar2;
  uVar3 = param_1 >> 0x14 & 0xf;
  cVar2 = (char)uVar3;
  if (uVar3 < 10) {
    cVar2 = cVar2 + '0';
  }
  else {
    cVar2 = cVar2 + 'W';
  }
  param_2[2] = cVar2;
  uVar3 = param_1 >> 0x18 & 0xf;
  cVar2 = (char)uVar3;
  if (uVar3 < 10) {
    cVar2 = cVar2 + '0';
  }
  else {
    cVar2 = cVar2 + 'W';
  }
  param_2[1] = cVar2;
  bVar1 = (byte)(param_1 >> 0x1c);
  if (param_1 >> 0x1c < 10) {
    *param_2 = bVar1 + 0x30;
    param_2[8] = '\0';
    return;
  }
  *param_2 = bVar1 + 0x57;
  param_2[8] = '\0';
  return;
}

