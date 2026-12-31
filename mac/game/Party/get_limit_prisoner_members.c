// Party::get_limit_prisoner_members() const  macOS 0x10090fd2e

int FUN_10090fd2e(long param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 local_1c;
  
  cVar2 = FUN_1008eb6ae(DAT_1018450c0,0x16,*(undefined4 *)(param_1 + 0xc),0);
  iVar1 = DAT_1014b3610;
  if (cVar2 == '\0') {
    local_1c = 2;
    iVar3 = FUN_1009098b0(DAT_1018450c0,*(long *)(param_1 + 0x260) + 4,&local_1c,1);
    iVar3 = iVar3 * iVar1;
  }
  else {
    iVar3 = (int)DAT_10145d678;
  }
  return iVar3;
}

