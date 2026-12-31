// rglShader::~rglShader()  Windows 0x43a320

undefined4 * __fastcall FUN_0043a320(undefined4 *param_1)

{
  *param_1 = rglResource::vftable;
  FUN_00452e40();
  param_1[0x25] = 0;
  param_1[0x26] = 0xffffffff;
  param_1[0x27] = 0;
  *param_1 = rglSkeleton_model::vftable;
  FUN_0043a080();
  param_1[0x28] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  return param_1;
}

