// hkQuaternionf::getAngleSr() const  macOS 0x100817190

undefined8 FUN_100817190(long param_1)

{
  undefined8 in_RAX;
  
  if (ABS(*(float *)(param_1 + 0xc)) < 1.0) {
    _acosf();
  }
  return in_RAX;
}

