// FUN_0065a850  Windows 0x65a850

void FUN_0065a850(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 local_28;
  int local_24;
  
  local_24 = 0;
  iVar3 = FUN_00648e60();
  if (0 < iVar3) {
    do {
      iVar3 = FUN_00648e80(local_24);
      if ((*(ushort *)(iVar3 + 0x10) & 0x400) != 0x400) {
        switch(*(undefined1 *)(iVar3 + 0xc)) {
        case 0x16:
        case 0x1a:
          if (*(char *)(iVar3 + 0xd) == '\x19') {
            iVar1 = param_2;
            iVar2 = param_5;
            while (iVar2 = iVar2 + -1, -1 < iVar2) {
              FUN_00656130(iVar1,iVar3);
              puVar5 = (undefined4 *)FUN_006562f0(0);
              uVar6 = FUN_00654000(param_4,puVar5[1],param_6);
              FUN_0065a850(param_1,*puVar5,uVar6);
              iVar4 = FUN_00649030();
              iVar1 = iVar1 + iVar4;
            }
          }
          break;
        case 0x19:
          iVar4 = FUN_00654030();
          iVar1 = param_2;
          iVar2 = param_5;
          if (iVar4 == 0) {
            local_28 = 1;
          }
          else {
            local_28 = FUN_00654030();
          }
          while (-1 < iVar2 + -1) {
            FUN_00656130(iVar1,iVar3);
            uVar6 = FUN_00654000(param_4,local_28,param_6);
            uVar6 = FUN_006561a0(uVar6);
            FUN_0065a850(param_1,uVar6);
            iVar4 = FUN_00649030();
            iVar1 = iVar1 + iVar4;
            iVar2 = iVar2 + -1;
          }
          break;
        case 0x1b:
          iVar1 = param_2;
          iVar2 = param_5;
          while (iVar2 = iVar2 + -1, -1 < iVar2) {
            FUN_00656130(iVar1,iVar3);
            FUN_00656300(0);
            FUN_0065a570(param_1,param_4,param_6);
            iVar4 = FUN_00649030();
            iVar1 = iVar1 + iVar4;
          }
        }
      }
      local_24 = local_24 + 1;
      iVar3 = FUN_00648e60();
    } while (local_24 < iVar3);
  }
  return;
}

