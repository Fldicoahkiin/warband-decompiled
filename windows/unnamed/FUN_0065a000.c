// FUN_0065a000  Windows 0x65a000

void FUN_0065a000(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_34;
  undefined4 local_30;
  int local_2c;
  
  local_2c = 0;
  iVar1 = FUN_00648e60();
  if (0 < iVar1) {
    do {
      iVar1 = FUN_00648e80(local_2c);
      if ((*(ushort *)(iVar1 + 0x10) & 0x400) != 0x400) {
        switch(*(undefined1 *)(iVar1 + 0xc)) {
        case 0x16:
        case 0x1a:
          iVar5 = param_1;
          iVar6 = param_4;
          if (*(char *)(iVar1 + 0xd) == '\x1c') {
            while (-1 < iVar6 + -1) {
              FUN_00656130(iVar5,iVar1);
              FUN_006562f0(0);
              FUN_006599e0(param_3);
              iVar2 = FUN_00649030();
              iVar5 = iVar5 + iVar2;
              iVar6 = iVar6 + -1;
            }
          }
          else if (*(char *)(iVar1 + 0xd) == '\x19') {
            while (iVar6 = iVar6 + -1, -1 < iVar6) {
              FUN_00656130(iVar5,iVar1);
              puVar3 = (undefined4 *)FUN_006562f0(0);
              uVar4 = FUN_00654000(param_3,puVar3[1]);
              FUN_0065a000(*puVar3,uVar4);
              iVar2 = FUN_00649030();
              iVar5 = iVar5 + iVar2;
            }
          }
          break;
        case 0x19:
          iVar5 = FUN_00654030();
          if (iVar5 == 0) {
            local_30 = 1;
          }
          else {
            local_30 = FUN_00654030();
          }
          local_34 = param_4 + -1;
          if (-1 < local_34) {
            iVar5 = param_1;
            do {
              FUN_00656130(iVar5,iVar1);
              uVar4 = FUN_00654000(param_3,local_30);
              uVar4 = FUN_006561a0(uVar4);
              FUN_0065a000(uVar4);
              iVar6 = FUN_00649030();
              iVar5 = iVar5 + iVar6;
              local_34 = local_34 + -1;
            } while (-1 < local_34);
          }
          break;
        case 0x1c:
          iVar2 = FUN_00654030();
          iVar5 = param_1;
          iVar6 = param_4;
          if (iVar2 != 0) {
            FUN_00654030();
          }
          while (-1 < iVar6 + -1) {
            FUN_00656130(iVar5,iVar1);
            FUN_006561a0(param_3);
            FUN_006599e0();
            iVar2 = FUN_00649030();
            iVar5 = iVar5 + iVar2;
            iVar6 = iVar6 + -1;
          }
        }
      }
      local_2c = local_2c + 1;
      iVar1 = FUN_00648e60();
    } while (local_2c < iVar1);
  }
  return;
}

