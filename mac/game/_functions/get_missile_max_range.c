// get_missile_max_range(Item const&, Agent const*)  macOS 0x100a6f778

undefined8 FUN_100a6f778(undefined8 param_1,undefined8 param_2,int *param_3,long param_4)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  
  uVar8 = (undefined4)((ulong)param_2 >> 0x20);
  fVar6 = (float)FUN_100a6f846(param_4);
  fVar6 = fVar6 + fVar6;
  if (-1 < *(int *)(param_4 + 0x120)) {
    fVar6 = fVar6 * 0.9;
  }
  if ((long)*param_3 < 0) {
    iVar5 = 100;
    iVar2 = 100;
  }
  else {
    lVar3 = (long)*param_3 * 0xd28;
    uVar1 = *(undefined8 *)(DAT_1028261e8 + 0xcb0 + lVar3);
    cVar4 = (char)uVar1;
    if (cVar4 == '\b') {
      fVar6 = fVar6 * 0.9;
    }
    else if (cVar4 == '\n') {
      fVar6 = fVar6 * 0.65;
    }
    else if (((uint)uVar1 & 0xfe) == 0x10) {
      fVar6 = fVar6 * 0.55;
    }
    iVar5 = *(int *)(DAT_1028261e8 + 0xce8 + lVar3);
    if (iVar5 == 0) {
      iVar5 = 99;
    }
    iVar2 = *(int *)(DAT_1028261e8 + 0xce8 + lVar3);
    if (iVar2 == 0) {
      iVar2 = 99;
    }
  }
  fVar7 = (float)(iVar5 * iVar2) * 0.0001;
  if (1.0 <= fVar7) {
    fVar7 = 1.0;
  }
  return CONCAT44(uVar8,fVar7 * fVar6);
}

