// FUN_0070eca0  Windows 0x70eca0

void FUN_0070eca0(uint *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int in_EAX;
  uint uVar4;
  int iVar5;
  
  uVar4 = in_EAX >> 4;
  bVar3 = ~(byte)(uVar4 >> 3) & 1;
  bVar1 = ~(byte)(uVar4 >> 2) & 1;
  bVar2 = ~(byte)(uVar4 >> 1) & 1;
  if (param_2 != 0) {
    iVar5 = 1 << (bVar1 + bVar2 * '\x02') * '\x02';
    if ((*param_1 & iVar5 * 2) == 0) {
      *param_1 = *param_1 + iVar5;
    }
  }
  if (param_2 != 1) {
    iVar5 = 1 << (bVar3 + 4 + bVar2 * '\x02') * '\x02';
    if ((*param_1 & iVar5 * 2) == 0) {
      *param_1 = *param_1 + iVar5;
    }
  }
  if (param_2 != 2) {
    iVar5 = 1 << (bVar3 + 8 + bVar1 * '\x02') * '\x02';
    if ((*param_1 & iVar5 * 2) == 0) {
      *param_1 = *param_1 + iVar5;
    }
  }
  return;
}

