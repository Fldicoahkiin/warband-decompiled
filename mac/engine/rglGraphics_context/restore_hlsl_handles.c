// rglGraphics_context::restore_hlsl_handles()  macOS 0x100927083

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100927083(void)

{
  undefined *puVar1;
  void *pvVar2;
  long *plVar3;
  long lVar4;
  
  pvVar2 = DAT_1014a4030;
  if (DAT_1014a4030 != (void *)0x0) {
    FUN_100a53694(DAT_1014a4030);
    operator_delete(pvVar2);
    DAT_1014a4030 = (void *)0x0;
  }
  pvVar2 = operator_new(0x318);
  FUN_100a5355a(pvVar2,0);
  DAT_1014a4030 = pvVar2;
  FUN_100a52294(pvVar2,3);
  lVar4 = 0x2f0;
  do {
    *(undefined4 *)(lVar4 + 0x1014b2548) = 0;
    if (*(void **)(&DAT_1014b2568 + lVar4) != (void *)0x0) {
      operator_delete__(*(void **)(&DAT_1014b2568 + lVar4));
    }
    if (*(void **)((long)&DAT_1014b2558 + lVar4) != (void *)0x0) {
      operator_delete__(*(void **)((long)&DAT_1014b2558 + lVar4));
    }
    *(undefined8 *)(&DAT_1014b2568 + lVar4) = 0;
    *(undefined8 *)((long)&DAT_1014b2558 + lVar4) = 0;
    *(undefined8 *)(&DAT_1014b2580 + lVar4) = 0;
    puVar1 = PTR____glewGetUniformLocation_100c10738;
    lVar4 = lVar4 + 0x40;
  } while (lVar4 != 0xff0);
  DAT_1014b2838 =
       (**(code **)PTR____glewGetUniformLocation_100c10738)
                 (*(undefined4 *)((long)DAT_1014a4030 + 0x314),"vMaterialColor");
  DAT_1014b2858 = 0;
  DAT_1014b2848 = 0;
  DAT_1014b2860 = 1;
  DAT_1014b2870 = "vMaterialColor";
  DAT_1014b2878 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"vMaterialColor2");
  DAT_1014b2898 = 0;
  DAT_1014b2888 = 0;
  DAT_1014b28a0 = 1;
  DAT_1014b28b0 = "vMaterialColor2";
  _DAT_1014b28b8 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"fMaterialPower");
  _DAT_1014b28d8 = 0;
  _DAT_1014b28c8 = 0;
  _DAT_1014b28e0 = 1;
  DAT_1014b28f0 = "fMaterialPower";
  _DAT_1014b28f8 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"vSpecularColor");
  DAT_1014b2918 = 0;
  _DAT_1014b2908 = 0;
  DAT_1014b2920 = 1;
  DAT_1014b2930 = "vSpecularColor";
  _DAT_1014b2938 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"vAmbientColor")
  ;
  DAT_1014b2958 = 0;
  _DAT_1014b2948 = 0;
  DAT_1014b2960 = 1;
  DAT_1014b2970 = "vAmbientColor";
  _DAT_1014b2978 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"vGroundAmbientColor");
  DAT_1014b2998 = 0;
  _DAT_1014b2988 = 0;
  DAT_1014b29a0 = 1;
  DAT_1014b29b0 = "vGroundAmbientColor";
  _DAT_1014b29b8 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"output_gamma");
  DAT_1014b29d8 = 0;
  _DAT_1014b29c8 = 0;
  DAT_1014b29e0 = 1;
  DAT_1014b29f0 = "output_gamma";
  _DAT_1014b29f8 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"output_gamma_inv");
  DAT_1014b2a18 = 0;
  _DAT_1014b2a08 = 0;
  DAT_1014b2a20 = 1;
  DAT_1014b2a30 = "output_gamma_inv";
  _DAT_1014b2a38 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"time_var");
  _DAT_1014b2a58 = 0;
  _DAT_1014b2a48 = 0;
  _DAT_1014b2a60 = 1;
  DAT_1014b2a70 = "time_var";
  _DAT_1014b2a78 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"alpha_test_val");
  _DAT_1014b2a98 = 0;
  _DAT_1014b2a88 = 0;
  _DAT_1014b2aa0 = 1;
  DAT_1014b2ab0 = "alpha_test_val";
  _DAT_1014b2ab8 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"vFogColor");
  DAT_1014b2ad8 = 0;
  _DAT_1014b2ac8 = 0;
  DAT_1014b2ae0 = 1;
  DAT_1014b2af0 = "vFogColor";
  _DAT_1014b2af8 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"fFogDensity");
  _DAT_1014b2b18 = 0;
  _DAT_1014b2b08 = 0;
  _DAT_1014b2b20 = 1;
  DAT_1014b2b30 = "fFogDensity";
  _DAT_1014b2b38 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"diffuse_texture");
  _DAT_1014b2b58 = 0;
  _DAT_1014b2b48 = 0;
  _DAT_1014b2b60 = 1;
  DAT_1014b2b70 = "diffuse_texture";
  _DAT_1014b2b78 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"diffuse_texture_2");
  _DAT_1014b2b98 = 0;
  _DAT_1014b2b88 = 0;
  _DAT_1014b2ba0 = 1;
  DAT_1014b2bb0 = "diffuse_texture_2";
  _DAT_1014b2bb8 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"specular_texture");
  _DAT_1014b2bd8 = 0;
  _DAT_1014b2bc8 = 0;
  _DAT_1014b2be0 = 1;
  DAT_1014b2bf0 = "specular_texture";
  _DAT_1014b2bf8 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"normal_texture");
  _DAT_1014b2c18 = 0;
  _DAT_1014b2c08 = 0;
  _DAT_1014b2c20 = 1;
  DAT_1014b2c30 = "normal_texture";
  _DAT_1014b2c38 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"env_texture");
  _DAT_1014b2c58 = 0;
  _DAT_1014b2c48 = 0;
  _DAT_1014b2c60 = 1;
  DAT_1014b2c70 = "env_texture";
  _DAT_1014b2c78 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"shadowmap_texture");
  _DAT_1014b2c98 = 0;
  _DAT_1014b2c88 = 0;
  _DAT_1014b2ca0 = 1;
  DAT_1014b2cb0 = "shadowmap_texture";
  _DAT_1014b2cb8 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"cubic_texture")
  ;
  _DAT_1014b2cd8 = 0;
  _DAT_1014b2cc8 = 0;
  _DAT_1014b2ce0 = 1;
  DAT_1014b2cf0 = "cubic_texture";
  _DAT_1014b2cf8 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"depth_texture")
  ;
  _DAT_1014b2d18 = 0;
  _DAT_1014b2d08 = 0;
  _DAT_1014b2d20 = 1;
  DAT_1014b2d30 = "depth_texture";
  _DAT_1014b2d38 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"screen_texture");
  _DAT_1014b2d58 = 0;
  _DAT_1014b2d48 = 0;
  _DAT_1014b2d60 = 1;
  DAT_1014b2d70 = "screen_texture";
  _DAT_1014b2d78 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"use_depth_effects");
  _DAT_1014b2d98 = 0;
  _DAT_1014b2d88 = 0;
  _DAT_1014b2da0 = 1;
  DAT_1014b2db0 = "use_depth_effects";
  _DAT_1014b2db8 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"far_clip_Inv");
  _DAT_1014b2dd8 = 0;
  _DAT_1014b2dc8 = 0;
  _DAT_1014b2de0 = 1;
  DAT_1014b2df0 = "far_clip_Inv";
  _DAT_1014b2df8 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),
                           "vDepthRT_HalfPixel_ViewportSizeInv");
  DAT_1014b2e18 = 0;
  _DAT_1014b2e08 = 0;
  DAT_1014b2e20 = 1;
  DAT_1014b2e30 = "vDepthRT_HalfPixel_ViewportSizeInv";
  _DAT_1014b2e38 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"flora_detail");
  _DAT_1014b2e58 = 0;
  _DAT_1014b2e48 = 0;
  _DAT_1014b2e60 = 1;
  DAT_1014b2e70 = "flora_detail";
  _DAT_1014b2e78 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"iLightIndices")
  ;
  _DAT_1014b2e98 = 0;
  DAT_1014b2e88 = 0;
  DAT_1014b2ea0 = 1;
  DAT_1014b2eb0 = "iLightIndices";
  _DAT_1014b2eb8 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"vLightPosDir");
  DAT_1014b2ed8 = 0;
  _DAT_1014b2ec8 = 0;
  DAT_1014b2ee0 = 1;
  DAT_1014b2ef0 = "vLightPosDir";
  _DAT_1014b2ef8 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"vLightDiffuse")
  ;
  DAT_1014b2f18 = 0;
  _DAT_1014b2f08 = 0;
  DAT_1014b2f20 = 1;
  DAT_1014b2f30 = "vLightDiffuse";
  _DAT_1014b2f38 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"vSkyLightDir");
  DAT_1014b2f58 = 0;
  _DAT_1014b2f48 = 0;
  DAT_1014b2f60 = 1;
  DAT_1014b2f70 = "vSkyLightDir";
  _DAT_1014b2f78 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"vSkyLightColor");
  DAT_1014b2f98 = 0;
  _DAT_1014b2f88 = 0;
  DAT_1014b2fa0 = 1;
  DAT_1014b2fb0 = "vSkyLightColor";
  _DAT_1014b2fb8 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"vSunDir");
  DAT_1014b2fd8 = 0;
  _DAT_1014b2fc8 = 0;
  DAT_1014b2fe0 = 1;
  DAT_1014b2ff0 = "vSunDir";
  _DAT_1014b2ff8 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"vSunColor");
  DAT_1014b3018 = 0;
  _DAT_1014b3008 = 0;
  DAT_1014b3020 = 1;
  DAT_1014b3030 = "vSunColor";
  _DAT_1014b3038 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"vPointLightColor");
  DAT_1014b3058 = 0;
  _DAT_1014b3048 = 0;
  DAT_1014b3060 = 1;
  DAT_1014b3070 = "vPointLightColor";
  _DAT_1014b3078 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"reflection_factor");
  _DAT_1014b3098 = 0;
  _DAT_1014b3088 = 0;
  _DAT_1014b30a0 = 1;
  DAT_1014b30b0 = "reflection_factor";
  _DAT_1014b30b8 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"fShadowMapNextPixel");
  _DAT_1014b30d8 = 0;
  _DAT_1014b30c8 = 0;
  _DAT_1014b30e0 = 1;
  DAT_1014b30f0 = "fShadowMapNextPixel";
  _DAT_1014b30f8 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"fShadowMapSize");
  _DAT_1014b3118 = 0;
  _DAT_1014b3108 = 0;
  _DAT_1014b3120 = 1;
  DAT_1014b3130 = "fShadowMapSize";
  _DAT_1014b3138 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"iLightPointCount");
  _DAT_1014b3158 = 0;
  _DAT_1014b3148 = 0;
  _DAT_1014b3160 = 1;
  DAT_1014b3170 = "iLightPointCount";
  _DAT_1014b3178 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"matWorldViewProj");
  DAT_1014b3198 = 0;
  _DAT_1014b3188 = 0;
  DAT_1014b31a0 = 1;
  DAT_1014b31b0 = "matWorldViewProj";
  _DAT_1014b31b8 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"matWorldView");
  DAT_1014b31d8 = 0;
  _DAT_1014b31c8 = 0;
  DAT_1014b31e0 = 1;
  DAT_1014b31f0 = "matWorldView";
  _DAT_1014b31f8 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"matViewProj");
  DAT_1014b3218 = 0;
  _DAT_1014b3208 = 0;
  DAT_1014b3220 = 1;
  DAT_1014b3230 = "matViewProj";
  _DAT_1014b3238 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"matWorld");
  DAT_1014b3258 = 0;
  _DAT_1014b3248 = 0;
  DAT_1014b3260 = 1;
  DAT_1014b3270 = "matWorld";
  _DAT_1014b3278 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"matView");
  DAT_1014b3298 = 0;
  _DAT_1014b3288 = 0;
  DAT_1014b32a0 = 1;
  DAT_1014b32b0 = "matView";
  _DAT_1014b32b8 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"matSunViewProj");
  DAT_1014b32d8 = 0;
  _DAT_1014b32c8 = 0;
  DAT_1014b32e0 = 1;
  DAT_1014b32f0 = "matSunViewProj";
  _DAT_1014b32f8 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"matWaterViewProj");
  DAT_1014b3318 = 0;
  _DAT_1014b3308 = 0;
  DAT_1014b3320 = 1;
  DAT_1014b3330 = "matWaterViewProj";
  _DAT_1014b3338 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"matWaterWorldViewProj");
  DAT_1014b3358 = 0;
  _DAT_1014b3348 = 0;
  DAT_1014b3360 = 1;
  DAT_1014b3370 = "matWaterWorldViewProj";
  _DAT_1014b3378 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"matWorldArray")
  ;
  DAT_1014b3398 = 0;
  _DAT_1014b3388 = 0;
  DAT_1014b33a0 = 1;
  DAT_1014b33b0 = "matWorldArray";
  _DAT_1014b33b8 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"vCameraPos");
  DAT_1014b33d8 = 0;
  _DAT_1014b33c8 = 0;
  DAT_1014b33e0 = 1;
  DAT_1014b33f0 = "vCameraPos";
  _DAT_1014b33f8 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"texture_offset");
  DAT_1014b3418 = 0;
  _DAT_1014b3408 = 0;
  DAT_1014b3420 = 1;
  DAT_1014b3430 = "texture_offset";
  _DAT_1014b3438 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"spec_coef");
  _DAT_1014b3458 = 0;
  _DAT_1014b3448 = 0;
  _DAT_1014b3460 = 1;
  DAT_1014b3470 = "spec_coef";
  _DAT_1014b3478 =
       (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"bUseMotionBlur");
  _DAT_1014b3498 = 0;
  _DAT_1014b3488 = 0;
  _DAT_1014b34a0 = 1;
  DAT_1014b34b0 = "bUseMotionBlur";
  _DAT_1014b34b8 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"matMotionBlur")
  ;
  DAT_1014b34d8 = 0;
  _DAT_1014b34c8 = 0;
  DAT_1014b34e0 = 1;
  DAT_1014b34f0 = "matMotionBlur";
  _DAT_1014b34f8 = (**(code **)puVar1)(*(undefined4 *)((long)DAT_1014a4030 + 0x314),"debug_vector");
  DAT_1014b3518 = 0;
  _DAT_1014b3508 = 0;
  DAT_1014b3520 = 1;
  DAT_1014b3530 = "debug_vector";
  if ((DAT_102822d78 == '\x01') && (plVar3 = DAT_10384bf58, DAT_10384bf58 != DAT_10384bf60)) {
    do {
      lVar4 = *plVar3;
      *(undefined8 *)(lVar4 + 0xc4) = 0;
      *(undefined8 *)(lVar4 + 0xbc) = 0;
      *(undefined8 *)(lVar4 + 0xb4) = 0;
      *(undefined1 *)(lVar4 + 0xac) = 0;
      plVar3 = plVar3 + 1;
    } while (plVar3 != DAT_10384bf60);
  }
  FUN_100927e7e();
  DAT_1014b3110 = (float)DAT_101843a5c;
  DAT_1014b30d0 = 1.0 / DAT_1014b3110;
  FUN_1008fe7aa(&DAT_1014b2580,&DAT_1014651d0);
  return;
}

