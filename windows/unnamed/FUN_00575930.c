// FUN_00575930  Windows 0x575930

void FUN_00575930(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_19;
  int local_18;
  int local_14;
  int local_10;
  undefined *local_c;
  int local_8;
  int local_4;
  
  FUN_0046b610(1);
  if (0 < DAT_00dd1078) {
    local_10 = 0;
    local_c = &DAT_00dd0bf8;
    do {
      iVar3 = 0;
      iVar4 = 0;
      local_18 = 0;
      local_19 = 0x7c;
      iVar2 = FUN_00454720(&local_19,&local_18);
      local_14 = 0;
      local_4 = iVar2;
      if (0 < local_18) {
        do {
          cVar1 = FUN_00453660(&local_8);
          if (cVar1 == '\0') {
            if (iVar4 < 0x80) {
              FUN_00452fb0(iVar2);
              iVar4 = iVar4 + 1;
            }
          }
          else if (iVar3 < 0x80) {
            (&DAT_00dd1170)[iVar3 * 2] = local_8;
            (&DAT_00dd1174)[iVar3 * 2] = local_8 >> 0x1f;
            iVar3 = iVar3 + 1;
          }
          local_14 = local_14 + 1;
          iVar2 = iVar2 + 0x90;
        } while (local_14 < local_18);
      }
      FUN_00488650(0x30,iVar3,iVar4);
      if (local_4 != 0) {
        iVar3 = *(int *)(local_4 + -4);
        iVar2 = local_4 + -4;
        while (iVar3 = iVar3 + -1, -1 < iVar3) {
          FUN_00452ed0();
        }
        FUN_00625b52(iVar2);
      }
      local_10 = local_10 + 1;
      local_c = local_c + 0x90;
    } while (local_10 < DAT_00dd1078);
    DAT_00dd1078 = 0;
  }
  FUN_0046b630(1);
  return;
}

