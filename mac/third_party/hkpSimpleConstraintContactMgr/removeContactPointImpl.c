// hkpSimpleConstraintContactMgr::removeContactPointImpl(unsigned short, hkpConstraintOwner&)  macOS 0x1007d4650

void FUN_1007d4650(long param_1,uint param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined2 local_60 [4];
  long local_58;
  long local_50;
  long local_48;
  long local_38;
  long *local_30;
  
  lVar1 = *(long *)(param_1 + 0x98);
  lVar2 = *(long *)(param_1 + 0xa0);
  uVar5 = (ulong)*(byte *)(*(long *)(param_1 + 0x38) + (ulong)param_2);
  local_58 = 0;
  if (uVar5 != 0xff) {
    lVar3 = *(long *)(param_1 + 0x60);
    local_58 = *(byte *)(lVar3 + 10) * uVar5 + 0x30 + (ulong)*(ushort *)(lVar3 + 6) * 0x20 + lVar3;
  }
  local_60[0] = (undefined2)param_2;
  local_50 = lVar1;
  local_48 = lVar2;
  local_38 = param_1;
  local_30 = param_3;
  FUN_1007d1050(*(undefined8 *)(param_1 + 0x10),local_60);
  if (*(short *)(lVar1 + 0x298) != 0) {
    FUN_1007c48f0(lVar1,local_60);
  }
  if (*(short *)(lVar2 + 0x298) != 0) {
    FUN_1007c48f0(lVar2,local_60);
  }
  iVar4 = FUN_1007d4360(param_1 + 0x20,param_3,param_2 & 0xffff);
  if (iVar4 == 0) {
    (**(code **)(*param_3 + 0x30))(param_3,param_1 + 0x70);
  }
  return;
}

