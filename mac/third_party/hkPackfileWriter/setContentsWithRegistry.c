// hkPackfileWriter::setContentsWithRegistry(void const*, hkClass const&, hkVtableClassRegistry const*, hkPackfileWriter::AddObjectListener*)  macOS 0x10085e970

void FUN_10085e970(long param_1,ulonglong param_2,ulonglong param_3,long *param_4,undefined8 param_5
                  )

{
  char cVar1;
  undefined4 uVar2;
  long *plVar3;
  
  plVar3 = param_4;
  if (param_4 == (long *)0x0) {
    plVar3 = (long *)(**(code **)(*DAT_103b8e7e0 + 0x38))();
  }
  cVar1 = FUN_10080e780(param_3);
  if (cVar1 != '\0') {
    param_3 = (**(code **)(*plVar3 + 0x38))(plVar3,param_2);
  }
  FUN_10085ea30(param_1,param_2,param_3,param_4,param_5,PTR_s___data___1012bf228);
  uVar2 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          getWithDefault(param_1 + 0x20U,param_2);
  *(undefined4 *)(param_1 + 0xb0) = uVar2;
  uVar2 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          getWithDefault(param_1 + 0x20U,param_3);
  *(undefined4 *)(param_1 + 0xb4) = uVar2;
  return;
}

