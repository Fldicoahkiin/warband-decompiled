// FUN_0074dc20  Windows 0x74dc20

int __fastcall FUN_0074dc20(int *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint local_4;
  
  iVar1 = param_1[5];
  bVar3 = 0;
  iVar4 = 0;
  local_4 = (uint)param_1 & 0xffffff00;
  if (0 < iVar1) {
    do {
      iVar2 = (**(code **)(*param_1 + 0x34))(local_4);
      bVar3 = bVar3 + 1;
      iVar4 = iVar4 + iVar2;
      local_4 = CONCAT31(local_4._1_3_,bVar3);
    } while ((int)(uint)bVar3 < iVar1);
  }
  return iVar4;
}

