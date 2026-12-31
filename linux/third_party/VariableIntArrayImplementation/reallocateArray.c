// VariableIntArrayImplementation::_reallocateArray()  Linux 0x1357cf0

/* VariableIntArrayImplementation::_reallocateArray() */

void __thiscall
VariableIntArrayImplementation::_reallocateArray(VariableIntArrayImplementation *this)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  int iVar5;
  long in_FS_OFFSET;
  hkErrStream ahStack_248 [32];
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x40] != (VariableIntArrayImplementation)0x0) {
    hkErrStream::hkErrStream(ahStack_248,local_228,0x200);
    hkOstream::operator<<
              ((hkOstream *)ahStack_248,
               "Converting DataObjectArray from 32-bit to 64-bit. If this is intended, always use 64-bit values"
              );
    hkErrorFwd::messageWarning(0x3599e1ed,local_228,"Data/Dict/hkDataObjectDict.cpp",0x5e7);
    hkErrStream::~hkErrStream(ahStack_248);
  }
  iVar1 = *(int *)(this + 0x28);
  iVar2 = iVar1;
  if ((int)(*(uint *)(this + 0x3c) & 0x3fffffff) < iVar1) {
    iVar2 = (*(uint *)(this + 0x3c) & 0x3fffffff) * 2;
    iVar5 = iVar1;
    if (iVar1 <= iVar2) {
      iVar5 = iVar2;
    }
    hkArrayUtil::_reserve
              (*(hkMemoryAllocator **)(*(long *)(this + 0x10) + 0x18),this + 0x30,iVar5,8);
    iVar2 = *(int *)(this + 0x28);
  }
  lVar4 = 0;
  iVar5 = 0;
  *(int *)(this + 0x38) = iVar1;
  if (0 < iVar2) {
    do {
      iVar5 = iVar5 + 1;
      *(long *)(*(long *)(this + 0x30) + lVar4 * 2) = (long)*(int *)(*(long *)(this + 0x20) + lVar4)
      ;
      lVar4 = lVar4 + 4;
    } while (iVar5 < *(int *)(this + 0x28));
  }
  plVar3 = *(long **)(*(long *)(this + 0x10) + 0x18);
  *(undefined4 *)(this + 0x28) = 0;
  if (-1 < *(int *)(this + 0x2c)) {
    (**(code **)(*plVar3 + 0x28))(plVar3,*(undefined8 *)(this + 0x20),*(int *)(this + 0x2c) << 2);
  }
  lVar4 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined4 *)(this + 0x18) = 1;
  if (local_20 != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

