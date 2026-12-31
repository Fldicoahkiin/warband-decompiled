// hkpSimpleConstraintContactMgr::addToiImpl(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&, float, hkContactPoint&, hkpGskCache const*, float&, hkpContactPointProperties&)  macOS 0x1007d3aa0

int FUN_1007d3aa0(undefined4 param_1,long *param_2,long param_3,long param_4,undefined8 param_5,
                 long param_6,undefined8 param_7,undefined8 param_8,undefined4 *param_9,
                 long param_10)

{
  byte bVar1;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  char cVar9;
  uint uVar10;
  ulong uVar11;
  float fVar12;
  long local_90;
  long local_88;
  undefined4 local_80;
  undefined8 local_70;
  undefined8 local_68;
  long local_60;
  undefined4 local_58;
  int local_54;
  long *local_50;
  undefined8 local_48;
  long local_40;
  undefined4 local_38;
  
  uVar6 = param_2[0x13];
  uVar3 = param_2[0x14];
  local_90 = CONCAT44(local_90._4_4_,SQRT(*(float *)(uVar6 + 0xcc) * *(float *)(uVar3 + 0xcc)));
  FUN_1007fb910(param_10 + 0x10);
  fVar12 = SQRT(*(float *)(uVar6 + 0xd0) * *(float *)(uVar3 + 0xd0)) * 128.0;
  iVar4 = ((uint)fVar12 >> 0x17 & 0xff) - 0x7f;
  if (iVar4 < 0) {
    cVar9 = '\0';
  }
  else {
    uVar10 = (uint)fVar12 & 0x7fffff | 0x800000;
    cVar9 = (char)((uint)fVar12 >> 0x17);
    if (iVar4 < 0x18) {
      cVar9 = (char)(uVar10 >> (0x96U - cVar9 & 0x1f));
    }
    else {
      cVar9 = (char)(uVar10 << (cVar9 + 0x6aU & 0x1f));
    }
    cVar9 = cVar9 * ((~(byte)((uint)fVar12 >> 0x1e) & 2) - 1);
  }
  *(char *)(param_10 + 0x11) = cVar9;
  *(undefined1 *)(param_10 + 0x12) = 0;
  lVar7 = param_3;
  do {
    lVar5 = lVar7;
    lVar7 = *(long *)(lVar5 + 0x18);
  } while (*(long *)(lVar5 + 0x18) != 0);
  uVar11 = *(char *)(lVar5 + 0x20) + lVar5;
  bVar1 = *(byte *)(param_2[0xc] + 8);
  bVar2 = *(byte *)(param_2[0xc] + 9);
  if ((uint)bVar1 + (uint)bVar2 != 0) {
    lVar5 = param_4;
    lVar7 = param_3;
    if (uVar11 != uVar6) {
      uVar11 = uVar3;
      lVar5 = param_3;
      lVar7 = param_4;
    }
    uVar6 = (ulong)(uint)bVar1;
    if (6 < bVar1) {
      uVar6 = 7;
    }
    iVar4 = (int)uVar6;
    uVar10 = 7U - iVar4;
    if ((int)(uint)bVar2 <= (int)(7U - iVar4)) {
      uVar10 = (uint)bVar2;
    }
    if (*(int *)(lVar7 + 8) == -1) {
      if (*(long *)(lVar7 + 0x18) != 0) {
        lVar7 = *(long *)(lVar7 + 0x18);
      }
    }
    else {
    }
    lVar8 = 0;
    if ((lVar7 != 0) && (iVar4 != 0)) {
      do {
        *(undefined4 *)(param_10 + 0x18 + lVar8 * 4) = *(undefined4 *)(lVar7 + 8);
        lVar7 = *(long *)(lVar7 + 0x18);
        if (lVar7 == 0) break;
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 < iVar4);
    }
    if ((*(int *)(lVar5 + 8) == -1) && (*(long *)(lVar5 + 0x18) != 0)) {
      lVar5 = *(long *)(lVar5 + 0x18);
    }
    lVar7 = 0;
    if ((lVar5 != 0) && (0 < (int)uVar10)) {
      do {
        *(undefined4 *)(param_10 + 0x18 + uVar6 * 4 + lVar7 * 4) = *(undefined4 *)(lVar5 + 8);
        lVar5 = *(long *)(lVar5 + 0x18);
        if (lVar5 == 0) break;
        lVar7 = lVar7 + 1;
      } while ((int)lVar7 < (int)uVar10);
    }
  }
  uVar6 = param_2[0x13] ^ uVar11 ^ param_2[0x14];
  local_58 = *param_9;
  local_80 = 0;
  local_68 = param_8;
  local_60 = param_10;
  local_54 = 0;
  local_90 = param_3;
  local_88 = param_4;
  local_70 = param_7;
  local_50 = param_2;
  local_48 = param_5;
  local_40 = param_6;
  local_38 = param_1;
  FUN_1007d0f00(param_2[2],&local_90);
  if (*(short *)(uVar11 + 0x298) != 0) {
    FUN_1007c47a0(uVar11,&local_90);
  }
  if (*(short *)(uVar6 + 0x298) != 0) {
    FUN_1007c47a0(uVar6,&local_90);
  }
  if (local_54 == 1) {
    (**(code **)(*param_2 + 0x50))(param_2,*(undefined8 *)(param_6 + 8),param_10);
  }
  else {
    *param_9 = local_58;
  }
  return local_54;
}

