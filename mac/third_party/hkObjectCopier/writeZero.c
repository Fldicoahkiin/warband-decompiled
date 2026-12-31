// hkObjectCopier::writeZero(hkOArchive&, hkClassMember const&, hkLocalArray<char>&)  macOS 0x1008565e0

void FUN_1008565e0(long param_1,undefined8 param_2,long param_3,long *param_4)

{
  char cVar1;
  byte bVar2;
  code *pcVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined1 local_260 [24];
  undefined1 local_248 [512];
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  puVar4 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  cVar1 = *(char *)(param_3 + 0x18);
  switch(cVar1) {
  case '\x01':
  case '\x02':
  case '\x03':
  case '\x04':
  case '\x05':
  case '\x06':
  case '\a':
  case '\b':
  case '\t':
  case '\n':
  case '\v':
  case '\f':
  case '\r':
  case '\x0e':
  case '\x0f':
  case '\x10':
  case '\x11':
  case '\x12':
  case '\x18':
  case '\x1f':
  case ' ':
    iVar5 = FUN_1007fcbf0(param_3);
    break;
  default:
    FUN_1007f0e10(local_260,local_248,0x200);
    FUN_1008177c0(local_260,"Unknown class member type found!");
    iVar5 = FUN_100812210(0x5ef4e5a4,local_248,
                          "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Copier/hkObjectCopier.cpp"
                          ,0xb2);
    if (iVar5 != 0) {
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    FUN_1007f0eb0(local_260);
    iVar5 = 0;
    break;
  case '\x14':
  case '\x15':
  case '\x1e':
  case '!':
    bVar2 = *(byte *)(param_1 + 0x10);
    iVar6 = FUN_1007fcc90(param_3);
    iVar5 = 1;
    if (iVar6 != 0) {
      iVar5 = FUN_1007fcc90(param_3);
    }
    iVar5 = iVar5 * (uint)bVar2;
    break;
  case '\x16':
  case '\x17':
  case '\x1a':
  case '\x1b':
    iVar5 = *(byte *)(param_1 + 0x10) + 4;
    if (cVar1 == '\x16') {
      local_40 = 0;
      local_48 = 0;
      FUN_10080a3e0(param_2,&local_48,iVar5);
      FUN_10080a330(param_2,0x80000000);
      goto LAB_1008566ea;
    }
    if (cVar1 == '\x1b') {
      iVar5 = iVar5 + (uint)*(byte *)(param_1 + 0x10);
    }
    break;
  case '\x19':
    uVar9 = FUN_1007fcca0(param_3);
    iVar6 = FUN_10080e760(uVar9);
    iVar7 = FUN_1007fcc90(param_3);
    iVar5 = 1;
    if (iVar7 != 0) {
      iVar5 = FUN_1007fcc90(param_3);
    }
    iVar5 = iVar5 * iVar6;
    break;
  case '\x1c':
    bVar2 = *(byte *)(param_1 + 0x10);
    iVar6 = FUN_1007fcc90(param_3);
    iVar5 = 1;
    if (iVar6 != 0) {
      iVar5 = FUN_1007fcc90(param_3);
    }
    iVar5 = (uint)bVar2 * 2 * iVar5;
  }
  uVar10 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
  if ((int)uVar10 < iVar5) {
    iVar6 = uVar10 * 2;
    if (iVar6 < iVar5) {
      iVar6 = iVar5;
    }
    FUN_1007fb270(&DAT_103b87f60,param_4,iVar6,1);
  }
  lVar8 = *param_4;
  iVar6 = (int)param_4[1];
  if (0 < iVar5 - iVar6) {
    _memset((void *)(lVar8 + iVar6),0,(ulong)(uint)((iVar5 + -1) - iVar6) + 1);
    lVar8 = *param_4;
  }
  *(int *)(param_4 + 1) = iVar5;
  FUN_10080a3e0(param_2,lVar8,iVar5);
LAB_1008566ea:
  if (*(long *)puVar4 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

