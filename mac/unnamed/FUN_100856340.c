// FUN_100856340  macOS 0x100856340

ulong FUN_100856340(long param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  code *pcVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined1 local_240 [24];
  undefined1 local_228 [512];
  long local_28;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar8 = 0;
  iVar4 = 4;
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
    uVar5 = FUN_1007fcbf0(param_1);
    uVar8 = (ulong)uVar5;
    break;
  case 0x13:
    uVar5 = FUN_100856340(param_1,param_2,*(undefined1 *)(param_1 + 0x19));
    uVar8 = (ulong)uVar5;
    break;
  case 0x14:
  case 0x15:
  case 0x1d:
  case 0x1e:
  case 0x21:
    bVar1 = *param_2;
    iVar4 = FUN_1007fcc90(param_1);
    iVar6 = 1;
    if (iVar4 != 0) {
      iVar6 = FUN_1007fcc90(param_1);
    }
    uVar8 = (ulong)(iVar6 * (uint)bVar1);
    break;
  case 0x16:
    iVar4 = 8;
  case 0x1a:
    uVar8 = (ulong)((uint)*param_2 + iVar4);
    break;
  case 0x17:
    break;
  case 0x19:
    uVar9 = FUN_1007fcca0(param_1);
    iVar4 = FUN_10080e760(uVar9);
    iVar6 = FUN_1007fcc90(param_1);
    iVar7 = 1;
    if (iVar6 != 0) {
      iVar7 = FUN_1007fcc90(param_1);
    }
    uVar8 = (ulong)(uint)(iVar7 * iVar4);
    break;
  case 0x1b:
    uVar8 = (ulong)*param_2 * 2 + 4;
    break;
  case 0x1c:
    uVar8 = (ulong)((uint)*param_2 * 2);
    break;
  case 0x22:
    uVar8 = 4;
    break;
  default:
    FUN_1007f0e10(local_240,local_228,0x200);
    FUN_1008177c0(local_240,"Unknown class member type in structureLayout::getMemberSize().");
    iVar4 = FUN_100812210(0x50a18b58,local_228,
                          "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Util/hkStructureLayout.cpp"
                          ,0xc9);
    if (iVar4 != 0) {
      pcVar2 = (code *)swi(3);
      uVar8 = (*pcVar2)();
      return uVar8;
    }
    FUN_1007f0eb0(local_240);
  }
  if (*(long *)puVar3 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar8;
}

