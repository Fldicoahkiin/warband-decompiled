// hkpSaveContactPointsEndianUtil::swapEndianTypeIn1nTrack(hkpProcessCollisionInput const*, hkpSerializedTrack1nInfo&)  Windows 0x74cc40

void FUN_0074cc40(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  int *local_4;
  
  piVar2 = param_2;
  if (param_2[4] == 0) {
    local_18 = -1;
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)param_2[3];
    local_18 = 0;
  }
  local_10 = 0;
  if (0 < param_2[1]) {
    do {
      piVar1 = *(int **)(*piVar2 + local_10 * 4);
      local_4 = (int *)(*piVar1 + 0x10 + (int)piVar1);
      piVar3 = piVar1 + 4;
      if (piVar3 < local_4) {
        local_14 = local_18 + 1;
        local_8 = local_8 & 0xffffff00;
        do {
          local_c = 0;
          if ((iVar4 != 0) &&
             ((*(int *)(iVar4 + 0x18) != local_10 ||
              (*(int *)(iVar4 + 0x1c) < (int)piVar3 + (-0x10 - (int)piVar1))))) {
            if (local_14 < piVar2[4]) {
              iVar4 = *(int *)(piVar2[3] + 4 + local_18 * 4);
              local_18 = local_18 + 1;
              local_14 = local_14 + 1;
            }
            else {
              iVar4 = 0;
            }
          }
          FUN_0074caf0(param_1,piVar3,iVar4,local_8,&local_c,&param_2);
          piVar3 = (int *)((int)piVar3 + local_c);
        } while (piVar3 < local_4);
      }
      local_10 = local_10 + 1;
    } while (local_10 < piVar2[1]);
  }
  return;
}

