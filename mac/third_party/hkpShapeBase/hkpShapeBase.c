// hkpShapeBase::hkpShapeBase(hkFinishLoadedObjectFlag)  macOS 0x10089c8b0

void FUN_10089c8b0(undefined8 *param_1,int param_2)

{
  FUN_1007a02b0();
  *param_1 = &PTR_FUN_100dcb480;
  if (param_2 != 0) {
    *(undefined1 *)((long)param_1 + 0xc) = 0x22;
  }
  return;
}

