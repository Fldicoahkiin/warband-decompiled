// hkpSimpleConstraintContactMgr::removeContactPointImpl(unsigned short, hkpConstraintOwner&)  Windows 0x6ceb90

void __thiscall FUN_006ceb90(int param_1,uint param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 local_1c [2];
  int local_18;
  int local_14;
  int local_10;
  int local_8;
  int *local_4;
  
  bVar1 = *(byte *)(*(int *)(param_1 + 0x20) + (param_2 & 0xffff));
  iVar4 = *(int *)(param_1 + 0x5c);
  iVar2 = *(int *)(param_1 + 0x58);
  if (bVar1 == 0xff) {
    local_18 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x3c);
    local_18 = (uint)*(ushort *)(iVar3 + 6) * 0x20 + 0x30 +
               (uint)*(byte *)(iVar3 + 10) * (int)(short)(ushort)bVar1 + iVar3;
  }
  local_1c[0] = (undefined2)param_2;
  local_4 = param_3;
  local_14 = iVar2;
  local_10 = iVar4;
  local_8 = param_1;
  FUN_006cffb0(*(undefined4 *)(param_1 + 0xc),local_1c);
  if (*(short *)(iVar2 + 0x204) != 0) {
    FUN_006c9de0(iVar2,local_1c);
  }
  if (*(short *)(iVar4 + 0x204) != 0) {
    FUN_006c9de0(iVar4,local_1c);
  }
  iVar4 = FUN_006cea70(param_3,param_2);
  if (iVar4 == 0) {
    (**(code **)(*param_3 + 0x10))(param_1 + 0x44);
  }
  return;
}

