// hkConvexListAgent3::sepNormal(hkpAgent3Input const&, hkpAgentEntry*, void*, hkVector4f&)  Linux 0x1202bd0

/* hkConvexListAgent3::sepNormal(hkpAgent3Input const&, hkpAgentEntry*, void*, hkVector4f&) */

undefined8
hkConvexListAgent3::sepNormal
          (hkpAgent3Input *param_1,hkpAgentEntry *param_2,void *param_3,hkVector4f *param_4)

{
  undefined8 uVar1;
  
  if ((*(byte *)((long)param_3 + 0xb) & 0x20) == 0) {
    *(undefined4 *)param_4 = 0x3f800000;
    *(undefined4 *)(param_4 + 4) = 0;
    *(undefined4 *)(param_4 + 8) = 0;
    *(undefined4 *)(param_4 + 0xc) = 0xfeffffee;
    return 0xfeffffeefeffffee;
  }
  uVar1 = hkPredGskAgent3::sepNormal(param_1,param_2,param_3,param_4);
  return uVar1;
}

