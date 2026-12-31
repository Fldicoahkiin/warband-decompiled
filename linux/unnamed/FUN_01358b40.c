// FUN_01358b40  Linux 0x1358b40

undefined8 * FUN_01358b40(hkVariant *param_1,long *param_2,undefined1 param_3)

{
  code *pcVar1;
  void *pvVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  char *pcVar6;
  hkOstream *phVar7;
  undefined8 *in_FS_OFFSET;
  hkErrStream ahStack_258 [32];
  char local_238 [520];
  long local_30;
  
  local_30 = in_FS_OFFSET[5];
  if (*(hkClass **)(param_1 + 8) != (hkClass *)0x0) {
    pcVar1 = *(code **)(*param_2 + 0x58);
    uVar3 = hkClass::getName(*(hkClass **)(param_1 + 8));
    lVar4 = (*pcVar1)(param_2,uVar3);
    if (lVar4 == 0) {
      hkErrStream::hkErrStream(ahStack_258,local_238,0x200);
      pcVar6 = (char *)hkClass::getName(*(hkClass **)(param_1 + 8));
      pvVar2 = *(void **)param_1;
      phVar7 = (hkOstream *)hkOstream::operator<<((hkOstream *)ahStack_258,"Ignore object at 0x");
      phVar7 = (hkOstream *)hkOstream::operator<<(phVar7,pvVar2);
      phVar7 = (hkOstream *)hkOstream::operator<<(phVar7,". Class \'");
      phVar7 = (hkOstream *)hkOstream::operator<<(phVar7,pcVar6);
      hkOstream::operator<<(phVar7,"\' is not registered in the provided hkDataWorldNative.");
      hkErrorFwd::messageWarning(0x1800473a,local_238,"Data/Native/hkDataObjectNative.cpp",0x326);
      hkErrStream::~hkErrStream(ahStack_258);
      *(undefined8 *)param_1 = 0;
      *(undefined8 *)(param_1 + 8) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(lVar4 + 0x10);
    }
  }
  puVar5 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  *(undefined4 *)(puVar5 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar5 + 0xc) = 0;
  *puVar5 = &PTR__hkDataObjectNative_019d81b0;
  hkClassAccessor::hkClassAccessor((hkClassAccessor *)(puVar5 + 2),param_1);
  puVar5[4] = param_2;
  lVar4 = in_FS_OFFSET[5];
  *(undefined1 *)(puVar5 + 5) = param_3;
  if (local_30 != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar5;
}

