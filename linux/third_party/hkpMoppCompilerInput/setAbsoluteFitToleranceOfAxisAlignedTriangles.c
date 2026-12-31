// hkpMoppCompilerInput::setAbsoluteFitToleranceOfAxisAlignedTriangles(hkVector4f const&)  Linux 0x120c860

/* hkpMoppCompilerInput::setAbsoluteFitToleranceOfAxisAlignedTriangles(hkVector4f const&) */

void __thiscall
hkpMoppCompilerInput::setAbsoluteFitToleranceOfAxisAlignedTriangles
          (hkpMoppCompilerInput *this,hkVector4f *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)(this + 8) = uVar1;
  return;
}

