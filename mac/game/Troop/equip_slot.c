// Troop::equip_slot(int, int, unsigned long long, unsigned long long, int, int, int, bool)  macOS 0x100947e86

int FUN_100947e86(long param_1,int param_2,undefined4 param_3,undefined8 param_4,undefined8 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,byte param_9)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  bool bVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int local_44;
  float local_40;
  int local_3c;
  float local_38;
  
  if ((*(byte *)(param_1 + 0x268) & 0x10) == 0) {
    uVar7 = 0x5a;
  }
  else {
    uVar3 = *(ushort *)(param_1 + 0x2a6) & 0xf;
    if ((int)DAT_103835dec < (int)uVar3) {
      uVar3 = DAT_103835dec;
    }
    if (uVar3 < 0xb) {
      uVar7 = (ulong)*(uint *)(&DAT_100b4ebc0 + (long)(int)uVar3 * 4);
    }
    else {
      uVar7 = 0x60;
    }
  }
  uVar6 = 0;
  iVar5 = 0;
  do {
    if (-1 < *(int *)(param_1 + 0x2f0 + uVar6 * 8)) {
      bVar1 = FUN_1009480d4(param_1,uVar6 & 0xffffffff,param_3,param_4,param_5,param_6,param_7,
                            param_8);
      iVar5 = iVar5 + (uint)bVar1;
    }
    uVar6 = uVar6 + 1;
  } while (uVar7 != uVar6);
  if (iVar5 == 0) {
    local_40 = INFINITY;
  }
  else {
    iVar4 = iVar5 + 3;
    if (param_9 != 0) {
      iVar4 = iVar5;
    }
    local_40 = 1.7 / (float)iVar4;
  }
  fVar11 = 1e+09;
  local_38 = -1.0;
  local_44 = -1;
  uVar6 = 0;
  local_3c = -1;
  do {
    if (-1 < *(int *)(param_1 + 0x2f0 + uVar6 * 8)) {
      iVar5 = (int)uVar6;
      cVar2 = FUN_1009480d4(param_1,uVar6 & 0xffffffff,param_3,param_4,param_5,param_6,param_7,
                            param_8);
      if (cVar2 != '\0') {
        iVar4 = *(int *)(param_1 + 0x2f0 + uVar6 * 8);
        fVar10 = (float)*(int *)(DAT_1028261e8 + 0xcc0 + (long)iVar4 * 0xd28);
        DAT_103886bec = iVar4 * 3 + param_2 * 0x9d + 7;
        if ((*(byte *)(param_1 + 0x268) & 0x10) == 0) {
          DAT_103886bec = DAT_103886bec * 0x1ddcf5f + 0x1cf5af52;
          if (local_38 < fVar10) {
            fVar12 = (float)(DAT_103886bec % 0x3dc9) / 15817.0;
            bVar9 = local_40 == fVar12;
            bVar8 = local_40 < fVar12;
            goto LAB_10094807e;
          }
        }
        else {
          bVar9 = fVar10 == local_38;
          bVar8 = fVar10 < local_38;
LAB_10094807e:
          if (!bVar8 && !bVar9) {
            local_44 = iVar5;
            local_38 = fVar10;
          }
        }
        if ((fVar10 < fVar11 & param_9) == 0) {
          iVar5 = local_3c;
        }
        else {
          fVar11 = fVar10;
        }
        local_3c = iVar5;
      }
    }
    uVar6 = uVar6 + 1;
    if (uVar7 == uVar6) {
      if (local_44 != -1) {
        local_3c = local_44;
      }
      return local_3c;
    }
  } while( true );
}

