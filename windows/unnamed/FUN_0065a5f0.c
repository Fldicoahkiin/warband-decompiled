// FUN_0065a5f0  Windows 0x65a5f0

void FUN_0065a5f0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 local_30;
  int local_2c;
  
  local_2c = 0;
  iVar3 = FUN_00648e60();
  if (0 < iVar3) {
    do {
      iVar3 = FUN_00648e80(local_2c);
      if ((*(ushort *)(iVar3 + 0x10) & 0x400) != 0x400) {
        switch(*(undefined1 *)(iVar3 + 0xc)) {
        case 0x16:
        case 0x1a:
          iVar1 = param_2;
          iVar2 = param_5;
          if (*(char *)(iVar3 + 0xd) == '\x1c') {
            while (-1 < iVar2 + -1) {
              FUN_00656130(iVar1,iVar3);
              FUN_006562f0(0);
              FUN_0065a4d0(param_1,param_4,param_6);
              iVar4 = FUN_00649030();
              iVar1 = iVar1 + iVar4;
              iVar2 = iVar2 + -1;
            }
          }
          else if (*(char *)(iVar3 + 0xd) == '\x19') {
            while (iVar2 = iVar2 + -1, -1 < iVar2) {
              FUN_00656130(iVar1,iVar3);
              puVar5 = (undefined4 *)FUN_006562f0(0);
              uVar6 = FUN_00654000(param_4,puVar5[1],param_6);
              FUN_0065a5f0(param_1,*puVar5,uVar6);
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
            local_30 = 1;
          }
          else {
            local_30 = FUN_00654030();
          }
          while (-1 < iVar2 + -1) {
            FUN_00656130(iVar1,iVar3);
            uVar6 = FUN_00654000(param_4,local_30,param_6);
            uVar6 = FUN_006561a0(uVar6);
            FUN_0065a5f0(param_1,uVar6);
            iVar4 = FUN_00649030();
            iVar1 = iVar1 + iVar4;
            iVar2 = iVar2 + -1;
          }
          break;
        case 0x1c:
          iVar4 = FUN_00654030();
          iVar1 = param_2;
          iVar2 = param_5;
          if (iVar4 != 0) {
            FUN_00654030();
          }
          while (-1 < iVar2 + -1) {
            FUN_00656130(iVar1,iVar3);
            FUN_006561a0(param_4,param_6);
            FUN_0065a4d0(param_1);
            iVar4 = FUN_00649030();
            iVar1 = iVar1 + iVar4;
            iVar2 = iVar2 + -1;
          }
        }
      }
      local_2c = local_2c + 1;
      iVar3 = FUN_00648e60();
    } while (local_2c < iVar3);
  }
  return;
}

