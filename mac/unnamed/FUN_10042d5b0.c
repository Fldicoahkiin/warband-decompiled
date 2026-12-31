// FUN_10042d5b0  macOS 0x10042d5b0

void FUN_10042d5b0(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_RDX;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_48,param_2,"atoms");
  if (DAT_1010a3e56 == -1) {
    FUN_1007f33c0(local_48);
    iVar3 = FUN_10080e440(extraout_RDX);
    puVar4 = (undefined8 *)FUN_10080e460(extraout_RDX,iVar3 + -1);
    local_38 = FUN_1007f3380(local_48,*puVar4);
    lVar5 = FUN_1007f3370(local_38);
    sVar1 = *(short *)(lVar5 + 0x1e);
    uVar6 = FUN_1007fcca0(puVar4);
    sVar2 = FUN_10080e760(uVar6);
    DAT_1010a3e56 = sVar2 + sVar1;
  }
  local_68 = FUN_1007f3380(local_48,"bridgeAtom");
  local_58 = FUN_1007f33c0(local_68);
  FUN_1004345a0(local_58,*param_2,param_3);
  return;
}

