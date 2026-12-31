// hkPackfileReader::warnIfNotUpToDate() const  macOS 0x10059fb90

void FUN_10059fb90(long param_1)

{
  char *pcVar1;
  undefined *puVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 local_250 [24];
  undefined1 local_238 [520];
  long local_30;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  pcVar1 = *(char **)(param_1 + 0x20);
  pcVar4 = (char *)FUN_100190050();
  iVar3 = _strcmp(pcVar1,pcVar4);
  if (iVar3 < 0) {
    FUN_1007f0e10(local_250,local_238,0x200);
    uVar5 = FUN_1008177c0(local_250,"Loaded data contains version ");
    uVar5 = FUN_1008177c0(uVar5,*(undefined8 *)(param_1 + 0x20));
    uVar5 = FUN_1008177c0(uVar5," but the current version is ");
    uVar6 = FUN_100190050();
    uVar5 = FUN_1008177c0(uVar5,uVar6);
    FUN_1008177c0(uVar5,". Did you call hkVersionUtil::updateToCurrentVersion() or did it fail?");
    FUN_1008121e0(0x7aef6c06,local_238,
                  "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Compat/Deprecated/Packfile/hkPackfileReader.cpp"
                  ,0x48);
    FUN_1007f0eb0(local_250);
  }
  if (*(long *)puVar2 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

