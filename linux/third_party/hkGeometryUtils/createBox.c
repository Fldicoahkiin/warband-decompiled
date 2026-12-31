// hkGeometryUtils::createBox(hkVector4f const&, hkVector4f const&, hkGeometry*, int)  Linux 0x13aa240

/* hkGeometryUtils::createBox(hkVector4f const&, hkVector4f const&, hkGeometry*, int) */

void hkGeometryUtils::createBox
               (hkVector4f *param_1,hkVector4f *param_2,hkGeometry *param_3,int param_4)

{
  BuildConfig aBStack_d8 [16];
  hkgpConvexHull local_c8 [48];
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  local_98 = *(float *)param_1 - *(float *)param_2;
  fStack_94 = *(float *)(param_1 + 4) - *(float *)(param_2 + 4);
  fStack_90 = *(float *)(param_1 + 8) - *(float *)(param_2 + 8);
  fStack_8c = *(float *)(param_1 + 0xc) - *(float *)(param_2 + 0xc);
  local_88 = *(float *)param_2 + *(float *)param_1;
  fStack_74 = *(float *)(param_2 + 4) + *(float *)(param_1 + 4);
  fStack_50 = *(float *)(param_2 + 8) + *(float *)(param_1 + 8);
  fStack_84 = fStack_94;
  fStack_80 = fStack_90;
  fStack_7c = fStack_8c;
  local_78 = local_98;
  fStack_70 = fStack_90;
  fStack_6c = fStack_8c;
  local_68 = local_88;
  fStack_64 = fStack_74;
  fStack_60 = fStack_90;
  fStack_5c = fStack_8c;
  local_58 = local_98;
  fStack_54 = fStack_94;
  fStack_4c = fStack_8c;
  local_48 = local_88;
  fStack_44 = fStack_94;
  fStack_40 = fStack_50;
  fStack_3c = fStack_8c;
  local_38 = local_98;
  fStack_34 = fStack_74;
  fStack_30 = fStack_50;
  fStack_2c = fStack_8c;
  local_28 = local_88;
  fStack_24 = fStack_74;
  fStack_20 = fStack_50;
  fStack_1c = fStack_8c;
  hkgpConvexHull::hkgpConvexHull(local_c8);
  hkgpConvexHull::BuildConfig::BuildConfig(aBStack_d8);
  hkgpConvexHull::build(local_c8,(hkVector4f *)&local_98,8,aBStack_d8);
  hkgpConvexHull::generateGeometry(local_c8,0,param_3,param_4,1);
  hkgpConvexHull::~hkgpConvexHull(local_c8);
  return;
}

