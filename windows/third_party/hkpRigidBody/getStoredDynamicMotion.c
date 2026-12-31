// hkpRigidBody::getStoredDynamicMotion()  Windows 0x6af430

undefined4 __fastcall FUN_006af430(int param_1)

{
  if ((*(char *)(param_1 + 0xe8) == '\x04') || (*(char *)(param_1 + 0xe8) == '\x05')) {
    return *(undefined4 *)(param_1 + 0x1f8);
  }
  return 0;
}

