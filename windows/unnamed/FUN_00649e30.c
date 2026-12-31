// FUN_00649e30  Windows 0x649e30

void FUN_00649e30(undefined4 param_1,int param_2,int param_3,float param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  char *pcVar5;
  float local_4c;
  int local_48;
  
  if (param_3 != 0) {
    if (1 < param_3) {
      iVar4 = param_3 + -1;
      do {
        FUN_00651850(param_1,&DAT_00832130);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    puVar3 = (ushort *)(param_2 + 0x20);
    uVar1 = *puVar3;
    local_48 = 0;
    uVar2 = 0;
    if ((uVar1 != 0) && (local_48 = 1, uVar1 != 0)) {
      uVar2 = uVar1;
    }
    uVar1 = *(ushort *)(param_2 + 0x22);
    if ((uVar1 != 0) && (local_48 = local_48 + 1, uVar2 < uVar1)) {
      uVar2 = uVar1;
    }
    uVar1 = *(ushort *)(param_2 + 0x24);
    if ((uVar1 != 0) && (local_48 = local_48 + 1, uVar2 < uVar1)) {
      uVar2 = uVar1;
    }
    uVar1 = *(ushort *)(param_2 + 0x26);
    if ((uVar1 != 0) && (local_48 = local_48 + 1, uVar2 < uVar1)) {
      uVar2 = uVar1;
    }
    uVar1 = *(ushort *)(param_2 + 0x28);
    if ((uVar1 != 0) && (local_48 = local_48 + 1, uVar2 < uVar1)) {
      uVar2 = uVar1;
    }
    uVar1 = *(ushort *)(param_2 + 0x2a);
    if ((uVar1 != 0) && (local_48 = local_48 + 1, uVar2 < uVar1)) {
      uVar2 = uVar1;
    }
    uVar1 = *(ushort *)(param_2 + 0x2c);
    if ((uVar1 != 0) && (local_48 = local_48 + 1, uVar2 < uVar1)) {
      uVar2 = uVar1;
    }
    uVar1 = *(ushort *)(param_2 + 0x2e);
    if ((uVar1 != 0) && (local_48 = local_48 + 1, uVar2 < uVar1)) {
      uVar2 = uVar1;
    }
    if (uVar2 < 2) {
      FUN_00651850(param_1,"%-12s    ",*(undefined4 *)(param_2 + 0x4c));
    }
    else if (param_4 == 1.0) {
      FUN_00651850(param_1,"%-12s(%i) ",*(undefined4 *)(param_2 + 0x4c),uVar2);
    }
    else {
      FUN_00651850(param_1,"%-12s(%4.1f) ",*(undefined4 *)(param_2 + 0x4c),
                   (double)(param_4 * (float)uVar2));
    }
    if (local_48 == 0) {
      FUN_00651850(param_1,"%4.3f\n",0);
    }
    else {
      iVar4 = 0;
      do {
        uVar1 = *puVar3;
        if (uVar1 != 0) {
          local_4c = *(float *)(param_2 + iVar4 * 4) * param_4;
          if (uVar1 < uVar2) {
            local_4c = ((float)uVar2 / (float)uVar1) * local_4c;
          }
          local_48 = local_48 + -1;
          if (local_48 == 0) {
            pcVar5 = "%4.3f\n";
          }
          else {
            pcVar5 = "%4.3f: ";
          }
          FUN_00651850(param_1,pcVar5,(double)local_4c);
        }
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar4 < 8);
    }
  }
  iVar4 = 0;
  if (0 < *(int *)(param_2 + 0x34)) {
    do {
      FUN_00649e30(param_1,*(undefined4 *)(*(int *)(param_2 + 0x30) + iVar4 * 4),param_3 + 1,param_4
                  );
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_2 + 0x34));
  }
  return;
}

