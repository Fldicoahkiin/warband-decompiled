// hkConvexListAgent3::sepNormal(hkpAgent3Input const&, hkpAgentEntry*, void*, hkVector4f&)  Windows 0x6f01e0

void FUN_006f01e0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  if ((*(byte *)(param_3 + 0xb) & 0x20) == 0) {
    *param_4 = DAT_02dad200;
    param_4[1] = DAT_02dad204;
    param_4[2] = DAT_02dad208;
    param_4[3] = DAT_02dad20c;
    param_4[3] = 0xfeffffee;
    return;
  }
  FUN_006f5b30();
  return;
}

