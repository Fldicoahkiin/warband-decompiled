// hkpSimpleConstraintContactMgr::addToiImpl(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&, float, hkContactPoint&, hkpGskCache const*, float&, hkpContactPointProperties&)  Windows 0x6cf1c0

int __thiscall FUN_006cf1c0(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float local_4;
  
  iVar2 = param_5;
  iVar6 = *(int *)(param_1 + 0x5c);
  iVar5 = *(int *)(param_1 + 0x58);
  local_4 = *(float *)(iVar6 + 0x8c) * *(float *)(iVar5 + 0x8c);
  fVar7 = (float10)FUN_00623ff0();
  local_4 = (float)fVar7;
  FUN_00758990(&local_4);
  fVar7 = (float10)FUN_00623ff0();
  param_5._0_1_ = (undefined1)(int)ROUND((float)fVar7 * 128.0);
  *(undefined1 *)(iVar2 + 0xd) = (undefined1)param_5;
  *(undefined1 *)(iVar2 + 0xe) = 0;
  iVar3 = *(int *)(param_2 + 0xc);
  param_5 = param_2;
  while (iVar1 = iVar3, iVar1 != 0) {
    param_5 = iVar1;
    iVar3 = *(int *)(iVar1 + 0xc);
  }
  uVar4 = (uint)*(byte *)(*(int *)(param_1 + 0x3c) + 8);
  local_4 = (float)(uint)*(byte *)(*(int *)(param_1 + 0x3c) + 9);
  param_5 = *(char *)(param_5 + 0x10) + param_5;
  if ((int)local_4 + uVar4 == 0) {
    return param_5;
  }
  if (param_5 == iVar5) {
    iVar5 = param_2;
  }
  else {
    iVar5 = param_3;
    param_3 = param_2;
    param_5 = iVar6;
  }
  if ((int)param_4 <= (int)uVar4) {
    uVar4 = param_4;
  }
  if ((int)(param_4 - uVar4) <= (int)local_4) {
    local_4 = (float)(param_4 - uVar4);
  }
  for (iVar6 = 0; (iVar5 != 0 && (iVar6 < (int)uVar4)); iVar6 = iVar6 + 1) {
    *(undefined4 *)(iVar2 + 0x14 + iVar6 * 4) = *(undefined4 *)(iVar5 + 4);
    iVar5 = *(int *)(iVar5 + 0xc);
  }
  for (iVar6 = 0; (param_3 != 0 && (iVar6 < (int)local_4)); iVar6 = iVar6 + 1) {
    *(undefined4 *)(iVar2 + 0x14 + uVar4 * 4 + iVar6 * 4) = *(undefined4 *)(param_3 + 4);
    param_3 = *(int *)(param_3 + 0xc);
  }
  return param_5;
}

