// hkReferencedObjectLock::~hkReferencedObjectLock()  Windows 0x644b00

undefined4 * __thiscall FUN_00644b00(undefined4 *param_1,byte param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
  if (param_1[0xd] != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
    *(undefined4 *)(param_1[0xd] + 0x20) = param_1[0xe];
    if (param_1[0xe] != 0) {
      *(undefined4 *)(param_1[0xe] + 0x1c) = param_1[0xd];
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
  }
  *param_1 = hkBaseObject::vftable;
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 1),1);
  }
  return param_1;
}

