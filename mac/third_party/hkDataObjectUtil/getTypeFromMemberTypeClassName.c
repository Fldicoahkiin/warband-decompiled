// hkDataObjectUtil::getTypeFromMemberTypeClassName(hkTypeManager&, hkClassMember::Type, hkClassMember::Type, char const*, int)  macOS 0x100847090

undefined8 FUN_100847090(long param_1,ulong param_2,uint param_3,undefined8 param_4,int param_5)

{
  byte bVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  uVar3 = param_2 & 0xffffffff;
  uVar2 = 0;
  switch((&DAT_100b48710)[uVar3 * 4]) {
  case 1:
    uVar2 = *(undefined8 *)(param_1 + 0x18 + (ulong)(byte)(&DAT_100b48711)[uVar3 * 4] * 8);
    break;
  case 2:
    if (param_3 == 0x19) {
      uVar2 = FUN_100851b00(param_1,param_4);
    }
    else {
      uVar2 = FUN_100846fe0(param_1,param_3,param_4);
    }
    if (param_5 != 0) {
      uVar2 = FUN_100851ad0(param_1,uVar2,param_5);
    }
    uVar2 = FUN_100851ab0(param_1,uVar2);
    return uVar2;
  case 3:
    uVar3 = (ulong)param_3;
    uVar2 = 0;
    switch((&DAT_100b48710)[uVar3 * 4]) {
    case 1:
      uVar2 = *(undefined8 *)(param_1 + 0x18 + (ulong)(byte)(&DAT_100b48711)[uVar3 * 4] * 8);
      break;
    case 4:
      uVar2 = *(undefined8 *)(param_1 + 0x18 + (ulong)(byte)(&DAT_100b48711)[uVar3 * 4] * 8);
      bVar1 = (&DAT_100b48712)[uVar3 * 4];
      goto LAB_100847138;
    case 5:
    case 7:
      uVar2 = FUN_100851a80(param_1,*(undefined8 *)(param_1 + 0x10));
      break;
    case 6:
      uVar2 = FUN_100851b00(param_1,0);
    }
    break;
  case 4:
    uVar2 = *(undefined8 *)(param_1 + 0x18 + (ulong)(byte)(&DAT_100b48711)[uVar3 * 4] * 8);
    bVar1 = (&DAT_100b48712)[uVar3 * 4];
LAB_100847138:
    uVar2 = FUN_100851ad0(param_1,uVar2,(uint)bVar1);
    break;
  case 5:
    uVar2 = FUN_100846fe0(param_1,param_3,param_4);
    uVar2 = FUN_100851a80(param_1,uVar2);
    break;
  case 6:
  case 7:
    uVar2 = FUN_100846fe0(param_1,param_2,param_4);
  }
  if (param_5 == 0) {
    return uVar2;
  }
  uVar2 = FUN_100851ad0(param_1,uVar2,param_5);
  return uVar2;
}

