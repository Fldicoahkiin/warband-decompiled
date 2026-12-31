// Mission::add_mission_object(int const&, int const&, int const&, rglMatrix_frame const&, int const&, float const&)  Windows 0x4ceaf0

uint __thiscall
FUN_004ceaf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,float *param_7)

{
  float fVar1;
  int iVar2;
  undefined4 local_230;
  uint local_22c;
  undefined1 local_228 [552];
  
  local_230 = 0xffffffff;
  local_22c = FUN_004ce900(param_2,param_3,param_4,param_5,param_6,&local_230);
  fVar1 = *param_7;
  if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
    FUN_0051a320(param_7);
  }
  if (DAT_00dd8048 == 0) {
    return local_22c;
  }
  local_230 = 0xffffffff;
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (local_22c >> 4) * 4) + 0x254 +
                  (local_22c & 0xf) * 0x298);
  if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x160), iVar2 != 0)) {
    local_230 = FUN_004918e0(iVar2);
  }
  FUN_0047d160();
  FUN_00481e40(local_228,&local_22c,&local_230,param_6,
               *(int *)(*(int *)(param_1 + 0xc778) + (local_22c >> 4) * 4) + 0x268 +
               (local_22c & 0xf) * 0x298);
  FUN_0048b710(local_228);
  return local_22c;
}

