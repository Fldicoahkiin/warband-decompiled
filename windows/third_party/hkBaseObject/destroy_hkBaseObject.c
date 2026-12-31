// hkBaseObject::~hkBaseObject()  Windows 0x429a30

undefined4 * __thiscall FUN_00429a30(undefined4 *param_1,byte param_2)

{
  *param_1 = hkBaseObject::vftable;
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

