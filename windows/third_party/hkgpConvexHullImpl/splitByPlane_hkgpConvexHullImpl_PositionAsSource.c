// hkgpConvexHull::Side hkgpConvexHullImpl::splitByPlane<hkgpConvexHullImpl::PositionAsSource>(hkVector4f const&, hkgpConvexHull**, hkgpConvexHull**, float) const  Windows 0x76f140

uint __thiscall
FUN_0076f140(undefined4 *param_1,undefined4 param_2,int *param_3,int *param_4,float param_5)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  float *pfVar10;
  int *piStack_26c;
  int local_268;
  uint uStack_264;
  uint uStack_260;
  int iStack_25c;
  uint uStack_258;
  uint uStack_254;
  char cStack_24e;
  char cStack_24d;
  float local_24c;
  float fStack_248;
  undefined4 *puStack_244;
  float local_240;
  float local_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  undefined1 local_210 [524];
  
  if (param_1[0x62] != 3) {
    FUN_00651c90(local_210,0x200);
    FUN_00651600("Current dimension not implemented for that operation");
    iVar7 = (**(code **)(*DAT_02dad2d0 + 0xc))
                      (3,0x1169,local_210,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                       0x79d);
    if (iVar7 == 0) {
      FUN_00651520();
      return 4;
    }
    pcVar5 = (code *)swi(3);
    uVar8 = (*pcVar5)();
    return uVar8;
  }
  *param_4 = 0;
  *param_3 = 0;
  local_240 = 0.0;
  local_23c = 0.0;
  if (param_1[0x62] != 3) {
    FUN_00651c90(local_210,0x200);
    FUN_00651600("Invalid dimension for split");
    iVar7 = (**(code **)(*DAT_02dad2d0 + 0xc))
                      (3,0x15619,local_210,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                       0x751);
    if (iVar7 != 0) {
      pcVar5 = (code *)swi(3);
      uVar8 = (*pcVar5)();
      return uVar8;
    }
    FUN_00651520();
  }
  iVar7 = FUN_00765330(param_2,param_5,&local_240,&local_24c);
  if (iVar7 == 3) {
    local_268 = 0;
    uStack_264 = 0;
    fVar1 = fStack_248 - local_24c;
    uStack_260 = 0x80000000;
    iStack_25c = 0;
    uStack_258 = 0;
    uStack_254 = 0x80000000;
    puStack_244 = (undefined4 *)ABS(fStack_248);
    if ((float)puStack_244 <= ABS(local_24c)) {
      fVar6 = (float)puStack_244;
    }
    else {
      fVar6 = ABS(local_24c);
    }
    if ((param_5 < fVar1) && ((NAN(fVar6) || NAN(param_5)) || fVar6 < param_5 == (fVar6 == param_5))
       ) {
      uVar8 = ((int)(param_1[6] + ((int)param_1[6] >> 0x1f & 3U)) >> 2) + (int)local_240;
      local_24c = fVar1;
      if (0 < (int)uVar8) {
        FUN_00645390(&local_268,uVar8 & ((int)uVar8 < 0) - 1,0x10);
      }
      iVar7 = ((int)(param_1[6] + ((int)param_1[6] >> 0x1f & 3U)) >> 2) + (int)local_23c;
      if ((int)(uStack_254 & 0x3fffffff) < iVar7) {
        iVar3 = (uStack_254 & 0x3fffffff) * 2;
        if (iVar7 < iVar3) {
          iVar7 = iVar3;
        }
        FUN_00645390(&iStack_25c,iVar7,0x10);
      }
      puVar2 = (undefined4 *)param_1[5];
      do {
        if (puVar2 == (undefined4 *)0x0) {
          uVar8 = uStack_260;
          for (puStack_244 = (undefined4 *)param_1[8]; puStack_244 != (undefined4 *)0x0;
              puStack_244 = (undefined4 *)*puStack_244) {
            iVar7 = 0;
            piStack_26c = puStack_244 + 2;
            do {
              iVar3 = *piStack_26c;
              fVar1 = *(float *)(iVar3 + 0x2c);
              local_24c = fVar1;
              if (0.0 < fVar1) {
                iVar4 = puStack_244[(9 >> ((char)iVar7 * '\x02' & 0x1fU) & 3U) + 2];
                local_24c = *(float *)(iVar4 + 0x2c);
                if (local_24c * fVar1 < 0.0) {
                  fStack_230 = *(float *)(iVar3 + 0x10);
                  fStack_22c = *(float *)(iVar3 + 0x14);
                  fVar1 = fVar1 / (fVar1 - local_24c);
                  fStack_228 = *(float *)(iVar3 + 0x18);
                  fStack_224 = *(float *)(iVar3 + 0x1c);
                  fStack_220 = *(float *)(iVar4 + 0x10);
                  fStack_218 = *(float *)(iVar4 + 0x18);
                  fStack_21c = *(float *)(iVar4 + 0x14);
                  fStack_214 = *(float *)(iVar4 + 0x1c);
                  local_24c = 1.0 - fVar1;
                  local_240 = fStack_220 * fVar1 + local_24c * fStack_230;
                  local_23c = fStack_22c * local_24c + fStack_21c * fVar1;
                  fStack_238 = fStack_228 * local_24c + fStack_218 * fVar1;
                  fStack_234 = local_24c * fStack_224 + fStack_214 * fVar1;
                  if (uStack_264 == (uVar8 & 0x3fffffff)) {
                    FUN_00645410(&local_268,0x10);
                  }
                  pfVar10 = (float *)(uStack_264 * 0x10 + local_268);
                  uStack_264 = uStack_264 + 1;
                  *pfVar10 = local_240;
                  pfVar10[1] = local_23c;
                  pfVar10[2] = fStack_238;
                  pfVar10[3] = fStack_234;
                  if (uStack_258 == (uStack_254 & 0x3fffffff)) {
                    FUN_00645410(&iStack_25c,0x10);
                  }
                  pfVar10 = (float *)(uStack_258 * 0x10 + iStack_25c);
                  uStack_258 = uStack_258 + 1;
                  *pfVar10 = local_240;
                  pfVar10[1] = local_23c;
                  pfVar10[2] = fStack_238;
                  pfVar10[3] = fStack_234;
                  uVar8 = uStack_260;
                }
              }
              piStack_26c = piStack_26c + 1;
              iVar7 = iVar7 + 1;
            } while (iVar7 < 3);
          }
          TlsGetValue(DAT_02dad240);
          iVar7 = FUN_00645ab0(0x1c,7);
          *(undefined2 *)(iVar7 + 4) = 0x1c;
          iVar7 = FUN_007631b0();
          *param_3 = iVar7;
          TlsGetValue(DAT_02dad240);
          iVar7 = FUN_00645ab0(0x1c,7);
          *(undefined2 *)(iVar7 + 4) = 0x1c;
          iVar7 = FUN_007631b0();
          *param_4 = iVar7;
          puVar2 = *(undefined4 **)(*param_3 + 8);
          *puVar2 = *param_1;
          puVar2[1] = param_1[1];
          puVar2[2] = param_1[2];
          puVar2[3] = param_1[3];
          puVar2 = *(undefined4 **)(*param_4 + 8);
          *puVar2 = *param_1;
          puVar2[1] = param_1[1];
          puVar2[2] = param_1[2];
          puVar2[3] = param_1[3];
          iVar7 = FUN_0076caa0(local_268,uStack_264,0,param_1);
          cStack_24d = iVar7 == param_1[0x62];
          iVar7 = FUN_0076caa0(iStack_25c,uStack_258,0,param_1);
          cStack_24e = iVar7 == param_1[0x62];
          if (cStack_24d == '\0') {
            if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
              (*(code *)**(undefined4 **)*param_3)(1);
            }
            *param_3 = 0;
          }
          if (cStack_24e == '\0') {
            if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
              (*(code *)**(undefined4 **)*param_4)(1);
            }
            *param_4 = 0;
          }
          uVar8 = uStack_254;
          if (-1 < (int)uStack_254) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(iStack_25c,uVar8 << 4,0x18);
          }
          uVar8 = uStack_260;
          if (-1 < (int)uStack_260) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(local_268,uVar8 << 4,0x18);
          }
          return 3;
        }
        local_24c = (float)puVar2[0xb];
        if (local_24c == 0.0) {
          if (uStack_264 == (uStack_260 & 0x3fffffff)) {
            FUN_00645410(&local_268,0x10);
          }
          puVar9 = (undefined4 *)(uStack_264 * 0x10 + local_268);
          uStack_264 = uStack_264 + 1;
          *puVar9 = puVar2[4];
          puVar9[1] = puVar2[5];
          puVar9[2] = puVar2[6];
          puVar9[3] = puVar2[7];
          if (uStack_258 == (uStack_254 & 0x3fffffff)) {
LAB_0076f43a:
            FUN_00645410(&iStack_25c,0x10);
          }
LAB_0076f442:
          puVar9 = (undefined4 *)(uStack_258 * 0x10 + iStack_25c);
          uStack_258 = uStack_258 + 1;
        }
        else {
          if (local_24c <= 0.0) {
            if (uStack_258 == (uStack_254 & 0x3fffffff)) goto LAB_0076f43a;
            goto LAB_0076f442;
          }
          if (uStack_264 == (uStack_260 & 0x3fffffff)) {
            FUN_00645410(&local_268,0x10);
          }
          puVar9 = (undefined4 *)(uStack_264 * 0x10 + local_268);
          uStack_264 = uStack_264 + 1;
        }
        *puVar9 = puVar2[4];
        puVar9[1] = puVar2[5];
        puVar9[2] = puVar2[6];
        puVar9[3] = puVar2[7];
        puVar2 = (undefined4 *)*puVar2;
      } while( true );
    }
    if (0.0 <= (local_24c + fStack_248) * 0.5) {
      return 1;
    }
  }
  else if ((int)local_23c <= (int)local_240) {
    return (uint)(local_240 != 0.0);
  }
  return 2;
}

