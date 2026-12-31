// hk3AxisSweep16CreateBroadPhase(hkVector4f const&, hkVector4f const&, int)  Linux 0x11e27c0

/* hk3AxisSweep16CreateBroadPhase(hkVector4f const&, hkVector4f const&, int) */

hkp3AxisSweep * hk3AxisSweep16CreateBroadPhase(hkVector4f *param_1,hkVector4f *param_2,int param_3)

{
  hkp3AxisSweep *this;
  undefined8 *in_FS_OFFSET;
  
  hkOptionalComponent_hkp3AxisSweep[0x28] = 1;
  this = (hkp3AxisSweep *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x110);
  hkp3AxisSweep::hkp3AxisSweep(this,param_1,param_2,param_3);
  return this;
}

