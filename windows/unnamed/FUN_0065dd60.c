// FUN_0065dd60  Windows 0x65dd60

uint FUN_0065dd60(int param_1,byte *param_2,undefined4 param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_200 [512];
  
  iVar3 = 0;
  switch(param_3) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x18:
  case 0x1f:
  case 0x20:
    uVar2 = FUN_00654070();
    return uVar2;
  case 0x13:
    uVar2 = FUN_0065dd60(param_1,param_2,*(undefined1 *)(param_1 + 0xd));
    return uVar2;
  case 0x14:
  case 0x15:
  case 0x1d:
  case 0x1e:
  case 0x21:
    uVar2 = (uint)*param_2;
    break;
  case 0x16:
    iVar3 = 4;
  case 0x1a:
    return iVar3 + 4 + (uint)*param_2;
  case 0x17:
    return 0;
  case 0x19:
    FUN_00654000();
    uVar2 = FUN_00649030();
    break;
  case 0x1b:
    return (uint)*param_2 * 2 + 4;
  case 0x1c:
    return (uint)*param_2 * 2;
  default:
    FUN_00651c90(local_200,0x200);
    FUN_00651600("Unknown class member type in structureLayout::getMemberSize().");
    iVar3 = (**(code **)(*DAT_02dad2d0 + 0xc))
                      (3,0x50a18b58,local_200,".\\Util\\hkStructureLayout.cpp",0xc5);
    if (iVar3 == 0) {
      FUN_00651520();
      return 0;
    }
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  iVar3 = FUN_00654030();
  if (iVar3 == 0) {
    return uVar2;
  }
  iVar3 = FUN_00654030();
  return iVar3 * uVar2;
}

